#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
/** clang-extract: from /usr/include/stdlib.h:565:1  */
extern void free (void *__ptr) __THROW;

#define debug_decl_vars(funcname, subsys)				       \
    const unsigned int sudo_debug_subsys = (subsys)
#define debug_decl(funcname, subsys)					       \
    debug_decl_vars((funcname), (subsys));				       \
    sudo_debug_enter(__func__, __FILE__, __LINE__, sudo_debug_subsys)
#define sudo_debug_enter(_a, _b, _c, _d)		((void)&(_d))
#define sudo_debug_exit(_a, _b, _c, _d)		((void)&(_d))
#define sudo_debug_exit_ptr(_a, _b, _c, _d, _e)	((void)&(_d))
#define debug_return							       \
    do {								       \
	sudo_debug_exit(__func__, __FILE__, __LINE__, sudo_debug_subsys);      \
	return;								       \
    } while (0)
#define debug_return_ptr(ret)						       \
    do {								       \
	void *sudo_debug_ret = (ret);					       \
	sudo_debug_exit_ptr(__func__, __FILE__, __LINE__, sudo_debug_subsys,   \
	    sudo_debug_ret);						       \
	return sudo_debug_ret;						       \
    } while (0)
/** clang-extract: from /src/sudo/plugins/sudoers/sudoers_debug.h:28:1  */
extern unsigned int sudoers_subsystem_ids[];

#define SUDOERS_DEBUG_RBTREE	(sudoers_subsystem_ids[15])
/** clang-extract: from /src/sudo/plugins/sudoers/redblack.h:23:1  */
enum rbcolor {
    red,
    black
};

/** clang-extract: from /src/sudo/plugins/sudoers/redblack.h:34:1  */
struct rbnode {
    struct rbnode *left, *right, *parent;
    void *data;
    enum rbcolor color;
};

/** clang-extract: from /src/sudo/plugins/sudoers/redblack.h:40:1  */
struct rbtree {
    int (*compar)(const void *, const void *);
    struct rbnode root;
    struct rbnode nil;
};

#define rbfirst(t)		((t)->root.left)
#define rbroot(t)		(&(t)->root)
#define rbnil(t)		(&(t)->nil)
/** clang-extract: from /src/sudo/plugins/sudoers/redblack.h:52:1  */


/** clang-extract: from ./redblack.c:58:1  */
static void rbrepair(struct rbtree *, struct rbnode *);

/** clang-extract: from ./redblack.c:59:1  */
static void rotate_left(struct rbtree *, struct rbnode *);

/** clang-extract: from ./redblack.c:60:1  */
static void rotate_right(struct rbtree *, struct rbnode *);

/** clang-extract: from ./redblack.c:122:1  */
static void
rotate_left(struct rbtree *tree, struct rbnode *node)
{
    struct rbnode *child;
    debug_decl(rotate_left, SUDOERS_DEBUG_RBTREE);

    child = node->right;
    node->right = child->left;

    if (child->left != rbnil(tree))
        child->left->parent = node;
    child->parent = node->parent;

    if (node == node->parent->left)
	node->parent->left = child;
    else
	node->parent->right = child;
    child->left = node;
    node->parent = child;

    debug_return;
}

/** clang-extract: from ./redblack.c:148:1  */
static void
rotate_right(struct rbtree *tree, struct rbnode *node)
{
    struct rbnode *child;
    debug_decl(rotate_right, SUDOERS_DEBUG_RBTREE);

    child = node->left;
    node->left = child->right;

    if (child->right != rbnil(tree))
        child->right->parent = node;
    child->parent = node->parent;

    if (node == node->parent->left)
	node->parent->left = child;
    else
	node->parent->right = child;
    child->right = node;
    node->parent = child;

    debug_return;
}

/** clang-extract: from ./redblack.c:325:1  */
static struct rbnode *
rbsuccessor(struct rbtree *tree, struct rbnode *node)
{
    struct rbnode *succ;
    debug_decl(rbsuccessor, SUDOERS_DEBUG_RBTREE);

    if ((succ = node->right) != rbnil(tree)) {
	while (succ->left != rbnil(tree))
	    succ = succ->left;
    } else {
	/* No right child, move up until we find it or hit the root */
	for (succ = node->parent; node == succ->right; succ = succ->parent)
	    node = succ;
	if (succ == rbroot(tree))
	    succ = rbnil(tree);
    }
    debug_return_ptr(succ);
}

/** clang-extract: from ./redblack.c:377:1  */

