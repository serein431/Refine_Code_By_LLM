#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __nonnull(params) __attribute__ ((__nonnull__ params))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:31:1  */
typedef unsigned char __u_char;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:32:1  */
typedef unsigned short int __u_short;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:33:1  */
typedef unsigned int __u_int;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

#define __S32_TYPE		int
#define __SLONGWORD_TYPE	long int
#define __STD_TYPE		typedef
#define __SYSCALL_SLONG_TYPE	__SLONGWORD_TYPE
#define __PID_T_TYPE		__S32_TYPE
#define __TIME_T_TYPE		__SYSCALL_SLONG_TYPE
#define __SUSECONDS_T_TYPE	__SYSCALL_SLONG_TYPE
/** clang-extract: from :132:1  */
__STD_TYPE __PID_T_TYPE __pid_t;

/** clang-extract: from :135:1  */
__STD_TYPE __TIME_T_TYPE __time_t;

/** clang-extract: from :138:1  */
__STD_TYPE __SUSECONDS_T_TYPE __suseconds_t;

#undef __STD_TYPE
/** clang-extract: from /usr/include/x86_64-linux-gnu/sys/types.h:33:1  */
typedef __u_char u_char;

/** clang-extract: from /usr/include/x86_64-linux-gnu/sys/types.h:34:1  */
typedef __u_short u_short;

/** clang-extract: from /usr/include/x86_64-linux-gnu/sys/types.h:35:1  */
typedef __u_int u_int;

/** clang-extract: from /usr/include/x86_64-linux-gnu/sys/types.h:97:1  */
typedef __pid_t pid_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/time_t.h:7:1  */
typedef __time_t time_t;

/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/struct_timeval.h:8:1  */
struct timeval
{
  __time_t tv_sec;		/* Seconds.  */
  __suseconds_t tv_usec;	/* Microseconds.  */
};

/** clang-extract: from /usr/include/string.h:43:1  */
extern void *memcpy (void *__restrict __dest, const void *__restrict __src,
		     size_t __n) __THROW __nonnull ((1, 2));

/** clang-extract: from /usr/include/string.h:61:1  */
extern void *memset (void *__s, int __c, size_t __n) __THROW __nonnull ((1));

#define TTY_NAME_MAX		32
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/termios.h:23:1  */
typedef unsigned char	cc_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/termios.h:24:1  */
typedef unsigned int	speed_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/termios.h:25:1  */
typedef unsigned int	tcflag_t;

#define NCCS 32
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/termios-struct.h:24:1  */
struct termios
  {
    tcflag_t c_iflag;		/* input mode flags */
    tcflag_t c_oflag;		/* output mode flags */
    tcflag_t c_cflag;		/* control mode flags */
    tcflag_t c_lflag;		/* local mode flags */
    cc_t c_line;			/* line discipline */
    cc_t c_cc[NCCS];		/* control characters */
    speed_t c_ispeed;		/* input speed */
    speed_t c_ospeed;		/* output speed */
#define _HAVE_STRUCT_TERMIOS_C_ISPEED 1
#define _HAVE_STRUCT_TERMIOS_C_OSPEED 1
  };

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

#define NULL ((void*)0)
#define ev_uint8_t uint8_t
#define evutil_socket_t int
/** clang-extract: from /usr/local/include/event2/event.h:219:8  */
struct event_base;

/** clang-extract: from /usr/local/include/event2/event.h:276:1  */
struct event;

#define EV_TIMEOUT	0x01
#define evtimer_add(ev, tv)		event_add((ev), (tv))
#define evtimer_pending(ev, tv)		event_pending((ev), EV_TIMEOUT, (tv))
/** clang-extract: from /usr/local/include/event2/event.h:1267:1  */
int event_add(struct event *ev, const struct timeval *timeout);

/** clang-extract: from /usr/local/include/event2/event.h:1341:1  */
int event_pending(const struct event *ev, short events, struct timeval *tv);

/** clang-extract: from /usr/local/include/event2/event.h:1368:1  */
int event_initialized(const struct event *ev);

/** clang-extract: from /usr/local/include/event2/event_compat.h:184:1  */
void event_set(struct event *, evutil_socket_t, short, void (*)(evutil_socket_t, short, void *), void *);

#define evtimer_set(ev, cb, arg)	event_set((ev), -1, 0, (cb), (arg))
#define TAILQ_ENTRY(type)						\
struct {								\
	struct type *tqe_next;	/* next element */			\
	struct type **tqe_prev;	/* address of previous next element */	\
}
#define LIST_ENTRY(type)						\
struct {								\
	struct type *le_next;	/* next element */			\
	struct type **le_prev;	/* address of previous next element */	\
}
/** clang-extract: from /usr/local/include/event2/event_struct.h:105:1  */
struct event;

