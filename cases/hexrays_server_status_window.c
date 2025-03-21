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

#define TAILQ_HEAD(name, type)						\
struct name {								\
	struct type *tqh_first;	/* first element */			\
	struct type **tqh_last;	/* addr of last next element */		\
}
#define TAILQ_ENTRY(type)						\
struct {								\
	struct type *tqe_next;	/* next element */			\
	struct type **tqe_prev;	/* address of previous next element */	\
}
#define TAILQ_FIRST(head)		((head)->tqh_first)
#define TAILQ_END(head)			NULL
#define TAILQ_NEXT(elm, field)		((elm)->field.tqe_next)
#define TAILQ_FOREACH(var, head, field)					\
	for((var) = TAILQ_FIRST(head);					\
	    (var) != TAILQ_END(head);					\
	    (var) = TAILQ_NEXT(var, field))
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
#define RB_NEGINF	-1
#define RB_MIN(name, x)		name##_RB_MINMAX(x, RB_NEGINF)
#define RB_FOREACH(x, name, head)					\
	for ((x) = RB_MIN(name, head);					\
	     (x) != NULL;						\
	     (x) = name##_RB_NEXT(x))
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

/** clang-extract: from /src/tmux/tmux.h:65:8  */
struct screen_write_cline;

/** clang-extract: from /src/tmux/tmux.h:67:1  */
struct session;

/** clang-extract: from /src/tmux/tmux.h:75:8  */
struct tty_key;

/** clang-extract: from /src/tmux/tmux.h:76:8  */
struct tmuxpeer;

/** clang-extract: from /src/tmux/tmux.h:78:1  */
struct winlink;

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

/** clang-extract: from /src/tmux/tmux.h:762:1  */
struct grid_line;

/** clang-extract: from /src/tmux/tmux.h:765:1  */
struct grid;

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

/** clang-extract: from /src/tmux/tmux.h:979:1  */
struct screen_redraw_ctx;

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
struct window_pane;

/** clang-extract: from :1138:1  */
TAILQ_HEAD(window_panes, window_pane);

/** clang-extract: from /src/tmux/tmux.h:1142:1  */
struct window;

/** clang-extract: from /src/tmux/tmux.h:1199:1  */
struct winlink;

/** clang-extract: from :1215:1  */
RB_HEAD(winlinks, winlink);

/** clang-extract: from :1216:1  */
TAILQ_HEAD(winlink_stack, winlink);

/** clang-extract: from /src/tmux/tmux.h:1277:1  */
struct session;

/** clang-extract: from :1314:1  */
struct sessions;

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
struct client {
	const char		*name;
	struct tmuxpeer		*peer;
	struct cmdq_list	*queue;

	struct client_windows	 windows;

	struct control_state	*control_state;
	u_int			 pause_age;

	pid_t			 pid;
	int			 fd;
	int			 out_fd;
	struct event		 event;
	int			 retval;

	struct timeval		 creation_time;
	struct timeval		 activity_time;

	struct environ		*environ;
	struct format_job_tree	*jobs;

	char			*title;
	char			*path;
	const char		*cwd;

	char			*term_name;
	int			 term_features;
	char			*term_type;
	char		       **term_caps;
	u_int			 term_ncaps;

	char			*ttyname;
	struct tty		 tty;

	size_t			 written;
	size_t			 discarded;
	size_t			 redraw;

	struct event		 repeat_timer;

	struct event		 click_timer;
	u_int			 click_button;
	struct mouse_event	 click_event;

	struct status_line	 status;

#define CLIENT_TERMINAL 0x1
#define CLIENT_LOGIN 0x2
#define CLIENT_EXIT 0x4
#define CLIENT_REDRAWWINDOW 0x8
#define CLIENT_REDRAWSTATUS 0x10
#define CLIENT_REPEAT 0x20
#define CLIENT_SUSPENDED 0x40
#define CLIENT_ATTACHED 0x80
#define CLIENT_EXITED 0x100
#define CLIENT_DEAD 0x200
#define CLIENT_REDRAWBORDERS 0x400
#define CLIENT_READONLY 0x800
#define CLIENT_NOSTARTSERVER 0x1000
#define CLIENT_CONTROL 0x2000
#define CLIENT_CONTROLCONTROL 0x4000
#define CLIENT_FOCUSED 0x8000
#define CLIENT_UTF8 0x10000
#define CLIENT_IGNORESIZE 0x20000
#define CLIENT_IDENTIFIED 0x40000
#define CLIENT_STATUSFORCE 0x80000
#define CLIENT_DOUBLECLICK 0x100000
#define CLIENT_TRIPLECLICK 0x200000
#define CLIENT_SIZECHANGED 0x400000
#define CLIENT_STATUSOFF 0x800000
#define CLIENT_REDRAWSTATUSALWAYS 0x1000000
#define CLIENT_REDRAWOVERLAY 0x2000000
#define CLIENT_CONTROL_NOOUTPUT 0x4000000
#define CLIENT_DEFAULTSOCKET 0x8000000
#define CLIENT_STARTSERVER 0x10000000
#define CLIENT_REDRAWPANES 0x20000000
#define CLIENT_NOFORK 0x40000000
#define CLIENT_ACTIVEPANE 0x80000000ULL
#define CLIENT_CONTROL_PAUSEAFTER 0x100000000ULL
#define CLIENT_CONTROL_WAITEXIT 0x200000000ULL
#define CLIENT_WINDOWSIZECHANGED 0x400000000ULL
#define CLIENT_CLIPBOARDBUFFER 0x800000000ULL
#define CLIENT_BRACKETPASTING 0x1000000000ULL
#define CLIENT_ALLREDRAWFLAGS		\
	(CLIENT_REDRAWWINDOW|		\
	 CLIENT_REDRAWSTATUS|		\
	 CLIENT_REDRAWSTATUSALWAYS|	\
	 CLIENT_REDRAWBORDERS|		\
	 CLIENT_REDRAWOVERLAY|		\
	 CLIENT_REDRAWPANES)
#define CLIENT_UNATTACHEDFLAGS	\
	(CLIENT_DEAD|		\
	 CLIENT_SUSPENDED|	\
	 CLIENT_EXIT)
#define CLIENT_NODETACHFLAGS	\
	(CLIENT_DEAD|		\
	 CLIENT_EXIT)
#define CLIENT_NOSIZEFLAGS	\
	(CLIENT_DEAD|		\
	 CLIENT_SUSPENDED|	\
	 CLIENT_EXIT)
	uint64_t		 flags;

	enum {
		CLIENT_EXIT_RETURN,
		CLIENT_EXIT_SHUTDOWN,
		CLIENT_EXIT_DETACH
	}			 exit_type;
	enum msgtype		 exit_msgtype;
	char			*exit_session;
	char			*exit_message;

	struct key_table	*keytable;

	uint64_t		 redraw_panes;

	int			 message_ignore_keys;
	int			 message_ignore_styles;
	char			*message_string;
	struct event		 message_timer;

	char			*prompt_string;
	struct utf8_data	*prompt_buffer;
	char			*prompt_last;
	size_t			 prompt_index;
	prompt_input_cb		 prompt_inputcb;
	prompt_free_cb		 prompt_freecb;
	void			*prompt_data;
	u_int			 prompt_hindex[PROMPT_NTYPES];
	enum {
		PROMPT_ENTRY,
		PROMPT_COMMAND
	}			 prompt_mode;
	struct utf8_data	*prompt_saved;
#define PROMPT_SINGLE 0x1
#define PROMPT_NUMERIC 0x2
#define PROMPT_INCREMENTAL 0x4
#define PROMPT_NOFORMAT 0x8
#define PROMPT_KEY 0x10
	int			 prompt_flags;
	enum prompt_type	 prompt_type;
	int			 prompt_cursor;

	struct session		*session;
	struct session		*last_session;

	int			 references;

	void			*pan_window;
	u_int			 pan_ox;
	u_int			 pan_oy;

	overlay_check_cb	 overlay_check;
	overlay_mode_cb		 overlay_mode;
	overlay_draw_cb		 overlay_draw;
	overlay_key_cb		 overlay_key;
	overlay_free_cb		 overlay_free;
	overlay_resize_cb	 overlay_resize;
	void			*overlay_data;
	struct event		 overlay_timer;

	struct client_files	 files;

	u_int			*clipboard_panes;
	u_int			 clipboard_npanes;

	TAILQ_ENTRY(client)	 entry;
};

/** clang-extract: from :1947:1  */
TAILQ_HEAD(clients, client);

/** clang-extract: from /src/tmux/tmux.h:2692:1  */
extern struct clients clients;

/** clang-extract: from /src/tmux/tmux.h:2742:1  */
void	 server_status_client(struct client *);

/** clang-extract: from /src/tmux/tmux.h:2745:1  */
void	 server_status_session(struct session *);

/** clang-extract: from /src/tmux/tmux.h:2749:1  */


/** clang-extract: from /src/tmux/tmux.h:3275:1  */
extern struct sessions sessions;

/** clang-extract: from :3278:1  */
struct session *sessions_RB_NEXT(struct session *);

/** clang-extract: from :3278:1  */
struct session *sessions_RB_MINMAX(struct sessions *, int);

/** clang-extract: from /src/tmux/tmux.h:3295:1  */
int		 session_has(struct session *, struct window *);

/** clang-extract: from server-fn.c:38:1  */
void
server_status_client(struct client *c)
{
	c->flags |= CLIENT_REDRAWSTATUS;
}

/** clang-extract: from server-fn.c:68:1  */
void
server_status_session(struct session *s)
{
	struct client	*c;

	TAILQ_FOREACH(c, &clients, entry) {
		if (c->session == s)
			server_status_client(c);
	}
}

/** clang-extract: from server-fn.c:114:1  */


#include <defs.h>

static __int64 __fastcall server_status_window(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbp

  result = sessions_RB_MINMAX(&sessions, 0xFFFFFFFFLL);
  if ( result )
  {
    v2 = result;
    do
    {
      while ( !(unsigned int)session_has(v2, a1) )
      {
        result = sessions_RB_NEXT(v2);
        v2 = result;
        if ( !result )
          return result;
      }
      server_status_session(v2);
      result = sessions_RB_NEXT(v2);
      v2 = result;
    }
    while ( result );
  }
  return result;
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
    
    *(void **)(0xbabe0000) = server_status_window;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