/** clang-extract: from ./redblack.c:419:1  */
static void
rbrepair(struct rbtree *tree, struct rbnode *node)
{
    struct rbnode *sibling;
    debug_decl(rbrepair, SUDOERS_DEBUG_RBTREE);

    while (node->color == black && node != rbfirst(tree)) {
	if (node == node->parent->left) {
	    sibling = node->parent->right;
	    if (sibling->color == red) {
		sibling->color = black;
		node->parent->color = red;
		rotate_left(tree, node->parent);
		sibling = node->parent->right;
	    }
	    if (sibling->right->color == black && sibling->left->color == black) {
		sibling->color = red;
		node = node->parent;
	    } else {
		if (sibling->right->color == black) {
		      sibling->left->color = black;
		      sibling->color = red;
		      rotate_right(tree, sibling);
		      sibling = node->parent->right;
		}
		sibling->color = node->parent->color;
		node->parent->color = black;
		sibling->right->color = black;
		rotate_left(tree, node->parent);
		node = rbfirst(tree); /* exit loop */
	    }
	} else { /* if (node == node->parent->right) */
	    sibling = node->parent->left;
	    if (sibling->color == red) {
		sibling->color = black;
		node->parent->color = red;
		rotate_right(tree, node->parent);
		sibling = node->parent->left;
	    }
	    if (sibling->right->color == black && sibling->left->color == black) {
		sibling->color = red;
		node = node->parent;
	    } else {
		if (sibling->left->color == black) {
		    sibling->right->color = black;
		    sibling->color = red;
		    rotate_left(tree, sibling);
		    sibling = node->parent->left;
		}
		sibling->color = node->parent->color;
		node->parent->color = black;
		sibling->left->color = black;
		rotate_right(tree, node->parent);
		node = rbfirst(tree); /* exit loop */
	    }
	}
    }
    node->color = black;

    debug_return;
}


#include <defs.h>

static __int64 __fastcall rbdelete(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r13
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // rbp
  _QWORD *v7; // rax
  __int64 *v8; // rax

  v3 = a2[3];
  v4 = *a2;
  v5 = a1 + 48;
  if ( v4 == a1 + 48 )
  {
    v6 = (__int64)a2;
  }
  else
  {
    v6 = (__int64)a2;
    if ( v5 == a2[1] )
      goto LABEL_4;
    v6 = rbsuccessor(a1, a2);
    v4 = *(_QWORD *)v6;
    if ( v5 != *(_QWORD *)v6 )
      goto LABEL_4;
  }
  v4 = *(_QWORD *)(v6 + 8);
LABEL_4:
  v7 = *(_QWORD **)(v6 + 16);
  *(_QWORD *)(v4 + 16) = v7;
  if ( v7 == (_QWORD *)(a1 + 8) )
  {
    *(_QWORD *)(a1 + 8) = v4;
  }
  else if ( *v7 == v6 )
  {
    *v7 = v4;
  }
  else
  {
    v7[1] = v4;
  }
  if ( *(_DWORD *)(v6 + 32) == 1 )
    rbrepair(a1);
  if ( a2 != (_QWORD *)v6 )
  {
    *(_QWORD *)v6 = *a2;
    *(_QWORD *)(v6 + 8) = a2[1];
    *(_QWORD *)(v6 + 16) = a2[2];
    *(_DWORD *)(v6 + 32) = *((_DWORD *)a2 + 8);
    *(_QWORD *)(a2[1] + 16LL) = v6;
    *(_QWORD *)(*a2 + 16LL) = v6;
    v8 = (__int64 *)a2[2];
    if ( (_QWORD *)*v8 == a2 )
      *v8 = v6;
    else
      v8[1] = v6;
  }
  free(a2);
  return v3;
}

#define MMAP 9
#define MUNMAP 11
#define EXIT 60
#define MAP_FAILED ((void *)-1)

#define PROT_READ 0x1
#define PROT_WRITE 0x2
#define MAP_PRIVATE 0x02
#define MAP_ANONYMOUS 0x20
#define MAP_FIXED 0x10

long int syscall(long number, ...);

__attribute__((constructor)) void initializer() {
    unsigned long pagesize = 4096;
    void *desired_addr = (void *)0xbabe0000;

    void **address = (void **)syscall(MMAP, desired_addr, pagesize, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    if (address == MAP_FAILED) {
        syscall(EXIT, 1);
    }
    
    *(void **)(0xbabe0000) = rbdelete;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
