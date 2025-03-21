#include <defs.h>

#define NOT_FOUND 0xFFFFFFFF

// Function to search for a specific tag within a profile
static int searchTagInProfile(_cmsICCPROFILE* profile, cmsTagSignature tagSignature) {
    for (int i = 0; i < (int)profile->TagCount; i++) {
        if (tagSignature == profile->TagNames[i]) {
            return i;
        }
    }
    return -1;
}

// Function to search for a tag, potentially following references to other tags
unsigned int searchForTag(__int64 profilePtr, unsigned int tagSignature, int followReferences) {
    int tagIndex;

    while (1) {
        tagIndex = searchTagInProfile((_cmsICCPROFILE*)profilePtr, tagSignature);
        if (tagIndex < 0) {
            return NOT_FOUND;
        }
        if (!followReferences) {
            return (unsigned int)tagIndex;
        }
        unsigned int referencedTagSignature = *(_DWORD *)(profilePtr + 4 * (tagIndex + 136));
        if (referencedTagSignature == 0) {
            break;
        }
        tagSignature = referencedTagSignature;
    }
    return (unsigned int)tagIndex;
}