/** clang-extract: from /usr/local/include/event2/event_struct.h:107:1  */
struct event_callback {
	TAILQ_ENTRY(event_callback) evcb_active_next;
	short evcb_flags;
	ev_uint8_t evcb_pri;	/* smaller numbers are higher priority */
	ev_uint8_t evcb_closure;
	/* allows us to adopt for different types of events */
        union {
		void (*evcb_callback)(evutil_socket_t, short, void *);
		void (*evcb_selfcb)(struct event_callback *, void *);
		void (*evcb_evfinalize)(struct event *, void *);
		void (*evcb_cbfinalize)(struct event_callback *, void *);
	} evcb_cb_union;
	void *evcb_arg;
};

/** clang-extract: from /usr/local/include/event2/event_struct.h:123:1  */
struct event {
	struct event_callback ev_evcallback;

	/* for managing timeouts */
	union {
		TAILQ_ENTRY(event) ev_next_with_common_timeout;
		size_t min_heap_idx;
	} ev_timeout_pos;
	evutil_socket_t ev_fd;

	short ev_events;
	short ev_res;		/* result passed to event callback */

	struct event_base *ev_base;

	union {
		/* used for io events */
		struct {
			LIST_ENTRY (event) ev_io_next;
			struct timeval ev_timeout;
		} ev_io;

		/* used by signal events */
		struct {
			LIST_ENTRY (event) ev_signal_next;
			short ev_ncalls;
			/* Allows deletes in callback */
			short *ev_pncalls;
		} ev_signal;
	} ev_;


	struct timeval ev_timeout;
};

#undef TAILQ_ENTRY
#undef LIST_ENTRY
/** clang-extract: from /usr/local/include/event2/buffer.h:97:8  */
struct evbuffer;

/** clang-extract: from /usr/local/include/event2/bufferevent.h:114:8  */
struct bufferevent;

#define __unused __attribute__ ((__unused__))
#define __packed __attribute__ ((__packed__))
#define _Q_INVALIDATE(a)
#define TAILQ_HEAD(name, type)						\
struct name {								\
	struct type *tqh_first;	/* first element */			\
	struct type **tqh_last;	/* addr of last next element */		\
}
#define TAILQ_HEAD_INITIALIZER(head)					\
	{ NULL, &(head).tqh_first }
#define TAILQ_ENTRY(type)						\
struct {								\
	struct type *tqe_next;	/* next element */			\
	struct type **tqe_prev;	/* address of previous next element */	\
}
#define TAILQ_FIRST(head)		((head)->tqh_first)
#define TAILQ_END(head)			NULL
#define TAILQ_NEXT(elm, field)		((elm)->field.tqe_next)
#define TAILQ_EMPTY(head)						\
	(TAILQ_FIRST(head) == TAILQ_END(head))
#define TAILQ_FOREACH_SAFE(var, head, field, tvar)			\
	for ((var) = TAILQ_FIRST(head);					\
	    (var) != TAILQ_END(head) &&					\
	    ((tvar) = TAILQ_NEXT(var, field), 1);			\
	    (var) = (tvar))
#define TAILQ_INSERT_TAIL(head, elm, field) do {			\
	(elm)->field.tqe_next = NULL;					\
	(elm)->field.tqe_prev = (head)->tqh_last;			\
	*(head)->tqh_last = (elm);					\
	(head)->tqh_last = &(elm)->field.tqe_next;			\
} while (0)
#define TAILQ_INSERT_AFTER(head, listelm, elm, field) do {		\
	if (((elm)->field.tqe_next = (listelm)->field.tqe_next) != NULL)\
		(elm)->field.tqe_next->field.tqe_prev =			\
		    &(elm)->field.tqe_next;				\
	else								\
		(head)->tqh_last = &(elm)->field.tqe_next;		\
	(listelm)->field.tqe_next = (elm);				\
	(elm)->field.tqe_prev = &(listelm)->field.tqe_next;		\
} while (0)
#define TAILQ_INSERT_BEFORE(listelm, elm, field) do {			\
	(elm)->field.tqe_prev = (listelm)->field.tqe_prev;		\
	(elm)->field.tqe_next = (listelm);				\
	*(listelm)->field.tqe_prev = (elm);				\
	(listelm)->field.tqe_prev = &(elm)->field.tqe_next;		\
} while (0)
#define TAILQ_REMOVE(head, elm, field) do {				\
	if (((elm)->field.tqe_next) != NULL)				\
		(elm)->field.tqe_next->field.tqe_prev =			\
		    (elm)->field.tqe_prev;				\
	else								\
		(head)->tqh_last = (elm)->field.tqe_prev;		\
	*(elm)->field.tqe_prev = (elm)->field.tqe_next;			\
	_Q_INVALIDATE((elm)->field.tqe_prev);				\
	_Q_INVALIDATE((elm)->field.tqe_next);				\
} while (0)
#define RB_HEAD(name, type)						\
struct name {								\
	struct type *rbh_root; /* root of the tree */			\
}
#define RB_ENTRY(type)							\
struct {								\
	struct type *rbe_left;		/* left element */		\
	struct type *rbe_right;		/* right element */		\
	struct type *rbe_parent;	/* parent element */		\
	int rbe_color;			/* node color */		\
}
/** clang-extract: from /src/tmux/compat/bitstring.h:48:1  */
typedef	unsigned char bitstr_t;

