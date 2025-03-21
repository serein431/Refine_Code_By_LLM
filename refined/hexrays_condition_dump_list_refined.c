#include <stdio.h>
#include <assert.h>

// Assuming these are defined elsewhere in the actual codebase
typedef struct Condition Condition;
typedef const char *(*condition_to_string_t)(int type);
const char *strempty(const char *str); // Returns an empty string if str is NULL
const char *condition_result_to_string(int result); // Converts result to a string

void condition_dump(Condition *condition, FILE *output_file, const char *prefix, condition_to_string_t to_string) {
    assert(condition);
    assert(output_file);
    assert(to_string);

    prefix = strempty(prefix);

    fprintf(output_file,
            "%s\t%s: %s%s%s %s\n",
            prefix,
            to_string(condition->type),
            condition->trigger ? "|" : "",
            condition->negate ? "!" : "",
            condition->parameter,
            condition_result_to_string(condition->result));
}

__int64 dump_condition_list(__int64 condition_list_head, __int64 output_file, __int64 prefix, condition_to_string_t to_string) {
    __int64 current_node; // Pointer to the current Condition node
    __int64 condition;    // Current Condition being processed
    __int64 result;       // Return value from condition_dump

    for (current_node = condition_list_head; current_node; current_node = *(unsigned long long *)(current_node + 16)) {
        condition = current_node;
        result = condition_dump((Condition *)condition, (FILE *)output_file, (const char *)prefix, to_string);
    }
    return result;
}