/** clang-extract: from /src/tmux/tmux-protocol.h:26:1  */
enum msgtype {
    MSG_VERSION = 12,
    MSG_IDENTIFY_FLAGS = 100,
    MSG_IDENTIFY_TERM,
    MSG_IDENTIFY_TTYNAME,
    MSG_IDENTIFY_OLDCWD,
    MSG_IDENTIFY_STDIN,
    MSG_IDENTIFY_ENVIRON,
    MSG_IDENTIFY_DONE,
    MSG_IDENTIFY_CLIENTPID,
    MSG_IDENTIFY_CWD,
    MSG_IDENTIFY_FEATURES,
    MSG_IDENTIFY_STDOUT,
    MSG_IDENTIFY_LONGFLAGS,
    MSG_IDENTIFY_TERMINFO,
    MSG_COMMAND = 200,
    MSG_DETACH,
    MSG_DETACHKILL,
    MSG_EXIT,
    MSG_EXITED,
    MSG_EXITING,
    MSG_LOCK,
    MSG_READY,
    MSG_RESIZE,
    MSG_SHELL,
    MSG_SHUTDOWN,
    MSG_OLDSTDERR,
    MSG_OLDSTDIN,
    MSG_OLDSTDOUT,
    MSG_SUSPEND,
    MSG_UNLOCK,
    MSG_WAKEUP,
    MSG_EXEC,
    MSG_FLAGS,
    MSG_READ_OPEN = 300,
    MSG_READ,
    MSG_READ_DONE,
    MSG_WRITE_OPEN,
    MSG_WRITE,
    MSG_WRITE_READY,
    MSG_WRITE_CLOSE,
    MSG_READ_CANCEL
};

/** clang-extract: from /src/tmux/xmalloc.h:27:1  */
void	*xcalloc(size_t, size_t);

/** clang-extract: from /src/tmux/tmux.h:43:1  */
struct client;

/** clang-extract: from /src/tmux/tmux.h:47:8  */
struct cmdq_list;

/** clang-extract: from /src/tmux/tmux.h:50:8  */
struct control_state;

/** clang-extract: from /src/tmux/tmux.h:51:8  */
struct environ;

/** clang-extract: from /src/tmux/tmux.h:52:8  */
struct format_job_tree;

/** clang-extract: from /src/tmux/tmux.h:55:8  */
struct hyperlinks;

/** clang-extract: from /src/tmux/tmux.h:56:8  */
struct input_ctx;

/** clang-extract: from /src/tmux/tmux.h:60:1  */
struct mouse_event;

/** clang-extract: from /src/tmux/tmux.h:61:8  */
struct options;

/** clang-extract: from /src/tmux/tmux.h:64:1  */
struct screen_write_citem;

/** clang-extract: from /src/tmux/tmux.h:65:1  */
struct screen_write_cline;

/** clang-extract: from /src/tmux/tmux.h:66:1  */
struct screen_write_ctx;

/** clang-extract: from /src/tmux/tmux.h:67:1  */
struct session;

/** clang-extract: from /src/tmux/tmux.h:73:1  */
struct tty_ctx;

/** clang-extract: from /src/tmux/tmux.h:75:8  */
struct tty_key;

/** clang-extract: from /src/tmux/tmux.h:76:8  */
struct tmuxpeer;

/** clang-extract: from /src/tmux/tmux.h:78:1  */
struct winlink;

#define printflike(a, b) __attribute__ ((format (printf, a, b)))
/** clang-extract: from /src/tmux/tmux.h:197:1  */
typedef unsigned long long key_code;

#define UTF8_SIZE 21
/** clang-extract: from /src/tmux/tmux.h:618:1  */
struct utf8_data {
	u_char	data[UTF8_SIZE];

	u_char	have;
	u_char	size;

	u_char	width;	/* 0xff if invalid */
};

/** clang-extract: from /src/tmux/tmux.h:640:1  */
struct colour_palette {
	int	 fg;
	int	 bg;

	int	*palette;
	int	*default_palette;
};

#define GRID_FLAG_PADDING 0x4
/** clang-extract: from /src/tmux/tmux.h:716:1  */
struct grid_cell {
	struct utf8_data	data;
	u_short			attr;
	u_char			flags;
	int			fg;
	int			bg;
	int			us;
	u_int			link;
};

/** clang-extract: from /src/tmux/tmux.h:735:1  */
struct __attribute__((packed)) grid_extd_entry;

/** clang-extract: from /src/tmux/tmux.h:738:1  */
struct __attribute__((packed)) grid_cell_entry;

/** clang-extract: from /src/tmux/tmux.h:752:1  */
struct grid_line;

/** clang-extract: from /src/tmux/tmux.h:765:1  */
struct grid {
	int			 flags;
#define GRID_HISTORY 0x1 /* scroll lines into history */

	u_int			 sx;
	u_int			 sy;

	u_int			 hscrolled;
	u_int			 hsize;
	u_int			 hlimit;

	struct grid_line	*linedata;
};

/** clang-extract: from /src/tmux/tmux.h:823:1  */
struct style_range;

/** clang-extract: from :824:1  */
TAILQ_HEAD(style_ranges, style_range);

/** clang-extract: from /src/tmux/tmux.h:868:1  */
enum screen_cursor_style {
    SCREEN_CURSOR_DEFAULT,
    SCREEN_CURSOR_BLOCK,
    SCREEN_CURSOR_UNDERLINE,
    SCREEN_CURSOR_BAR
};

/** clang-extract: from /src/tmux/tmux.h:876:8  */
struct screen_sel;

/** clang-extract: from /src/tmux/tmux.h:877:8  */
struct screen_titles;

/** clang-extract: from /src/tmux/tmux.h:878:1  */
struct screen {
	char				*title;
	char *path;
	struct screen_titles		*titles;

	struct grid			*grid;	  /* grid data */

	u_int				 cx;	  /* cursor x */
	u_int				 cy;	  /* cursor y */

	enum screen_cursor_style	 cstyle;  /* cursor style */
	enum screen_cursor_style	 default_cstyle;
	int				 ccolour; /* cursor colour */
	int				 default_ccolour;

	u_int				 rupper;  /* scroll region top */
	u_int				 rlower;  /* scroll region bottom */

	int				 mode;
	int				 default_mode;

	u_int				 saved_cx;
	u_int				 saved_cy;
	struct grid			*saved_grid;
	struct grid_cell		 saved_cell;
	int				 saved_flags;

	bitstr_t			*tabs;
	struct screen_sel		*sel;

#ifdef ENABLE_SIXEL
	struct images			 images;
#endif

	struct screen_write_cline	*write_list;

	struct hyperlinks		*hyperlinks;
};

/** clang-extract: from /src/tmux/tmux.h:918:1  */
typedef void (*screen_write_init_ctx_cb)(struct screen_write_ctx *,
    struct tty_ctx *);

/** clang-extract: from /src/tmux/tmux.h:920:1  */
struct screen_write_ctx {
	struct window_pane		*wp;
	struct screen			*s;

	int				 flags;
#define SCREEN_WRITE_SYNC 0x1

	screen_write_init_ctx_cb	 init_ctx_cb;
	void				*arg;

	struct screen_write_citem	*item;
	u_int				 scrolled;
	u_int				 bg;
};

/** clang-extract: from /src/tmux/tmux.h:979:1  */
struct screen_redraw_ctx;

#define screen_size_x(s) ((s)->grid->sx)
#define screen_size_y(s) ((s)->grid->sy)
/** clang-extract: from /src/tmux/tmux.h:1005:8  */
struct window_mode_entry;

/** clang-extract: from /src/tmux/tmux.h:1042:1  */
struct window_pane_offset {
	size_t	used;
};

/** clang-extract: from /src/tmux/tmux.h:1055:1  */
struct window_pane_resize;

/** clang-extract: from :1056:1  */
TAILQ_HEAD(window_pane_resizes, window_pane_resize);

/** clang-extract: from /src/tmux/tmux.h:1059:1  */
struct window_pane {
	u_int		 id;
	u_int		 active_point;

	struct window	*window;
	struct options	*options;

	struct layout_cell *layout_cell;
	struct layout_cell *saved_layout_cell;

	u_int		 sx;
	u_int		 sy;

	u_int		 xoff;
	u_int		 yoff;

	int		 flags;
#define PANE_REDRAW 0x1
#define PANE_DROP 0x2
#define PANE_FOCUSED 0x4
#define PANE_VISITED 0x8
/* 0x10 unused */
/* 0x20 unused */
#define PANE_INPUTOFF 0x40
#define PANE_CHANGED 0x80
#define PANE_EXITED 0x100
#define PANE_STATUSREADY 0x200
#define PANE_STATUSDRAWN 0x400
#define PANE_EMPTY 0x800
#define PANE_STYLECHANGED 0x1000
#define PANE_UNSEENCHANGES 0x2000

	int		 argc;
	char	       **argv;
	char		*shell;
	char		*cwd;

	pid_t		 pid;
	char		 tty[TTY_NAME_MAX];
	int		 status;
	struct timeval	 dead_time;

	int		 fd;
	struct bufferevent *event;

	struct window_pane_offset offset;
	size_t		 base_offset;

	struct window_pane_resizes resize_queue;
	struct event	 resize_timer;

	struct input_ctx *ictx;

	struct grid_cell cached_gc;
	struct grid_cell cached_active_gc;
	struct colour_palette palette;

	int		 pipe_fd;
	struct bufferevent *pipe_event;
	struct window_pane_offset pipe_offset;

	struct screen	*screen;
	struct screen	 base;

	struct screen	 status_screen;
	size_t		 status_size;

	TAILQ_HEAD(, window_mode_entry) modes;

	char		*searchstr;
	int		 searchregex;

	int		 border_gc_set;
	struct grid_cell border_gc;

	TAILQ_ENTRY(window_pane) entry;  /* link in list of all panes */
	TAILQ_ENTRY(window_pane) sentry; /* link in list of last visited */
	RB_ENTRY(window_pane) tree_entry;
};

/** clang-extract: from :1138:1  */
TAILQ_HEAD(window_panes, window_pane);

/** clang-extract: from /src/tmux/tmux.h:1142:1  */
struct window {
	u_int			 id;
	void			*latest;

	char			*name;
	struct event		 name_event;
	struct timeval		 name_time;

	struct event		 alerts_timer;
	struct event		 offset_timer;

	struct timeval		 activity_time;

	struct window_pane	*active;
	struct window_panes 	 last_panes;
	struct window_panes	 panes;

	int			 lastlayout;
	struct layout_cell	*layout_root;
	struct layout_cell	*saved_layout_root;
	char			*old_layout;

	u_int			 sx;
	u_int			 sy;
	u_int			 manual_sx;
	u_int			 manual_sy;
	u_int			 xpixel;
	u_int			 ypixel;

	u_int			 new_sx;
	u_int			 new_sy;
	u_int			 new_xpixel;
	u_int			 new_ypixel;

	struct utf8_data	*fill_character;
	int			 flags;
#define WINDOW_BELL 0x1
#define WINDOW_ACTIVITY 0x2
#define WINDOW_SILENCE 0x4
#define WINDOW_ZOOMED 0x8
#define WINDOW_WASZOOMED 0x10
#define WINDOW_RESIZE 0x20
#define WINDOW_ALERTFLAGS (WINDOW_BELL|WINDOW_ACTIVITY|WINDOW_SILENCE)

	int			 alerts_queued;
	TAILQ_ENTRY(window)	 alerts_entry;

	struct options		*options;

	u_int			 references;
	TAILQ_HEAD(, winlink)	 winlinks;

	RB_ENTRY(window)	 entry;
};

/** clang-extract: from /src/tmux/tmux.h:1199:1  */
struct winlink;

/** clang-extract: from :1215:1  */
RB_HEAD(winlinks, winlink);

/** clang-extract: from :1216:1  */
TAILQ_HEAD(winlink_stack, winlink);

/** clang-extract: from /src/tmux/tmux.h:1277:1  */
struct session;

/** clang-extract: from /src/tmux/tmux.h:1348:1  */
struct mouse_event {
	int		valid;
	int		ignore;

	key_code	key;

	int		statusat;
	u_int		statuslines;

	u_int		x;
	u_int		y;
	u_int		b;

	u_int		lx;
	u_int		ly;
	u_int		lb;

	u_int		ox;
	u_int		oy;

	int		s;
	int		w;
	int		wp;

	u_int		sgr_type;
	u_int		sgr_b;
};

/** clang-extract: from /src/tmux/tmux.h:1380:1  */
struct key_event;

/** clang-extract: from /src/tmux/tmux.h:1402:1  */
struct tty_term;

/** clang-extract: from /src/tmux/tmux.h:1406:1  */
struct tty {
	struct client	*client;
	struct event	 start_timer;
	struct event	 clipboard_timer;
	time_t		 last_requests;

	u_int		 sx;
	u_int		 sy;
        /* Cell size in pixels. */
	u_int		 xpixel;
	u_int		 ypixel;

	u_int		 cx;
	u_int		 cy;
	enum screen_cursor_style cstyle;
	int		 ccolour;

        /* Properties of the area being drawn on. */
        /* When true, the drawing area is bigger than the terminal. */
	int		 oflag;
	u_int		 oox;
	u_int		 ooy;
	u_int		 osx;
	u_int		 osy;

	int		 mode;
	int              fg;
	int              bg;

	u_int		 rlower;
	u_int		 rupper;

	u_int		 rleft;
	u_int		 rright;

	struct event	 event_in;
	struct evbuffer	*in;
	struct event	 event_out;
	struct evbuffer	*out;
	struct event	 timer;
	size_t		 discarded;

	struct termios	 tio;

	struct grid_cell cell;
	struct grid_cell last_cell;

#define TTY_NOCURSOR 0x1
#define TTY_FREEZE 0x2
#define TTY_TIMER 0x4
#define TTY_NOBLOCK 0x8
#define TTY_STARTED 0x10
#define TTY_OPENED 0x20
#define TTY_OSC52QUERY 0x40
#define TTY_BLOCK 0x80
#define TTY_HAVEDA 0x100 /* Primary DA. */
#define TTY_HAVEXDA 0x200
#define TTY_SYNCING 0x400
#define TTY_HAVEDA2 0x800 /* Secondary DA. */
#define TTY_ALL_REQUEST_FLAGS \
	(TTY_HAVEDA|TTY_HAVEDA2|TTY_HAVEXDA)
	int		 flags;

	struct tty_term	*term;

	u_int		 mouse_last_x;
	u_int		 mouse_last_y;
	u_int		 mouse_last_b;
	int		 mouse_drag_flag;
	void		(*mouse_drag_update)(struct client *,
			    struct mouse_event *);
	void		(*mouse_drag_release)(struct client *,
			    struct mouse_event *);

	struct event	 key_timer;
	struct tty_key	*key_tree;
};

/** clang-extract: from /src/tmux/tmux.h:1485:1  */
typedef void (*tty_ctx_redraw_cb)(const struct tty_ctx *);

/** clang-extract: from /src/tmux/tmux.h:1486:1  */
typedef int (*tty_ctx_set_client_cb)(struct tty_ctx *, struct client *);

/** clang-extract: from /src/tmux/tmux.h:1487:1  */
struct tty_ctx;

#define STATUS_LINES_LIMIT 5
/** clang-extract: from /src/tmux/tmux.h:1697:1  */
struct status_line_entry {
	char			*expanded;
	struct style_ranges	 ranges;
};

/** clang-extract: from /src/tmux/tmux.h:1701:1  */
struct status_line {
	struct event		 timer;

	struct screen		 screen;
	struct screen		*active;
	int			 references;

	struct grid_cell	 style;
	struct status_line_entry entries[STATUS_LINES_LIMIT];
};

#define PROMPT_NTYPES 4
/** clang-extract: from /src/tmux/tmux.h:1714:1  */
enum prompt_type {
    PROMPT_TYPE_COMMAND,
    PROMPT_TYPE_SEARCH,
    PROMPT_TYPE_TARGET,
    PROMPT_TYPE_WINDOW_TARGET,
    PROMPT_TYPE_INVALID = 255
};

/** clang-extract: from /src/tmux/tmux.h:1744:1  */
struct client_file;

/** clang-extract: from :1745:1  */
RB_HEAD(client_files, client_file);

/** clang-extract: from /src/tmux/tmux.h:1756:1  */
struct client_window;

/** clang-extract: from :1757:1  */
RB_HEAD(client_windows, client_window);

/** clang-extract: from /src/tmux/tmux.h:1764:1  */
struct overlay_ranges;

/** clang-extract: from /src/tmux/tmux.h:1767:1  */
typedef int (*prompt_input_cb)(struct client *, void *, const char *, int);

/** clang-extract: from /src/tmux/tmux.h:1768:1  */
typedef void (*prompt_free_cb)(void *);

/** clang-extract: from /src/tmux/tmux.h:1769:1  */
typedef void (*overlay_check_cb)(struct client*, void *, u_int, u_int, u_int,
	    struct overlay_ranges *);

/** clang-extract: from /src/tmux/tmux.h:1771:1  */
typedef struct screen *(*overlay_mode_cb)(struct client *, void *, u_int *,
	    u_int *);

/** clang-extract: from /src/tmux/tmux.h:1773:1  */
typedef void (*overlay_draw_cb)(struct client *, void *,
	    struct screen_redraw_ctx *);

/** clang-extract: from /src/tmux/tmux.h:1775:1  */
typedef int (*overlay_key_cb)(struct client *, void *, struct key_event *);

/** clang-extract: from /src/tmux/tmux.h:1776:1  */
typedef void (*overlay_free_cb)(struct client *, void *);

/** clang-extract: from /src/tmux/tmux.h:1777:1  */
typedef void (*overlay_resize_cb)(struct client *, void *);

/** clang-extract: from /src/tmux/tmux.h:1778:1  */
struct client;

/** clang-extract: from /src/tmux/tmux.h:2332:1  */
void	tty_update_window_offset(struct window *);

/** clang-extract: from /src/tmux/tmux.h:2844:1  */
extern const struct grid_cell grid_default_cell;

/** clang-extract: from /src/tmux/tmux.h:2900:1  */
void	 grid_view_get_cell(struct grid *, u_int, u_int, struct grid_cell *);

/** clang-extract: from /src/tmux/tmux.h:2901:1  */
void	 grid_view_set_cell(struct grid *, u_int, u_int,
	     const struct grid_cell *);

/** clang-extract: from /src/tmux/tmux.h:2904:1  */
void	 grid_view_set_cells(struct grid *, u_int, u_int,
	     const struct grid_cell *, const char *, size_t);

/** clang-extract: from /src/tmux/tmux.h:2981:1  */


/** clang-extract: from /src/tmux/tmux.h:3357:1  */
void printflike(1, 2) log_debug(const char *, ...);

/** clang-extract: from screen-write.c:26:1  */
static struct screen_write_citem *screen_write_collect_trim(
		    struct screen_write_ctx *, u_int, u_int, u_int, int *);

/** clang-extract: from screen-write.c:38:1  */
struct screen_write_citem {
	u_int				x;
	int				wrapped;

	enum { TEXT, CLEAR }		type;
	u_int				used;
	u_int				bg;

	struct grid_cell		gc;

	TAILQ_ENTRY(screen_write_citem) entry;
};

/** clang-extract: from screen-write.c:50:1  */
struct screen_write_cline {
	char				*data;
	TAILQ_HEAD(, screen_write_citem) items;
};

/** clang-extract: from :54:1  */
TAILQ_HEAD(, screen_write_citem)  screen_write_citem_freelist =
    TAILQ_HEAD_INITIALIZER(screen_write_citem_freelist);

/** clang-extract: from screen-write.c:57:1  */
static struct screen_write_citem *
screen_write_get_citem(void)
{
    struct screen_write_citem	*ci;

    ci = TAILQ_FIRST(&screen_write_citem_freelist);
    if (ci != NULL) {
        TAILQ_REMOVE(&screen_write_citem_freelist, ci, entry);
        memset(ci, 0, sizeof *ci);
        return (ci);
    }
    return (xcalloc(1, sizeof *ci));
}

/** clang-extract: from screen-write.c:71:1  */
static void
screen_write_free_citem(struct screen_write_citem *ci)
{
    TAILQ_INSERT_TAIL(&screen_write_citem_freelist, ci, entry);
}

/** clang-extract: from screen-write.c:77:1  */
static void
screen_write_offset_timer(__unused int fd, __unused short events, void *data)
{
	struct window	*w = data;

	tty_update_window_offset(w);
}

/** clang-extract: from screen-write.c:86:1  */
static void
screen_write_set_cursor(struct screen_write_ctx *ctx, int cx, int cy)
{
	struct window_pane	*wp = ctx->wp;
	struct window		*w;
	struct screen		*s = ctx->s;
	struct timeval		 tv = { .tv_usec = 10000 };

	if (cx != -1 && (u_int)cx == s->cx && cy != -1 && (u_int)cy == s->cy)
		return;

	if (cx != -1) {
		if ((u_int)cx > screen_size_x(s)) /* allow last column */
			cx = screen_size_x(s) - 1;
		s->cx = cx;
	}
	if (cy != -1) {
		if ((u_int)cy > screen_size_y(s) - 1)
			cy = screen_size_y(s) - 1;
		s->cy = cy;
	}

	if (wp == NULL)
		return;
	w = wp->window;

	if (!event_initialized(&w->offset_timer))
		evtimer_set(&w->offset_timer, screen_write_offset_timer, w);
	if (!evtimer_pending(&w->offset_timer, NULL))
		evtimer_add(&w->offset_timer, &tv);
}

/** clang-extract: from screen-write.c:1633:1  */
static struct screen_write_citem *
screen_write_collect_trim(struct screen_write_ctx *ctx, u_int y, u_int x,
    u_int used, int *wrapped)
{
	struct screen_write_cline	*cl = &ctx->s->write_list[y];
	struct screen_write_citem	*ci, *ci2, *tmp, *before = NULL;
	u_int				 sx = x, ex = x + used - 1;
	u_int				 csx, cex;

	if (TAILQ_EMPTY(&cl->items))
		return (NULL);
	TAILQ_FOREACH_SAFE(ci, &cl->items, entry, tmp) {
		csx = ci->x;
		cex = ci->x + ci->used - 1;

		/* Item is entirely before. */
		if (cex < sx) {
			log_debug("%s: %p %u-%u before %u-%u", __func__, ci,
			    csx, cex, sx, ex);
			continue;
		}

		/* Item is entirely after. */
		if (csx > ex) {
			log_debug("%s: %p %u-%u after %u-%u", __func__, ci,
			    csx, cex, sx, ex);
			before = ci;
			break;
		}

		/* Item is entirely inside. */
		if (csx >= sx && cex <= ex) {
			log_debug("%s: %p %u-%u inside %u-%u", __func__, ci,
			    csx, cex, sx, ex);
			TAILQ_REMOVE(&cl->items, ci, entry);
			screen_write_free_citem(ci);
			if (csx == 0 && ci->wrapped && wrapped != NULL)
				*wrapped = 1;
			continue;
		}

		/* Item under the start. */
		if (csx < sx && cex >= sx && cex <= ex) {
			log_debug("%s: %p %u-%u start %u-%u", __func__, ci,
			    csx, cex, sx, ex);
			ci->used = sx - csx;
			log_debug("%s: %p now %u-%u", __func__, ci, ci->x,
			    ci->x + ci->used + 1);
			continue;
		}

		/* Item covers the end. */
		if (cex > ex && csx >= sx && csx <= ex) {
			log_debug("%s: %p %u-%u end %u-%u", __func__, ci,
			    csx, cex, sx, ex);
			ci->x = ex + 1;
			ci->used = cex - ex;
			log_debug("%s: %p now %u-%u", __func__, ci, ci->x,
			    ci->x + ci->used + 1);
			before = ci;
			break;
		}

		/* Item must cover both sides. */
		log_debug("%s: %p %u-%u under %u-%u", __func__, ci,
		    csx, cex, sx, ex);
		ci2 = screen_write_get_citem();
		ci2->type = ci->type;
		ci2->bg = ci->bg;
		memcpy(&ci2->gc, &ci->gc, sizeof ci2->gc);
		TAILQ_INSERT_AFTER(&cl->items, ci, ci2, entry);

		ci->used = sx - csx;
		ci2->x = ex + 1;
		ci2->used = cex - ex;

		log_debug("%s: %p now %u-%u (%p) and %u-%u (%p)", __func__, ci,
		    ci->x, ci->x + ci->used - 1, ci, ci2->x,
		    ci2->x + ci2->used - 1, ci2);
		before = ci2;
		break;
	}
	return (before);
}

/** clang-extract: from screen-write.c:1825:1  */


#include <defs.h>

static unsigned __int64 __fastcall screen_write_collect_end(_QWORD *a1)
{
  __m128 *v1; // r13
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rsi
  _QWORD *v7; // r15
  __int64 v8; // rax
  __m128 *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // ebp
  __int64 v14; // rdi
  unsigned int i; // ebp
  __int64 v16; // rsi
  __m128 **v17; // rax
  int v18; // [rsp+Ch] [rbp-7Ch] BYREF
  char v19[26]; // [rsp+10h] [rbp-78h] BYREF
  char v20; // [rsp+2Ah] [rbp-5Eh]
  unsigned __int64 v21; // [rsp+48h] [rbp-40h]

  v1 = (__m128 *)a1[5];
  v2 = a1[1];
  v21 = __readfsqword(0x28u);
  v3 = v1->m128_u32[3];
  v4 = *(_QWORD *)(v2 + 152);
  v5 = *(unsigned int *)(v2 + 36);
  v18 = v1->m128_i32[1];
  if ( (_DWORD)v3 )
  {
    v7 = (_QWORD *)(v4 + 24LL * (unsigned int)v5);
    v8 = screen_write_collect_trim_isra_0(v2, v5, *(unsigned int *)(v2 + 32), v3, &v18);
    v1->m128_i32[0] = *(_DWORD *)(v2 + 32);
    v1->m128_i32[1] = v18;
    v9 = v1 + 4;
    if ( v8 )
    {
      v1[4] = _mm_loadh_ps((const double *)(v8 + 72));
      **(_QWORD **)(v8 + 72) = v1;
      *(_QWORD *)(v8 + 72) = v9;
    }
    else
    {
      v17 = (__m128 **)v7[2];
      v1[4].m128_u64[0] = 0LL;
      v1[4].m128_u64[1] = (unsigned __int64)v17;
      *v17 = v1;
      v7[2] = v9;
    }
    v10 = screen_write_get_citem();
    v11 = v1->m128_u32[3];
    v12 = v1->m128_u32[0];
    a1[5] = v10;
    log_debug(
      "%s: %u %.*s (at %u,%u)",
      "screen_write_collect_end",
      v11,
      (unsigned int)v11,
      *v7 + v12,
      *(unsigned int *)(v2 + 32),
      *(unsigned int *)(v2 + 36));
    v13 = *(_DWORD *)(v2 + 32);
    if ( v13 )
    {
      do
      {
        grid_view_get_cell(*(_QWORD *)(v2 + 24), v13, *(unsigned int *)(v2 + 36), v19);
        if ( (v20 & 4) == 0 )
          break;
        grid_view_set_cell(*(_QWORD *)(v2 + 24), v13--, *(unsigned int *)(v2 + 36), &grid_default_cell);
      }
      while ( v13 );
      if ( v19[23] > 1u )
        grid_view_set_cell(*(_QWORD *)(v2 + 24), v13, *(unsigned int *)(v2 + 36), &grid_default_cell);
      v13 = *(_DWORD *)(v2 + 32);
    }
    grid_view_set_cells(
      *(_QWORD *)(v2 + 24),
      v13,
      *(unsigned int *)(v2 + 36),
      &v1[1].m128_i16[2],
      *v7 + v1->m128_u32[0],
      v1->m128_u32[3]);
    screen_write_set_cursor_constprop_0_isra_0(*a1, a1[1], (unsigned int)(*(_DWORD *)(v2 + 32) + v1->m128_i32[3]));
    v14 = *(_QWORD *)(v2 + 24);
    for ( i = *(_DWORD *)(v2 + 32); *(_DWORD *)(v14 + 4) > i; v14 = *(_QWORD *)(v2 + 24) )
    {
      grid_view_get_cell(v14, i, *(unsigned int *)(v2 + 36), v19);
      if ( (v20 & 4) == 0 )
        break;
      v16 = i++;
      grid_view_set_cell(*(_QWORD *)(v2 + 24), v16, *(unsigned int *)(v2 + 36), &grid_default_cell);
    }
  }
  return v21 - __readfsqword(0x28u);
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
    
    *(void **)(0xbabe0000) = screen_write_collect_end;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
