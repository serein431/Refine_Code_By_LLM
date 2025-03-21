#define __USE_MISC	1
#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:40:1  */
typedef unsigned short int __uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

#define __SLONGWORD_TYPE	long int
#define __STD_TYPE		typedef
#define __SYSCALL_SLONG_TYPE	__SLONGWORD_TYPE
#define __TIME_T_TYPE		__SYSCALL_SLONG_TYPE
/** clang-extract: from :134:1  */
__STD_TYPE __TIME_T_TYPE __time_t;

#undef __STD_TYPE
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/time_t.h:7:1  */
typedef __time_t time_t;

/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

#define __SIZEOF_PTHREAD_MUTEX_T 40
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/thread-shared-types.h:49:1  */
typedef struct __pthread_internal_list
{
  struct __pthread_internal_list *__prev;
  struct __pthread_internal_list *__next;
} __pthread_list_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/struct_mutex.h:22:1  */
struct __pthread_mutex_s
{
  int __lock;
  unsigned int __count;
  int __owner;
#ifdef __x86_64__
  unsigned int __nusers;
#endif
  /* KIND must stay at this position in the structure to maintain
     binary compatibility with static initializers.  */
  int __kind;
#ifdef __x86_64__
  short __spins;
  short __elision;
  __pthread_list_t __list;
# define __PTHREAD_MUTEX_HAVE_PREV      1
#else
  unsigned int __nusers;
  __extension__ union
  {
    struct
    {
      short __espins;
      short __eelision;
# define __spins __elision_data.__espins
# define __elision __elision_data.__eelision
    } __elision_data;
    __pthread_slist_t __list;
  };
# define __PTHREAD_MUTEX_HAVE_PREV      0
#endif
};

#define __PTHREAD_MUTEX_INITIALIZER(__kind) \
  0, 0, 0, 0, __kind, 0, 0, { 0, 0 }
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/pthreadtypes.h:67:1  */
typedef union
{
  struct __pthread_mutex_s __data;
  char __size[__SIZEOF_PTHREAD_MUTEX_T];
  long int __align;
} pthread_mutex_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:25:1  */
typedef __uint16_t uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

#define UINT16_MAX		(65535)
#define UINT32_MAX		(4294967295U)
#define UINTPTR_MAX		(18446744073709551615UL)
#define bool _Bool
#define false 0
#define OVS_PRINTF_FORMAT(FMT, ARG1) __attribute__((__format__(printf, FMT, ARG1)))
#define OVS_LOCKABLE __attribute__((lockable))
#define HAVE_PACKED_ENUM
#define OVS_BITWISE
#define OVS_FORCE
/** clang-extract: from /src/openvswitch/include/openvswitch/types.h:38:1  */
typedef uint16_t OVS_BITWISE ovs_be16;

/** clang-extract: from /src/openvswitch/include/openvswitch/types.h:39:1  */
typedef uint32_t OVS_BITWISE ovs_be32;

/** clang-extract: from /src/openvswitch/include/openvswitch/types.h:40:1  */
typedef uint64_t OVS_BITWISE ovs_be64;

#define OVS_BE64_MAX ((OVS_FORCE ovs_be64) 0xffffffffffffffffULL)
/** clang-extract: from /src/openvswitch/include/openvswitch/types.h:101:1  */
typedef union {
    uint32_t u32[4];
    struct {
#ifdef WORDS_BIGENDIAN
        uint64_t hi, lo;
#else
        uint64_t lo, hi;
#endif
    } u64;
} ovs_u128;

/** clang-extract: from /src/openvswitch/include/openvswitch/types.h:152:1  */
typedef uint32_t OVS_BITWISE ofp_port_t;

/** clang-extract: from /src/openvswitch/include/openvswitch/types.h:153:1  */
typedef uint32_t OVS_BITWISE odp_port_t;

#define OFP_PORT_C(X) ((OVS_FORCE ofp_port_t) (X))
/** clang-extract: from /src/openvswitch/include/openvswitch/types.h:164:1  */
struct eth_addr {
    union {
        uint8_t ea[6];
        ovs_be16 be16[3];
    };
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-common.h:76:1  */
enum ofp_version {
    OFP10_VERSION = 1,
    OFP11_VERSION = 2,
    OFP12_VERSION = 3,
    OFP13_VERSION = 4,
    OFP14_VERSION = 5,
    OFP15_VERSION = 6
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-common.h:142:1  */
struct ofp_header {
    uint8_t version;    /* An OpenFlow version number, e.g. OFP10_VERSION. */
    uint8_t type;       /* One of the OFPT_ constants. */
    ovs_be16 length;    /* Length including this ofp_header. */
    ovs_be32 xid;       /* Transaction id associated with this packet.
                           Replies use the same id as was in the request
                           to facilitate pairing. */
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-common.h:312:1  */
enum ofp_flow_mod_command {
    OFPFC_ADD,
    OFPFC_MODIFY,
    OFPFC_MODIFY_STRICT,
    OFPFC_DELETE,
    OFPFC_DELETE_STRICT
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-common.h:320:1  */
enum ofp_flow_mod_flags {
    OFPFF_SEND_FLOW_REM = 1 << 0,
    OFPFF_CHECK_OVERLAP = 1 << 1
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-common.h:413:1  */
enum ofp_group {
    OFPG_MAX = 4294967040U,
    OFPG_ALL = 4294967292U,
    OFPG_ANY = 4294967295U
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-common.h:442:1  */
enum ofp_table {
    OFPTT_MAX = 254,
    OFPTT_ALL = 255
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-1.0.h:223:1  */
enum ofp10_flow_wildcards {
    OFPFW10_IN_PORT = 1 << 0,
    OFPFW10_DL_VLAN = 1 << 1,
    OFPFW10_DL_SRC = 1 << 2,
    OFPFW10_DL_DST = 1 << 3,
    OFPFW10_DL_TYPE = 1 << 4,
    OFPFW10_NW_PROTO = 1 << 5,
    OFPFW10_TP_SRC = 1 << 6,
    OFPFW10_TP_DST = 1 << 7,
    OFPFW10_NW_SRC_SHIFT = 8,
    OFPFW10_NW_SRC_BITS = 6,
    OFPFW10_NW_SRC_MASK = (((1 << OFPFW10_NW_SRC_BITS) - 1) << OFPFW10_NW_SRC_SHIFT),
    OFPFW10_NW_SRC_ALL = 32 << OFPFW10_NW_SRC_SHIFT,
    OFPFW10_NW_DST_SHIFT = 14,
    OFPFW10_NW_DST_BITS = 6,
    OFPFW10_NW_DST_MASK = (((1 << OFPFW10_NW_DST_BITS) - 1) << OFPFW10_NW_DST_SHIFT),
    OFPFW10_NW_DST_ALL = 32 << OFPFW10_NW_DST_SHIFT,
    OFPFW10_DL_VLAN_PCP = 1 << 20,
    OFPFW10_NW_TOS = 1 << 21,
    OFPFW10_ALL = ((1 << 22) - 1)
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-1.0.h:268:1  */
struct ofp10_match {
    ovs_be32 wildcards;        /* Wildcard fields. */
    ovs_be16 in_port;          /* Input switch port. */
    struct eth_addr dl_src;    /* Ethernet source address. */
    struct eth_addr dl_dst;    /* Ethernet destination address. */
    ovs_be16 dl_vlan;          /* Input VLAN. */
    uint8_t dl_vlan_pcp;       /* Input VLAN priority. */
    uint8_t pad1[1];           /* Align to 64-bits. */
    ovs_be16 dl_type;          /* Ethernet frame type. */
    uint8_t nw_tos;            /* IP ToS (DSCP field, 6 bits). */
    uint8_t nw_proto;          /* IP protocol or lower 8 bits of
                                  ARP opcode. */
    uint8_t pad2[2];           /* Align to 64-bits. */
    ovs_be32 nw_src;           /* IP source address. */
    ovs_be32 nw_dst;           /* IP destination address. */
    ovs_be16 tp_src;           /* TCP/UDP source port. */
    ovs_be16 tp_dst;           /* TCP/UDP destination port. */
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-1.0.h:288:1  */
enum ofp10_flow_mod_flags {
    OFPFF10_EMERG = 1 << 2
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-1.0.h:293:1  */
struct ofp10_flow_mod {
    struct ofp10_match match;    /* Fields to match */
    ovs_be64 cookie;             /* Opaque controller-issued identifier. */

    /* Flow actions. */
    ovs_be16 command;             /* One of OFPFC_*. */
    ovs_be16 idle_timeout;        /* Idle time before discarding (seconds). */
    ovs_be16 hard_timeout;        /* Max time before discarding (seconds). */
    ovs_be16 priority;            /* Priority level of flow entry. */
    ovs_be32 buffer_id;           /* Buffered packet to apply to (or -1).
                                     Not meaningful for OFPFC_DELETE*. */
    ovs_be16 out_port;            /* For OFPFC_DELETE* commands, require
                                     matching entries to include this as an
                                     output port.  A value of OFPP_NONE
                                     indicates no restriction. */
    ovs_be16 flags;               /* One of OFPFF_*. */

    /* Followed by OpenFlow actions whose length is inferred from the length
     * field in the OpenFlow header. */
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-1.1.h:321:1  */
struct ofp11_flow_mod {
    ovs_be64 cookie;             /* Opaque controller-issued identifier. */
    ovs_be64 cookie_mask;        /* Mask used to restrict the cookie bits
                                    that must match when the command is
                                    OFPFC_MODIFY* or OFPFC_DELETE*. A value
                                    of 0 indicates no restriction. */
    /* Flow actions. */
    uint8_t table_id;            /* ID of the table to put the flow in */
    uint8_t command;             /* One of OFPFC_*. */
    ovs_be16 idle_timeout;       /* Idle time before discarding (seconds). */
    ovs_be16 hard_timeout;       /* Max time before discarding (seconds). */
    ovs_be16 priority;           /* Priority level of flow entry. */
    ovs_be32 buffer_id;          /* Buffered packet to apply to (or -1).
                                    Not meaningful for OFPFC_DELETE*. */
    ovs_be32 out_port;           /* For OFPFC_DELETE* commands, require
                                    matching entries to include this as an
                                    output port. A value of OFPP_ANY
                                    indicates no restriction. */
    ovs_be32 out_group;          /* For OFPFC_DELETE* commands, require
                                    matching entries to include this as an
                                    output group. A value of OFPG_ANY
                                    indicates no restriction. */
    ovs_be16 flags;              /* One of OFPFF_*. */
    ovs_be16 importance;         /* Eviction precedence (OF1.4+). */
    /* Followed by an ofp11_match structure. */
    /* Followed by an instruction set. */
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-1.2.h:100:1  */
enum ofp12_flow_mod_flags {
    OFPFF12_RESET_COUNTS = 1 << 2
};

/** clang-extract: from /src/openvswitch/include/openflow/openflow-1.3.h:111:1  */
enum ofp13_flow_mod_flags {
    OFPFF13_NO_PKT_COUNTS = 1 << 3,
    OFPFF13_NO_BYT_COUNTS = 1 << 4
};

/** clang-extract: from /src/openvswitch/include/openflow/nicira-ext.h:559:1  */
struct nx_flow_mod {
    ovs_be64 cookie;              /* Opaque controller-issued identifier. */
    ovs_be16 command;             /* OFPFC_*, and table ID if flow_mod_table_id
                                   * is enabled. */
    ovs_be16 idle_timeout;        /* Idle time before discarding (seconds). */
    ovs_be16 hard_timeout;        /* Max time before discarding (seconds). */
    ovs_be16 priority;            /* Priority level of flow entry. */
    ovs_be32 buffer_id;           /* Buffered packet to apply to (or -1).
                                     Not meaningful for OFPFC_DELETE*. */
    ovs_be16 out_port;            /* For OFPFC_DELETE* commands, require
                                     matching entries to include this as an
                                     output port.  A value of OFPP_NONE
                                     indicates no restriction. */
    ovs_be16 flags;               /* One of OFPFF_*. */
    ovs_be16 match_len;           /* Size of nx_match. */
    uint8_t pad[6];               /* Align to 64-bits. */
    /* Followed by:
     *   - Exactly match_len (possibly 0) bytes containing the nx_match, then
     *   - Exactly (match_len + 7)/8*8 - match_len (between 0 and 7) bytes of
     *     all-zero bytes, then
     *   - Actions to fill out the remainder of the message length (always a
     *     multiple of 8).
     */
};

#define OVS_SAT_MUL(X, Y)                                               \
    ((Y) == 0 ? 0                                                       \
     : (X) <= UINT_MAX / (Y) ? (unsigned int) (X) * (unsigned int) (Y)  \
     : UINT_MAX)
#define ovs_assert(CONDITION) ((void) (CONDITION))
#define BUILD_ASSERT_TYPE(POINTER, TYPE) \
    ((void) sizeof ((int) ((POINTER) == (TYPE) (POINTER))))
#define CONST_CAST(TYPE, POINTER)                               \
    (BUILD_ASSERT_TYPE(POINTER, TYPE),                          \
     (TYPE) (POINTER))
#define DIV_ROUND_UP(X, Y) (((X) + ((Y) - 1)) / (Y))
#define ROUND_UP(X, Y) (DIV_ROUND_UP(X, Y) * (Y))
/** clang-extract: from /src/openvswitch/include/openvswitch/list.h:30:1  */
struct ovs_list {
    struct ovs_list *prev;     /* Previous list element. */
    struct ovs_list *next;     /* Next list element. */
};

/** clang-extract: from /src/openvswitch/include/openvswitch/list.h:43:1  */
static const struct ovs_list OVS_LIST_POISON =
    { (struct ovs_list *) (UINTPTR_MAX / 0xf * 0xc),
      (struct ovs_list *) (UINTPTR_MAX / 0xf * 0xc) };

/** clang-extract: from /usr/include/netinet/in.h:212:1  */
struct in6_addr
  {
    union
      {
	uint8_t	__u6_addr8[16];
	uint16_t __u6_addr16[8];
	uint32_t __u6_addr32[4];
      } __in6_u;
#define s6_addr			__in6_u.__u6_addr8
#ifdef __USE_MISC
# define s6_addr16		__in6_u.__u6_addr16
# define s6_addr32		__in6_u.__u6_addr32
#endif
  };

/** clang-extract: from /usr/include/netinet/in.h:228:1  */
extern const struct in6_addr in6addr_any;

/** clang-extract: from /usr/include/netinet/in.h:375:1  */
extern uint32_t ntohl (uint32_t __netlong) __THROW __attribute__ ((__const__));

/** clang-extract: from /usr/include/netinet/in.h:376:1  */
extern uint16_t ntohs (uint16_t __netshort)
     __THROW __attribute__ ((__const__));

/** clang-extract: from /usr/include/netinet/in.h:378:1  */
extern uint32_t htonl (uint32_t __hostlong)
     __THROW __attribute__ ((__const__));

/** clang-extract: from /usr/include/netinet/in.h:380:1  */
extern uint16_t htons (uint16_t __hostshort)
     __THROW __attribute__ ((__const__));

#define IN6_ARE_ADDR_EQUAL(a,b) \
  (__extension__							      \
   ({ const struct in6_addr *__a = (const struct in6_addr *) (a);	      \
      const struct in6_addr *__b = (const struct in6_addr *) (b);	      \
      __a->__in6_u.__u6_addr32[0] == __b->__in6_u.__u6_addr32[0]	      \
      && __a->__in6_u.__u6_addr32[1] == __b->__in6_u.__u6_addr32[1]	      \
      && __a->__in6_u.__u6_addr32[2] == __b->__in6_u.__u6_addr32[2]	      \
      && __a->__in6_u.__u6_addr32[3] == __b->__in6_u.__u6_addr32[3]; }))
#define TLV_TOT_OPT_SIZE 252
/** clang-extract: from /src/openvswitch/include/openvswitch/geneve.h:31:1  */
struct geneve_opt {
    ovs_be16  opt_class;
    uint8_t   type;
#ifdef WORDS_BIGENDIAN
    uint8_t   r1:1;
    uint8_t   r2:1;
    uint8_t   r3:1;
    uint8_t   length:5;
#else
    uint8_t   length:5;
    uint8_t   r3:1;
    uint8_t   r2:1;
    uint8_t   r1:1;
#endif
    /* Option data */
};

#define TUN_METADATA_NUM_OPTS 64
#define TUN_METADATA_TOT_OPT_SIZE 256
/** clang-extract: from /src/openvswitch/include/openvswitch/tun-metadata.h:49:1  */
struct tun_metadata {
    union { /* Valid members of 'opts'. When 'opts' is sorted into known types,
             * 'map' is used. When 'opts' is raw packet data, 'len' is used. */
        uint64_t map;                      /* 1-bit for each present TLV. */
        uint8_t len;                       /* Length of data in 'opts'. */
    } present;
    const struct tun_table *tab; /* Types & lengths for 'opts' and 'opt_map'. */

#if UINTPTR_MAX == UINT32_MAX
    uint8_t pad[4];             /* Pad to 64-bit boundary. */
#endif

    union {
        uint8_t u8[TUN_METADATA_TOT_OPT_SIZE]; /* Values from tunnel TLVs. */
        struct geneve_opt gnv[TLV_TOT_OPT_SIZE / sizeof(struct geneve_opt)];
    } opts;
};

/** clang-extract: from /src/openvswitch/include/openvswitch/tun-metadata.h:73:1  */
struct tun_metadata_loc_chain {
    struct tun_metadata_loc_chain *next;
    int offset;       /* In bytes, from start of 'opts', multiple of 4.  */
    int len;          /* In bytes, multiple of 4. */
};

/** clang-extract: from /src/openvswitch/include/openvswitch/tun-metadata.h:79:1  */
struct tun_metadata_loc {
    int len;                    /* Sum of 'len' over elements in chain. */
    struct tun_metadata_loc_chain c;
};

/** clang-extract: from /src/openvswitch/include/openvswitch/tun-metadata.h:86:1  */
struct tun_metadata_match_entry {
    struct tun_metadata_loc loc; /* Allocated position. */
    bool masked; /* Source value had a mask. Otherwise we can't tell if the
                  * entire field was exact matched or only the portion that
                  * is the same size as the value. */
};

/** clang-extract: from /src/openvswitch/include/openvswitch/tun-metadata.h:98:1  */
struct tun_metadata_allocation {
    struct tun_metadata_match_entry entry[TUN_METADATA_NUM_OPTS];
    int alloc_offset;           /* Byte offset into 'opts', multiple of 4.  */
    bool valid;                 /* Set to true after any allocation occurs. */
};

/** clang-extract: from /src/openvswitch/include/openvswitch/packets.h:29:1  */
struct flow_tnl {
    ovs_be32 ip_dst;
    struct in6_addr ipv6_dst;
    ovs_be32 ip_src;
    struct in6_addr ipv6_src;
    ovs_be64 tun_id;
    uint16_t flags;
    uint8_t ip_tos;
    uint8_t ip_ttl;
    ovs_be16 tp_src;
    ovs_be16 tp_dst;
    ovs_be16 gbp_id;
    uint8_t  gbp_flags;
    uint8_t erspan_ver;
    uint32_t erspan_idx;
    uint8_t erspan_dir;
    uint8_t erspan_hwid;
    uint8_t gtpu_flags;
    uint8_t gtpu_msgtype;
    uint8_t pad1[4];     /* Pad to 64 bits. */
    struct tun_metadata metadata;
};

/** clang-extract: from /src/openvswitch/include/openvswitch/packets.h:70:1  */
union flow_in_port {
    odp_port_t odp_port;
    ofp_port_t ofp_port;
};

/** clang-extract: from /src/openvswitch/include/openvswitch/packets.h:75:1  */
union flow_vlan_hdr {
    ovs_be32 qtag;
    struct {
        ovs_be16 tpid;  /* ETH_TYPE_VLAN_DOT1Q or ETH_TYPE_DOT1AD */
        ovs_be16 tci;
    };
};

/** clang-extract: from /src/openvswitch/include/openvswitch/packets.h:83:1  */
struct ovs_key_nsh {
    uint8_t flags;
    uint8_t ttl;
    uint8_t mdtype;
    uint8_t np;
    ovs_be32 path_hdr;
    ovs_be32 context[4];
};

#define FLOW_N_REGS 16
#define FLOW_MAX_MPLS_LABELS 3
#define FLOW_MAX_VLAN_HEADERS 2
/** clang-extract: from /src/openvswitch/include/openvswitch/flow.h:100:1  */
struct flow {
    /* Metadata */
    struct flow_tnl tunnel;     /* Encapsulating tunnel parameters. */
    ovs_be64 metadata;          /* OpenFlow Metadata. */
    uint32_t regs[FLOW_N_REGS]; /* Registers. */
    uint32_t skb_priority;      /* Packet priority for QoS. */
    uint32_t pkt_mark;          /* Packet mark. */
    uint32_t dp_hash;           /* Datapath computed hash value. The exact
                                 * computation is opaque to the user space. */
    union flow_in_port in_port; /* Input port.*/
    uint32_t recirc_id;         /* Must be exact match. */
    uint8_t ct_state;           /* Connection tracking state. */
    uint8_t ct_nw_proto;        /* CT orig tuple IP protocol. */
    uint16_t ct_zone;           /* Connection tracking zone. */
    uint32_t ct_mark;           /* Connection mark.*/
    ovs_be32 packet_type;       /* OpenFlow packet type. */
    ovs_u128 ct_label;          /* Connection label. */
    uint32_t conj_id;           /* Conjunction ID. */
    ofp_port_t actset_output;   /* Output port in action set. */

    /* L2, Order the same as in the Ethernet header! (64-bit aligned) */
    struct eth_addr dl_dst;     /* Ethernet destination address. */
    struct eth_addr dl_src;     /* Ethernet source address. */
    ovs_be16 dl_type;           /* Ethernet frame type.
                                   Note: This also holds the Ethertype for L3
                                   packets of type PACKET_TYPE(1, Ethertype) */
    uint8_t pad1[2];            /* Pad to 64 bits. */
    union flow_vlan_hdr vlans[FLOW_MAX_VLAN_HEADERS]; /* VLANs */
    ovs_be32 mpls_lse[ROUND_UP(FLOW_MAX_MPLS_LABELS, 2)]; /* MPLS label stack
                                                             (with padding). */
    /* L3 (64-bit aligned) */
    ovs_be32 nw_src;            /* IPv4 source address or ARP SPA. */
    ovs_be32 nw_dst;            /* IPv4 destination address or ARP TPA. */
    ovs_be32 ct_nw_src;         /* CT orig tuple IPv4 source address. */
    ovs_be32 ct_nw_dst;         /* CT orig tuple IPv4 destination address. */
    struct in6_addr ipv6_src;   /* IPv6 source address. */
    struct in6_addr ipv6_dst;   /* IPv6 destination address. */
    struct in6_addr ct_ipv6_src; /* CT orig tuple IPv6 source address. */
    struct in6_addr ct_ipv6_dst; /* CT orig tuple IPv6 destination address. */
    ovs_be32 ipv6_label;        /* IPv6 flow label. */
    uint8_t nw_frag;            /* FLOW_FRAG_* flags. */
    uint8_t nw_tos;             /* IP ToS (including DSCP and ECN). */
    uint8_t nw_ttl;             /* IP TTL/Hop Limit. */
    uint8_t nw_proto;           /* IP protocol or low 8 bits of ARP opcode. */
    /* L4 (64-bit aligned) */
    struct in6_addr nd_target;  /* IPv6 neighbor discovery (ND) target. */
    struct eth_addr arp_sha;    /* ARP/ND source hardware address. */
    struct eth_addr arp_tha;    /* ARP/ND target hardware address. */
    ovs_be16 tcp_flags;         /* TCP flags/ICMPv6 ND options type. */
    ovs_be16 pad2;              /* Pad to 64 bits. */
    struct ovs_key_nsh nsh;     /* Network Service Header keys */

    ovs_be16 tp_src;            /* TCP/UDP/SCTP source port/ICMP type. */
    ovs_be16 tp_dst;            /* TCP/UDP/SCTP destination port/ICMP code. */
    ovs_be16 ct_tp_src;         /* CT original tuple source port/ICMP type. */
    ovs_be16 ct_tp_dst;         /* CT original tuple dst port/ICMP code. */
    ovs_be32 igmp_group_ip4;    /* IGMP group IPv4 address/ICMPv6 ND reserved
                                 * field.
                                 * Keep last for BUILD_ASSERT_DECL below. */
    ovs_be32 pad3;              /* Pad to 64 bits. */
};

#define FLOW_U64S (sizeof(struct flow) / sizeof(uint64_t))
/** clang-extract: from /src/openvswitch/include/openvswitch/flow.h:196:1  */
struct flow_wildcards {
    struct flow masks;
};

/** clang-extract: from /src/openvswitch/include/openvswitch/match.h:40:1  */
struct match {
    struct flow flow;
    struct flow_wildcards wc;
    struct tun_metadata_allocation tun_md;
};

/** clang-extract: from /src/openvswitch/include/openvswitch/match.h:272:1  */
struct minimatch {
    union {
        struct {
            struct miniflow *flow;
            struct minimask *mask;
        };
        struct miniflow *flows[2];
    };
    struct tun_metadata_allocation *tun_md;
};

/** clang-extract: from /src/openvswitch/include/openvswitch/match.h:283:1  */
void minimatch_init(struct minimatch *, const struct match *);

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-protocol.h:44:1  */
enum ofputil_protocol {
    OFPUTIL_P_OF10_STD = 1 << 0,
    OFPUTIL_P_OF10_STD_TID = 1 << 1,
    OFPUTIL_P_OF10_NXM = 1 << 2,
    OFPUTIL_P_OF10_NXM_TID = 1 << 3,
    OFPUTIL_P_OF11_STD = 1 << 4,
    OFPUTIL_P_OF12_OXM = 1 << 5,
    OFPUTIL_P_OF13_OXM = 1 << 6,
    OFPUTIL_P_OF14_OXM = 1 << 7,
    OFPUTIL_P_OF15_OXM = 1 << 8
};

#define OFPUTIL_P_ANY_OXM (OFPUTIL_P_OF12_OXM | \
                           OFPUTIL_P_OF13_OXM | \
                           OFPUTIL_P_OF14_OXM | \
                           OFPUTIL_P_OF15_OXM)
#define OFPUTIL_P_TID (OFPUTIL_P_OF10_STD_TID | \
                       OFPUTIL_P_OF10_NXM_TID | \
                       OFPUTIL_P_OF11_STD |     \
                       OFPUTIL_P_ANY_OXM)
/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-protocol.h:167:1  */
struct ofpbuf;

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-flow.h:26:8  */
struct vl_mff_map;

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-flow.h:35:1  */
enum ofputil_flow_mod_flags {
    OFPUTIL_FF_SEND_FLOW_REM = 1 << 0,
    OFPUTIL_FF_NO_PKT_COUNTS = 1 << 1,
    OFPUTIL_FF_NO_BYT_COUNTS = 1 << 2,
    OFPUTIL_FF_CHECK_OVERLAP = 1 << 3,
    OFPUTIL_FF_RESET_COUNTS = 1 << 4,
    OFPUTIL_FF_EMERG = 1 << 5,
    OFPUTIL_FF_HIDDEN_FIELDS = 1 << 6,
    OFPUTIL_FF_NO_READONLY = 1 << 7
};

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-flow.h:73:1  */
struct ofputil_flow_mod {
    struct ovs_list list_node; /* For queuing flow_mods. */

    struct minimatch match;
    int priority;

    /* Cookie matching.  The flow_mod affects only flows that have cookies that
     * bitwise match 'cookie' bits in positions where 'cookie_mask has 1-bits.
     *
     * 'cookie_mask' should be zero for OFPFC_ADD flow_mods. */
    ovs_be64 cookie;         /* Cookie bits to match. */
    ovs_be64 cookie_mask;    /* 1-bit in each 'cookie' bit to match. */

    /* Cookie changes.
     *
     * OFPFC_ADD uses 'new_cookie' as the new flow's cookie.  'new_cookie'
     * should not be UINT64_MAX.
     *
     * OFPFC_MODIFY and OFPFC_MODIFY_STRICT have two cases:
     *
     *   - If one or more matching flows exist and 'modify_cookie' is true,
     *     then the flow_mod changes the existing flows' cookies to
     *     'new_cookie'.  'new_cookie' should not be UINT64_MAX.
     *
     *   - If no matching flow exists, 'new_cookie' is not UINT64_MAX, and
     *     'cookie_mask' is 0, then the flow_mod adds a new flow with
     *     'new_cookie' as its cookie.
     */
    ovs_be64 new_cookie;     /* New cookie to install or UINT64_MAX. */
    bool modify_cookie;      /* Set cookie of existing flow to 'new_cookie'? */

    uint8_t table_id;
    uint16_t command;
    uint16_t idle_timeout;
    uint16_t hard_timeout;
    uint32_t buffer_id;
    ofp_port_t out_port;
    uint32_t out_group;
    enum ofputil_flow_mod_flags flags;
    uint16_t importance;     /* Eviction precedence. */
    struct ofpact *ofpacts;  /* Series of "struct ofpact"s. */
    size_t ofpacts_len;      /* Length of ofpacts, in bytes. */
    uint64_t ofpacts_tlv_bitmap; /* 1-bit for each present TLV in 'ofpacts'. */
};

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-flow.h:118:1  */
enum ofperr;

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-flow.h:118:1  */

/** clang-extract: from /src/openvswitch/lib/byte-order.h:27:1  */
static inline ovs_be64
htonll(uint64_t n)
{
    return htonl(1) == 1 ? n : ((uint64_t) htonl(n) << 32) | htonl(n >> 32);
}

#define UINT_MAX  (__INT_MAX__  *2U +1U)
#define CHAR_BIT  __CHAR_BIT__
#define LLONG_MIN  (-__LONG_LONG_MAX__-1LL)
/** clang-extract: from /usr/include/stdlib.h:591:1  */
extern void abort (void) __THROW __attribute__ ((__noreturn__));

#define NULL ((void*)0)
#define OVS_NOT_REACHED() abort()
/** clang-extract: from /src/openvswitch/lib/netlink.h:42:1  */
struct ofpbuf;

/** clang-extract: from /src/openvswitch/include/openvswitch/ofpbuf.h:32:1  */
enum __attribute__((packed)) ofpbuf_source {
    OFPBUF_MALLOC,
    OFPBUF_STACK,
    OFPBUF_STUB
};

/** clang-extract: from /src/openvswitch/include/openvswitch/ofpbuf.h:57:1  */
struct ofpbuf {
    void *base;                 /* First byte of allocated space. */
    void *data;                 /* First byte actually in use. */
    uint32_t size;              /* Number of bytes in use. */
    uint32_t allocated;         /* Number of bytes allocated. */

    void *header;               /* OpenFlow header. */
    void *msg;                  /* message's body */
    struct ovs_list list_node;  /* Private list element for use by owner. */
    enum ofpbuf_source source;  /* Source of memory allocated as 'base'. */
};

/** clang-extract: from /src/openvswitch/include/openvswitch/ofpbuf.h:95:1  */
static inline struct ofpbuf
ofpbuf_const_initializer(const void *data, uint32_t size)
{
    return (struct ofpbuf) {
        .base = CONST_CAST(void *, data),
        .data = CONST_CAST(void *, data),
        .size = size,
        .allocated = size,
        .header = NULL,
        .msg = NULL,
        .list_node = OVS_LIST_POISON,
        .source = OFPBUF_STACK,
    };
}

/** clang-extract: from /src/openvswitch/include/openvswitch/ofpbuf.h:158:1  */
static inline void *ofpbuf_pull(struct ofpbuf *, size_t);

/** clang-extract: from /src/openvswitch/include/openvswitch/ofpbuf.h:257:1  */
static inline void *ofpbuf_pull(struct ofpbuf *b, size_t size)
{
    ovs_assert(b->size >= size);
    void *data = b->data;

    if (!size) {
        return data;
    }

    b->data = (char*)b->data + size;
    b->size = b->size - size;
    return data;
}


/** clang-extract: from /src/openvswitch/lib/packets.h:47:1  */
static inline bool ipv6_addr_is_set(const struct in6_addr *addr);

#define ETH_TYPE_IP            0x0800
#define ETH_TYPE_IPV6          0x86dd
/** clang-extract: from /src/openvswitch/lib/packets.h:1173:1  */
static inline bool ipv6_addr_equals(const struct in6_addr *a,
                                    const struct in6_addr *b)
{
#ifdef IN6_ARE_ADDR_EQUAL
    return IN6_ARE_ADDR_EQUAL(a, b);
#else
    return !memcmp(a, b, sizeof(*a));
#endif
}

/** clang-extract: from /src/openvswitch/lib/packets.h:1196:1  */
static inline bool ipv6_addr_is_set(const struct in6_addr *addr) {
    return !ipv6_addr_equals(addr, &in6addr_any);
}

/** clang-extract: from /src/openvswitch/lib/flow.h:39:1  */
struct minimask;

/** clang-extract: from /src/openvswitch/lib/flow.h:212:1  */
static inline ofp_port_t
u16_to_ofp(uint16_t port)
{
    return OFP_PORT_C(port);
}

/** clang-extract: from /src/openvswitch/lib/flow.h:269:1  */
typedef unsigned long long map_t;

#define MAP_T_BITS (sizeof(map_t) * CHAR_BIT)
#define FLOWMAP_UNITS DIV_ROUND_UP(FLOW_U64S, MAP_T_BITS)
/** clang-extract: from /src/openvswitch/lib/flow.h:282:1  */
struct flowmap {
    map_t bits[FLOWMAP_UNITS];
};

/** clang-extract: from /src/openvswitch/lib/flow.h:519:1  */
struct miniflow {
    struct flowmap map;
    /* Followed by:
     *     uint64_t values[n];
     * where 'n' is miniflow_n_values(miniflow). */
};

/** clang-extract: from /src/openvswitch/lib/flow.h:762:1  */
struct minimask;

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-errors.h:111:1  */
enum ofperr {
    OFPERR_OFPHFC_INCOMPATIBLE = (1 << 30),
    OFPERR_OFPHFC_EPERM,
    OFPERR_OFPBRC_BAD_VERSION,
    OFPERR_OFPBRC_BAD_TYPE,
    OFPERR_OFPBRC_BAD_STAT,
    OFPERR_OFPBRC_BAD_VENDOR,
    OFPERR_OFPBRC_BAD_SUBTYPE,
    OFPERR_OFPBRC_EPERM,
    OFPERR_OFPBRC_BAD_LEN,
    OFPERR_OFPBRC_BUFFER_EMPTY,
    OFPERR_OFPBRC_BUFFER_UNKNOWN,
    OFPERR_OFPBRC_BAD_TABLE_ID,
    OFPERR_OFPBRC_IS_SECONDARY,
    OFPERR_OFPBRC_BAD_PORT,
    OFPERR_OFPBRC_BAD_PACKET,
    OFPERR_OFPBRC_MULTIPART_BUFFER_OVERFLOW,
    OFPERR_OFPBRC_MULTIPART_REQUEST_TIMEOUT,
    OFPERR_OFPBRC_MULTIPART_REPLY_TIMEOUT,
    OFPERR_OFPBRC_MULTIPART_BAD_SCHED,
    OFPERR_OFPBRC_PIPELINE_FIELDS_ONLY,
    OFPERR_OFPBRC_UNKNOWN,
    OFPERR_NXBRC_NXM_INVALID,
    OFPERR_NXBRC_NXM_BAD_TYPE,
    OFPERR_NXBRC_MUST_BE_ZERO,
    OFPERR_NXBRC_BAD_REASON,
    OFPERR_NXBRC_FM_BAD_EVENT,
    OFPERR_NXBRC_UNENCODABLE_ERROR,
    OFPERR_OFPBAC_BAD_TYPE,
    OFPERR_OFPBAC_BAD_LEN,
    OFPERR_OFPBAC_BAD_VENDOR,
    OFPERR_OFPBAC_BAD_VENDOR_TYPE,
    OFPERR_OFPBAC_BAD_OUT_PORT,
    OFPERR_OFPBAC_BAD_ARGUMENT,
    OFPERR_OFPBAC_EPERM,
    OFPERR_OFPBAC_TOO_MANY,
    OFPERR_OFPBAC_BAD_QUEUE,
    OFPERR_OFPBAC_BAD_OUT_GROUP,
    OFPERR_OFPBAC_MATCH_INCONSISTENT,
    OFPERR_OFPBAC_UNSUPPORTED_ORDER,
    OFPERR_OFPBAC_BAD_TAG,
    OFPERR_OFPBAC_BAD_SET_TYPE,
    OFPERR_OFPBAC_BAD_SET_LEN,
    OFPERR_OFPBAC_BAD_SET_ARGUMENT,
    OFPERR_OFPBAC_BAD_SET_MASK,
    OFPERR_OFPBAC_BAD_METER,
    OFPERR_NXBAC_MUST_BE_ZERO,
    OFPERR_NXBAC_BAD_CONJUNCTION,
    OFPERR_NXBAC_BAD_HEADER_TYPE,
    OFPERR_NXBAC_UNKNOWN_ED_PROP,
    OFPERR_NXBAC_BAD_ED_PROP,
    OFPERR_NXBAC_CT_DATAPATH_SUPPORT,
    OFPERR_OFPBIC_UNKNOWN_INST,
    OFPERR_OFPBIC_UNSUP_INST,
    OFPERR_OFPBIC_BAD_TABLE_ID,
    OFPERR_OFPBIC_UNSUP_METADATA,
    OFPERR_OFPBIC_UNSUP_METADATA_MASK,
    OFPERR_OFPBIC_BAD_EXPERIMENTER,
    OFPERR_OFPBIC_BAD_EXP_TYPE,
    OFPERR_OFPBIC_BAD_LEN,
    OFPERR_OFPBIC_EPERM,
    OFPERR_OFPBIC_DUP_INST,
    OFPERR_OFPBMC_BAD_TYPE,
    OFPERR_OFPBMC_BAD_LEN,
    OFPERR_OFPBMC_BAD_TAG,
    OFPERR_OFPBMC_BAD_DL_ADDR_MASK,
    OFPERR_OFPBMC_BAD_NW_ADDR_MASK,
    OFPERR_OFPBMC_BAD_WILDCARDS,
    OFPERR_OFPBMC_BAD_FIELD,
    OFPERR_OFPBMC_BAD_VALUE,
    OFPERR_OFPBMC_BAD_MASK,
    OFPERR_OFPBMC_BAD_PREREQ,
    OFPERR_OFPBMC_DUP_FIELD,
    OFPERR_OFPBMC_EPERM,
    OFPERR_NXBMC_CT_DATAPATH_SUPPORT,
    OFPERR_OFPFMFC_UNKNOWN,
    OFPERR_OFPFMFC_TABLE_FULL,
    OFPERR_OFPFMFC_BAD_TABLE_ID,
    OFPERR_OFPFMFC_OVERLAP,
    OFPERR_OFPFMFC_EPERM,
    OFPERR_OFPFMFC_BAD_TIMEOUT,
    OFPERR_OFPFMFC_BAD_EMERG_TIMEOUT,
    OFPERR_OFPFMFC_BAD_COMMAND,
    OFPERR_OFPFMFC_BAD_FLAGS,
    OFPERR_OFPFMFC_CANT_SYNC,
    OFPERR_OFPFMFC_BAD_PRIORITY,
    OFPERR_OFPFMFC_IS_SYNC,
    OFPERR_OFPFMFC_UNSUPPORTED,
    OFPERR_NXFMFC_HARDWARE,
    OFPERR_NXFMFC_BAD_TABLE_ID,
    OFPERR_NXFMFC_INVALID_TLV_FIELD,
    OFPERR_OFPGMFC_GROUP_EXISTS,
    OFPERR_OFPGMFC_INVALID_GROUP,
    OFPERR_OFPGMFC_WEIGHT_UNSUPPORTED,
    OFPERR_OFPGMFC_OUT_OF_GROUPS,
    OFPERR_OFPGMFC_OUT_OF_BUCKETS,
    OFPERR_OFPGMFC_CHAINING_UNSUPPORTED,
    OFPERR_OFPGMFC_WATCH_UNSUPPORTED,
    OFPERR_OFPGMFC_LOOP,
    OFPERR_OFPGMFC_UNKNOWN_GROUP,
    OFPERR_OFPGMFC_CHAINED_GROUP,
    OFPERR_OFPGMFC_BAD_TYPE,
    OFPERR_OFPGMFC_BAD_COMMAND,
    OFPERR_OFPGMFC_BAD_BUCKET,
    OFPERR_OFPGMFC_BAD_WATCH,
    OFPERR_OFPGMFC_EPERM,
    OFPERR_OFPGMFC_UNKNOWN_BUCKET,
    OFPERR_OFPGMFC_BUCKET_EXISTS,
    OFPERR_OFPPMFC_BAD_PORT,
    OFPERR_OFPPMFC_BAD_HW_ADDR,
    OFPERR_OFPPMFC_BAD_CONFIG,
    OFPERR_OFPPMFC_BAD_ADVERTISE,
    OFPERR_OFPPMFC_EPERM,
    OFPERR_OFPTMFC_BAD_TABLE,
    OFPERR_OFPTMFC_BAD_CONFIG,
    OFPERR_OFPTMFC_EPERM,
    OFPERR_OFPQOFC_BAD_PORT,
    OFPERR_OFPQOFC_BAD_QUEUE,
    OFPERR_OFPQOFC_EPERM,
    OFPERR_NXQOFC_QUEUE_ERROR,
    OFPERR_OFPSCFC_BAD_FLAGS,
    OFPERR_OFPSCFC_BAD_LEN,
    OFPERR_OFPSCFC_EPERM,
    OFPERR_OFPRRFC_STALE,
    OFPERR_OFPRRFC_UNSUP,
    OFPERR_OFPRRFC_BAD_ROLE,
    OFPERR_OFPRRFC_ID_UNSUP,
    OFPERR_OFPRRFC_ID_IN_USE,
    OFPERR_OFPMMFC_UNKNOWN,
    OFPERR_OFPMMFC_METER_EXISTS,
    OFPERR_OFPMMFC_INVALID_METER,
    OFPERR_OFPMMFC_UNKNOWN_METER,
    OFPERR_OFPMMFC_BAD_COMMAND,
    OFPERR_OFPMMFC_BAD_FLAGS,
    OFPERR_OFPMMFC_BAD_RATE,
    OFPERR_OFPMMFC_BAD_BURST,
    OFPERR_OFPMMFC_BAD_BAND,
    OFPERR_OFPMMFC_BAD_BAND_VALUE,
    OFPERR_OFPMMFC_OUT_OF_METERS,
    OFPERR_OFPMMFC_OUT_OF_BANDS,
    OFPERR_OFPTFFC_BAD_TABLE,
    OFPERR_OFPTFFC_BAD_METADATA,
    OFPERR_OFPTFFC_EPERM,
    OFPERR_OFPTFFC_BAD_CAPA,
    OFPERR_OFPTFFC_BAD_MAX_ENT,
    OFPERR_OFPTFFC_BAD_FEATURES,
    OFPERR_OFPTFFC_BAD_COMMAND,
    OFPERR_OFPTFFC_TOO_MANY,
    OFPERR_NXTFFC_DUP_TABLE,
    OFPERR_OFPBPC_BAD_TYPE,
    OFPERR_OFPBPC_BAD_LEN,
    OFPERR_OFPBPC_BAD_VALUE,
    OFPERR_OFPBPC_TOO_MANY,
    OFPERR_OFPBPC_DUP_TYPE,
    OFPERR_OFPBPC_BAD_EXPERIMENTER,
    OFPERR_OFPBPC_BAD_EXP_TYPE,
    OFPERR_OFPBPC_BAD_EXP_VALUE,
    OFPERR_OFPBPC_EPERM,
    OFPERR_OFPACFC_INVALID,
    OFPERR_OFPACFC_UNSUPPORTED,
    OFPERR_OFPACFC_EPERM,
    OFPERR_OFPBFC_UNKNOWN,
    OFPERR_OFPBFC_EPERM,
    OFPERR_OFPBFC_BAD_ID,
    OFPERR_OFPBFC_BUNDLE_EXIST,
    OFPERR_OFPBFC_BUNDLE_CLOSED,
    OFPERR_OFPBFC_OUT_OF_BUNDLES,
    OFPERR_OFPBFC_BAD_TYPE,
    OFPERR_OFPBFC_BAD_FLAGS,
    OFPERR_OFPBFC_MSG_BAD_LEN,
    OFPERR_OFPBFC_MSG_BAD_XID,
    OFPERR_OFPBFC_MSG_UNSUP,
    OFPERR_OFPBFC_MSG_CONFLICT,
    OFPERR_OFPBFC_MSG_TOO_MANY,
    OFPERR_OFPBFC_MSG_FAILED,
    OFPERR_OFPBFC_TIMEOUT,
    OFPERR_OFPBFC_BUNDLE_IN_PROGRESS,
    OFPERR_OFPBFC_SCHED_NOT_SUPPORTED,
    OFPERR_OFPBFC_SCHED_FUTURE,
    OFPERR_OFPBFC_SCHED_PAST,
    OFPERR_OFPBFC_BAD_VERSION,
    OFPERR_OFPMOFC_UNKNOWN,
    OFPERR_OFPMOFC_MONITOR_EXISTS,
    OFPERR_OFPMOFC_INVALID_MONITOR,
    OFPERR_OFPMOFC_UNKNOWN_MONITOR,
    OFPERR_OFPMOFC_BAD_COMMAND,
    OFPERR_OFPMOFC_BAD_FLAGS,
    OFPERR_OFPMOFC_BAD_TABLE_ID,
    OFPERR_OFPMOFC_BAD_OUT,
    OFPERR_NXTTMFC_BAD_COMMAND,
    OFPERR_NXTTMFC_BAD_OPT_LEN,
    OFPERR_NXTTMFC_BAD_FIELD_IDX,
    OFPERR_NXTTMFC_TABLE_FULL,
    OFPERR_NXTTMFC_ALREADY_MAPPED,
    OFPERR_NXTTMFC_DUP_ENTRY,
    OFPERR_NXTTMFC_INVALID_TLV_DEL,
    OFPERR_NXR_NOT_SUPPORTED,
    OFPERR_NXR_STALE,
    OFPERR_NXST_NOT_CONFIGURED
};

/** clang-extract: from /src/openvswitch/lib/nx-match.h:54:1  */
enum ofperr nx_pull_match(struct ofpbuf *, unsigned int match_len,
                          struct match *, ovs_be64 *cookie,
                          ovs_be64 *cookie_mask, bool pipeline_fields_only,
                          const struct tun_table *, const struct vl_mff_map *);

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-actions.h:145:1  */
enum __attribute__((packed)) ofpact_type {
    OFPACT_OUTPUT,
    OFPACT_GROUP,
    OFPACT_CONTROLLER,
    OFPACT_ENQUEUE,
    OFPACT_OUTPUT_REG,
    OFPACT_BUNDLE,
    OFPACT_SET_FIELD,
    OFPACT_SET_VLAN_VID,
    OFPACT_SET_VLAN_PCP,
    OFPACT_STRIP_VLAN,
    OFPACT_PUSH_VLAN,
    OFPACT_SET_ETH_SRC,
    OFPACT_SET_ETH_DST,
    OFPACT_SET_IPV4_SRC,
    OFPACT_SET_IPV4_DST,
    OFPACT_SET_IP_DSCP,
    OFPACT_SET_IP_ECN,
    OFPACT_SET_IP_TTL,
    OFPACT_SET_L4_SRC_PORT,
    OFPACT_SET_L4_DST_PORT,
    OFPACT_REG_MOVE,
    OFPACT_STACK_PUSH,
    OFPACT_STACK_POP,
    OFPACT_DEC_TTL,
    OFPACT_SET_MPLS_LABEL,
    OFPACT_SET_MPLS_TC,
    OFPACT_SET_MPLS_TTL,
    OFPACT_DEC_MPLS_TTL,
    OFPACT_PUSH_MPLS,
    OFPACT_POP_MPLS,
    OFPACT_DEC_NSH_TTL,
    OFPACT_DELETE_FIELD,
    OFPACT_ENCAP,
    OFPACT_DECAP,
    OFPACT_SET_TUNNEL,
    OFPACT_SET_QUEUE,
    OFPACT_POP_QUEUE,
    OFPACT_FIN_TIMEOUT,
    OFPACT_RESUBMIT,
    OFPACT_LEARN,
    OFPACT_CONJUNCTION,
    OFPACT_MULTIPATH,
    OFPACT_NOTE,
    OFPACT_EXIT,
    OFPACT_SAMPLE,
    OFPACT_UNROLL_XLATE,
    OFPACT_CT,
    OFPACT_CT_CLEAR,
    OFPACT_NAT,
    OFPACT_OUTPUT_TRUNC,
    OFPACT_CLONE,
    OFPACT_CHECK_PKT_LARGER,
    OFPACT_DEBUG_RECIRC,
    OFPACT_DEBUG_SLOW,
    OFPACT_METER,
    OFPACT_CLEAR_ACTIONS,
    OFPACT_WRITE_ACTIONS,
    OFPACT_WRITE_METADATA,
    OFPACT_GOTO_TABLE
};

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-actions.h:187:1  */
struct ofpact {
    /* We want the space advantage of an 8-bit type here on every
     * implementation, without giving up the advantage of having a useful type
     * on implementations that support packed enums. */
#ifdef HAVE_PACKED_ENUM
    enum ofpact_type type;      /* OFPACT_*. */
#else
    uint8_t type;               /* OFPACT_* */
#endif

    uint8_t raw;                /* Original type when added, if any. */
    uint16_t len;               /* Length of the action, in bytes, including
                                 * struct ofpact, excluding padding. */
};

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-actions.h:1143:1  */
enum ofperr
ofpacts_pull_openflow_instructions(struct ofpbuf *openflow,
                                   unsigned int instructions_len,
                                   enum ofp_version version,
                                   const struct vl_mff_map *vl_mff_map,
                                   uint64_t *ofpacts_tlv_bitmap,
                                   struct ofpbuf *ofpacts);

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-actions.h:1151:1  */
struct ofpact_check_params {
    /* Input. */
    struct match *match;
    ofp_port_t max_ports;
    uint8_t table_id;
    uint8_t n_tables;

    /* Output. */
    enum ofputil_protocol usable_protocols;
};

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-actions.h:1163:1  */
enum ofperr ofpacts_check_consistency(struct ofpact[], size_t ofpacts_len,
                                      enum ofputil_protocol needed_protocols,
                                      struct ofpact_check_params *);

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-match.h:36:1  */
void ofputil_match_from_ofp10_match(const struct ofp10_match *,
                                    struct match *);

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-match.h:38:1  */
void ofputil_normalize_match(struct match *);

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-match.h:47:1  */
enum ofperr ofputil_pull_ofp11_match(struct ofpbuf *, const struct tun_table *,
                                     const struct vl_mff_map *, struct match *,
                                     uint16_t *padded_match_len);

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-msgs.h:103:1  */
enum ofpraw {
    OFPRAW_OFPT_HELLO,
    OFPRAW_OFPT_ERROR,
    OFPRAW_OFPT_ECHO_REQUEST,
    OFPRAW_OFPT_ECHO_REPLY,
    OFPRAW_OFPT_FEATURES_REQUEST,
    OFPRAW_OFPT10_FEATURES_REPLY,
    OFPRAW_OFPT11_FEATURES_REPLY,
    OFPRAW_OFPT13_FEATURES_REPLY,
    OFPRAW_OFPT_GET_CONFIG_REQUEST,
    OFPRAW_OFPT_GET_CONFIG_REPLY,
    OFPRAW_OFPT_SET_CONFIG,
    OFPRAW_OFPT10_PACKET_IN,
    OFPRAW_OFPT11_PACKET_IN,
    OFPRAW_OFPT12_PACKET_IN,
    OFPRAW_OFPT13_PACKET_IN,
    OFPRAW_NXT_PACKET_IN,
    OFPRAW_NXT_PACKET_IN2,
    OFPRAW_OFPT10_FLOW_REMOVED,
    OFPRAW_OFPT11_FLOW_REMOVED,
    OFPRAW_OFPT15_FLOW_REMOVED,
    OFPRAW_NXT_FLOW_REMOVED,
    OFPRAW_OFPT10_PORT_STATUS,
    OFPRAW_OFPT11_PORT_STATUS,
    OFPRAW_OFPT14_PORT_STATUS,
    OFPRAW_OFPT10_PACKET_OUT,
    OFPRAW_OFPT11_PACKET_OUT,
    OFPRAW_OFPT15_PACKET_OUT,
    OFPRAW_OFPT10_FLOW_MOD,
    OFPRAW_OFPT11_FLOW_MOD,
    OFPRAW_NXT_FLOW_MOD,
    OFPRAW_NXT_GROUP_MOD,
    OFPRAW_OFPT11_GROUP_MOD,
    OFPRAW_OFPT15_GROUP_MOD,
    OFPRAW_OFPT10_PORT_MOD,
    OFPRAW_OFPT11_PORT_MOD,
    OFPRAW_OFPT14_PORT_MOD,
    OFPRAW_OFPT11_TABLE_MOD,
    OFPRAW_OFPT14_TABLE_MOD,
    OFPRAW_OFPT10_BARRIER_REQUEST,
    OFPRAW_OFPT11_BARRIER_REQUEST,
    OFPRAW_OFPT10_BARRIER_REPLY,
    OFPRAW_OFPT11_BARRIER_REPLY,
    OFPRAW_OFPT10_QUEUE_GET_CONFIG_REQUEST,
    OFPRAW_OFPT11_QUEUE_GET_CONFIG_REQUEST,
    OFPRAW_OFPT10_QUEUE_GET_CONFIG_REPLY,
    OFPRAW_OFPT11_QUEUE_GET_CONFIG_REPLY,
    OFPRAW_OFPT12_ROLE_REQUEST,
    OFPRAW_NXT_ROLE_REQUEST,
    OFPRAW_OFPT12_ROLE_REPLY,
    OFPRAW_NXT_ROLE_REPLY,
    OFPRAW_OFPT13_GET_ASYNC_REQUEST,
    OFPRAW_OFPT14_GET_ASYNC_REQUEST,
    OFPRAW_OFPT13_GET_ASYNC_REPLY,
    OFPRAW_OFPT14_GET_ASYNC_REPLY,
    OFPRAW_OFPT13_SET_ASYNC,
    OFPRAW_NXT_SET_ASYNC_CONFIG,
    OFPRAW_NXT_SET_ASYNC_CONFIG2,
    OFPRAW_OFPT14_SET_ASYNC,
    OFPRAW_OFPT13_METER_MOD,
    OFPRAW_ONFT13_ROLE_STATUS,
    OFPRAW_OFPT14_ROLE_STATUS,
    OFPRAW_OFPT14_TABLE_STATUS,
    OFPRAW_NXT_REQUESTFORWARD,
    OFPRAW_ONFT13_REQUESTFORWARD,
    OFPRAW_OFPT14_REQUESTFORWARD,
    OFPRAW_OFPT14_BUNDLE_CONTROL,
    OFPRAW_ONFT13_BUNDLE_CONTROL,
    OFPRAW_OFPT14_BUNDLE_ADD_MESSAGE,
    OFPRAW_ONFT13_BUNDLE_ADD_MESSAGE,
    OFPRAW_OFPST_DESC_REQUEST,
    OFPRAW_OFPST_DESC_REPLY,
    OFPRAW_OFPST10_FLOW_REQUEST,
    OFPRAW_OFPST11_FLOW_REQUEST,
    OFPRAW_NXST_FLOW_REQUEST,
    OFPRAW_OFPST10_FLOW_REPLY,
    OFPRAW_OFPST11_FLOW_REPLY,
    OFPRAW_OFPST13_FLOW_REPLY,
    OFPRAW_OFPST15_FLOW_REPLY,
    OFPRAW_NXST_FLOW_REPLY,
    OFPRAW_OFPST10_AGGREGATE_REQUEST,
    OFPRAW_OFPST11_AGGREGATE_REQUEST,
    OFPRAW_OFPST15_AGGREGATE_REQUEST,
    OFPRAW_NXST_AGGREGATE_REQUEST,
    OFPRAW_OFPST_AGGREGATE_REPLY,
    OFPRAW_OFPST15_AGGREGATE_REPLY,
    OFPRAW_NXST_AGGREGATE_REPLY,
    OFPRAW_OFPST_TABLE_REQUEST,
    OFPRAW_OFPST10_TABLE_REPLY,
    OFPRAW_OFPST11_TABLE_REPLY,
    OFPRAW_OFPST12_TABLE_REPLY,
    OFPRAW_OFPST13_TABLE_REPLY,
    OFPRAW_OFPST10_PORT_REQUEST,
    OFPRAW_OFPST11_PORT_REQUEST,
    OFPRAW_OFPST10_PORT_REPLY,
    OFPRAW_OFPST11_PORT_REPLY,
    OFPRAW_OFPST13_PORT_REPLY,
    OFPRAW_OFPST14_PORT_REPLY,
    OFPRAW_OFPST10_QUEUE_REQUEST,
    OFPRAW_OFPST11_QUEUE_REQUEST,
    OFPRAW_OFPST10_QUEUE_REPLY,
    OFPRAW_OFPST11_QUEUE_REPLY,
    OFPRAW_OFPST13_QUEUE_REPLY,
    OFPRAW_OFPST14_QUEUE_REPLY,
    OFPRAW_NXST_GROUP_REQUEST,
    OFPRAW_OFPST11_GROUP_REQUEST,
    OFPRAW_NXST_GROUP_REPLY,
    OFPRAW_OFPST11_GROUP_REPLY,
    OFPRAW_OFPST13_GROUP_REPLY,
    OFPRAW_NXST_GROUP_DESC_REQUEST,
    OFPRAW_OFPST11_GROUP_DESC_REQUEST,
    OFPRAW_OFPST15_GROUP_DESC_REQUEST,
    OFPRAW_NXST_GROUP_DESC_REPLY,
    OFPRAW_OFPST11_GROUP_DESC_REPLY,
    OFPRAW_NXST_GROUP_FEATURES_REQUEST,
    OFPRAW_OFPST12_GROUP_FEATURES_REQUEST,
    OFPRAW_NXST_GROUP_FEATURES_REPLY,
    OFPRAW_OFPST12_GROUP_FEATURES_REPLY,
    OFPRAW_OFPST13_METER_REQUEST,
    OFPRAW_OFPST13_METER_REPLY,
    OFPRAW_OFPST13_METER_CONFIG_REQUEST,
    OFPRAW_OFPST13_METER_CONFIG_REPLY,
    OFPRAW_OFPST13_METER_FEATURES_REQUEST,
    OFPRAW_OFPST13_METER_FEATURES_REPLY,
    OFPRAW_OFPST13_TABLE_FEATURES_REQUEST,
    OFPRAW_OFPST13_TABLE_FEATURES_REPLY,
    OFPRAW_OFPST14_TABLE_DESC_REQUEST,
    OFPRAW_OFPST14_TABLE_DESC_REPLY,
    OFPRAW_OFPST10_PORT_DESC_REQUEST,
    OFPRAW_OFPST15_PORT_DESC_REQUEST,
    OFPRAW_OFPST10_PORT_DESC_REPLY,
    OFPRAW_OFPST11_PORT_DESC_REPLY,
    OFPRAW_OFPST14_PORT_DESC_REPLY,
    OFPRAW_OFPST14_QUEUE_DESC_REQUEST,
    OFPRAW_OFPST14_QUEUE_DESC_REPLY,
    OFPRAW_OFPST14_FLOW_MONITOR_REQUEST,
    OFPRAW_ONFST13_FLOW_MONITOR_REQUEST,
    OFPRAW_NXST_FLOW_MONITOR_REQUEST,
    OFPRAW_OFPST14_FLOW_MONITOR_REPLY,
    OFPRAW_ONFST13_FLOW_MONITOR_REPLY,
    OFPRAW_NXST_FLOW_MONITOR_REPLY,
    OFPRAW_ONFT13_FLOW_MONITOR_CANCEL,
    OFPRAW_NXT_FLOW_MONITOR_CANCEL,
    OFPRAW_ONFT13_FLOW_MONITOR_PAUSED,
    OFPRAW_NXT_FLOW_MONITOR_PAUSED,
    OFPRAW_ONFT13_FLOW_MONITOR_RESUMED,
    OFPRAW_NXT_FLOW_MONITOR_RESUMED,
    OFPRAW_NXT_SET_FLOW_FORMAT,
    OFPRAW_NXT_FLOW_MOD_TABLE_ID,
    OFPRAW_NXT_SET_PACKET_IN_FORMAT,
    OFPRAW_NXT_FLOW_AGE,
    OFPRAW_NXT_SET_CONTROLLER_ID,
    OFPRAW_NXT_TLV_TABLE_MOD,
    OFPRAW_NXT_TLV_TABLE_REQUEST,
    OFPRAW_NXT_TLV_TABLE_REPLY,
    OFPRAW_NXT_RESUME,
    OFPRAW_NXT_CT_FLUSH_ZONE,
    OFPRAW_NXT_CT_FLUSH,
    OFPRAW_NXST_IPFIX_BRIDGE_REQUEST,
    OFPRAW_NXST_IPFIX_BRIDGE_REPLY,
    OFPRAW_NXST_IPFIX_FLOW_REQUEST,
    OFPRAW_NXST_IPFIX_FLOW_REPLY
};

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-msgs.h:538:1  */
enum ofpraw ofpraw_pull_assert(struct ofpbuf *);

/** clang-extract: from /src/openvswitch/include/openvswitch/ofp-port.h:50:1  */
enum ofperr ofputil_port_from_ofp11(ovs_be32 ofp11_port,
                                    ofp_port_t *ofp10_port);

#define NULL ((void*)0)
/** clang-extract: from /usr/include/pthread.h:43:1  */
enum {
    PTHREAD_MUTEX_TIMED_NP,
    PTHREAD_MUTEX_RECURSIVE_NP,
    PTHREAD_MUTEX_ERRORCHECK_NP,
    PTHREAD_MUTEX_ADAPTIVE_NP,
    PTHREAD_MUTEX_NORMAL = PTHREAD_MUTEX_TIMED_NP,
    PTHREAD_MUTEX_RECURSIVE = PTHREAD_MUTEX_RECURSIVE_NP,
    PTHREAD_MUTEX_ERRORCHECK = PTHREAD_MUTEX_ERRORCHECK_NP,
    PTHREAD_MUTEX_DEFAULT = PTHREAD_MUTEX_NORMAL,
    PTHREAD_MUTEX_FAST_NP = PTHREAD_MUTEX_TIMED_NP
};

#define PTHREAD_ERRORCHECK_MUTEX_INITIALIZER_NP \
 { {  __PTHREAD_MUTEX_INITIALIZER (PTHREAD_MUTEX_ERRORCHECK_NP) } }
/** clang-extract: from /src/openvswitch/include/openvswitch/thread.h:31:1  */
struct OVS_LOCKABLE ovs_mutex {
    pthread_mutex_t lock;
    const char *where;          /* NULL if and only if uninitialized. */
};

#define OVS_MUTEX_INITIALIZER { PTHREAD_ERRORCHECK_MUTEX_INITIALIZER_NP, \
                                "<unlocked>" }
/** clang-extract: from /src/openvswitch/include/openvswitch/token-bucket.h:27:1  */
struct token_bucket {
    /* Configuration settings. */
    unsigned int rate;          /* Tokens added per millisecond. */
    unsigned int burst;         /* Max cumulative tokens credit. */

    /* Current status. */
    unsigned int tokens;        /* Current number of tokens. */
    long long int last_fill;    /* Last time tokens added. */
};

#define TOKEN_BUCKET_INIT(RATE, BURST) { RATE, BURST, 0, LLONG_MIN }
/** clang-extract: from /src/openvswitch/include/openvswitch/vlog.h:53:1  */
enum vlog_level {
    VLL_OFF,
    VLL_EMER,
    VLL_ERR,
    VLL_WARN,
    VLL_INFO,
    VLL_DBG,
    VLL_N_LEVELS
};

/** clang-extract: from /src/openvswitch/include/openvswitch/vlog.h:68:1  */
enum vlog_destination {
    VLF_SYSLOG,
    VLF_CONSOLE,
    VLF_FILE,
    VLF_N_DESTINATIONS,
    VLF_ANY_DESTINATION = -1
};

/** clang-extract: from /src/openvswitch/include/openvswitch/vlog.h:80:1  */
struct vlog_module {
    struct ovs_list list;
    const char *name;             /* User-visible name. */
    int levels[VLF_N_DESTINATIONS]; /* Minimum log level for each
                                       destination. */
    int min_level;                /* Minimum log level for any destination. */
    bool honor_rate_limits;       /* Set false to ignore rate limits. */
};

/** clang-extract: from /src/openvswitch/include/openvswitch/vlog.h:95:1  */
struct vlog_rate_limit {
    struct token_bucket token_bucket;
    time_t first_dropped;       /* Time first message was dropped. */
    time_t last_dropped;        /* Time of most recent message drop. */
    unsigned int n_dropped;     /* Number of messages dropped. */
    struct ovs_mutex mutex;     /* Mutual exclusion for rate limit. */
};

#define VLOG_MSG_TOKENS (60 * 1000)
#define VLOG_RATE_LIMIT_INIT(RATE, BURST)                                 \
        {                                                                 \
            TOKEN_BUCKET_INIT(RATE, OVS_SAT_MUL(BURST, VLOG_MSG_TOKENS)), \
            0,                              /* first_dropped */           \
            0,                              /* last_dropped */            \
            0,                              /* n_dropped */               \
            OVS_MUTEX_INITIALIZER           /* mutex */                   \
        }
/** clang-extract: from /src/openvswitch/include/openvswitch/vlog.h:178:1  */
void vlog_rate_limit(const struct vlog_module *, enum vlog_level,
                     struct vlog_rate_limit *, const char *, ...)
    OVS_PRINTF_FORMAT (4, 5);

#define VLOG_WARN_RL(RL, ...) VLOG_RL(RL, VLL_WARN, __VA_ARGS__)
#define VLOG_RL(RL, LEVEL, ...)                                         \
    do {                                                                \
        enum vlog_level level__ = LEVEL;                                \
        if (this_module.min_level >= level__) {                         \
            vlog_rate_limit(&this_module, level__, RL, __VA_ARGS__);    \
        }                                                               \
    } while (0)
/** clang-extract: from :37:1  */
static struct vlog_module this_module = {{&this_module.list, &this_module.list}, "ofp_flow", {VLL_INFO, VLL_INFO, VLL_INFO}, VLL_INFO, 1};

/** clang-extract: from lib/ofp-flow.c:39:1  */
static struct vlog_rate_limit rl = VLOG_RATE_LIMIT_INIT(1, 5);

/** clang-extract: from lib/ofp-flow.c:41:1  */
struct ofputil_flow_mod_flag {
    uint16_t raw_flag;
    enum ofp_version min_version, max_version;
    enum ofputil_flow_mod_flags flag;
};

/** clang-extract: from lib/ofp-flow.c:47:1  */
static const struct ofputil_flow_mod_flag ofputil_flow_mod_flags[] = {
    { OFPFF_SEND_FLOW_REM,   OFP10_VERSION, 0, OFPUTIL_FF_SEND_FLOW_REM },
    { OFPFF_CHECK_OVERLAP,   OFP10_VERSION, 0, OFPUTIL_FF_CHECK_OVERLAP },
    { OFPFF10_EMERG,         OFP10_VERSION, OFP10_VERSION,
      OFPUTIL_FF_EMERG },
    { OFPFF12_RESET_COUNTS,  OFP12_VERSION, 0, OFPUTIL_FF_RESET_COUNTS },
    { OFPFF13_NO_PKT_COUNTS, OFP13_VERSION, 0, OFPUTIL_FF_NO_PKT_COUNTS },
    { OFPFF13_NO_BYT_COUNTS, OFP13_VERSION, 0, OFPUTIL_FF_NO_BYT_COUNTS },
    { 0, 0, 0, 0 },
};

/** clang-extract: from lib/ofp-flow.c:58:1  */
static enum ofperr
ofputil_decode_flow_mod_flags(ovs_be16 raw_flags_,
                              enum ofp_flow_mod_command command,
                              enum ofp_version version,
                              enum ofputil_flow_mod_flags *flagsp)
{
    uint16_t raw_flags = ntohs(raw_flags_);
    const struct ofputil_flow_mod_flag *f;

    *flagsp = 0;
    for (f = ofputil_flow_mod_flags; f->raw_flag; f++) {
        if (raw_flags & f->raw_flag
            && version >= f->min_version
            && (!f->max_version || version <= f->max_version)) {
            raw_flags &= ~f->raw_flag;
            *flagsp |= f->flag;
        }
    }

    /* In OF1.0 and OF1.1, "add" always resets counters, and other commands
     * never do.
     *
     * In OF1.2 and later, OFPFF12_RESET_COUNTS controls whether each command
     * resets counters. */
    if ((version == OFP10_VERSION || version == OFP11_VERSION)
        && command == OFPFC_ADD) {
        *flagsp |= OFPUTIL_FF_RESET_COUNTS;
    }

    return raw_flags ? OFPERR_OFPFMFC_BAD_FLAGS : 0;
}

/** clang-extract: from lib/ofp-flow.c:147:1  */


#include <defs.h>

static __int64 __fastcall ofputil_decode_flow_mod(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        char a8)
{
  uint16_t v11; // di
  uint16_t v12; // ax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbp
  uint16_t v18; // ax
  __int64 result; // rax
  uint16_t v20; // r8
  uint16_t v21; // ax
  __int64 v22; // rdx
  uint16_t v23; // di
  uint16_t v24; // ax
  uint16_t v25; // di
  uint16_t v26; // ax
  uint32_t v27; // edi
  uint32_t v28; // eax
  uint16_t v29; // ax
  int v30; // eax
  unsigned __int16 v31; // bp
  __int64 v32; // rdx
  uint16_t v33; // r8
  uint16_t v34; // r8
  uint16_t v35; // r8
  __int64 v36; // rsi
  __int64 v37; // rbp
  unsigned __int8 v38; // dl
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  char v42; // al
  uint16_t v43; // ax
  uint16_t v44; // di
  uint16_t v45; // ax
  uint32_t v46; // eax
  __int64 v47; // rdi
  uint32_t v48; // eax
  __int64 v49; // rsi
  __int64 v50; // r13
  __int64 v51; // r14
  __int64 v52; // rbp
  uint32_t v53; // eax
  int v54; // edx
  __int64 v55; // rax
  __int64 v56; // rdx
  uint16_t v57; // di
  uint16_t v58; // ax
  uint16_t v59; // di
  uint16_t v60; // ax
  uint32_t v61; // edi
  uint32_t v62; // eax
  uint16_t v63; // ax
  int v64; // eax
  __int64 v65; // rax
  __int64 v66; // rax
  uint16_t v67; // ax
  uint16_t v68; // di
  __int64 v70; // [rsp+8h] [rbp-E10h]
  unsigned __int8 v71; // [rsp+8h] [rbp-E10h]
  __int64 v72; // [rsp+8h] [rbp-E10h]
  uint16_t v73; // [rsp+8h] [rbp-E10h]
  uint16_t v76; // [rsp+24h] [rbp-DF4h]
  unsigned __int8 v77; // [rsp+24h] [rbp-DF4h]
  uint16_t v78; // [rsp+24h] [rbp-DF4h]
  unsigned __int8 v79; // [rsp+24h] [rbp-DF4h]
  __int64 v80; // [rsp+28h] [rbp-DF0h]
  char *v81; // [rsp+30h] [rbp-DE8h] BYREF
  __int128 v82; // [rsp+38h] [rbp-DE0h]
  char v83[16]; // [rsp+50h] [rbp-DC8h] BYREF
  unsigned int v84; // [rsp+60h] [rbp-DB8h]
  char v85[484]; // [rsp+90h] [rbp-D88h] BYREF
  __int16 v86; // [rsp+274h] [rbp-BA4h]
  __int64 v87; // [rsp+538h] [rbp-8E0h]
  char v88[16]; // [rsp+560h] [rbp-8B8h] BYREF
  char v89[2152]; // [rsp+570h] [rbp-8A8h] BYREF
  unsigned __int64 v90; // [rsp+DD8h] [rbp-40h]

  v11 = *((_WORD *)a2 + 1);
  v90 = __readfsqword(0x28u);
  v12 = ntohs(v11);
  ofpbuf_const_initializer(v83, a2, v12);
  v13 = ofpraw_pull_assert();
  if ( v13 == 28 )
  {
    v37 = ofpbuf_pull(v83, 40LL, v14, v15, 0LL);
    result = ofputil_pull_ofp11_match(v83, a4, a5, v85);
    if ( (_DWORD)result )
      return result;
    *(_DWORD *)(a1 + 40) = ntohs(*(_WORD *)(v37 + 22));
    v38 = *(_BYTE *)(v37 + 17);
    v71 = *a2;
    if ( v38 )
    {
      v40 = *(_QWORD *)(v37 + 8);
      if ( v71 != 2
        || (unsigned __int8)(v38 - 1) > 1u
        || (v80 = *(_QWORD *)(v37 + 8),
            v79 = *(_BYTE *)(v37 + 17),
            v66 = htonll_constprop_0(),
            v40 = v80,
            v38 = v79,
            v66 != v80) )
      {
        v65 = *(_QWORD *)v37;
        *(_QWORD *)(a1 + 56) = v40;
        *(_QWORD *)(a1 + 48) = v65;
        v41 = -1LL;
LABEL_26:
        *(_QWORD *)(a1 + 64) = v41;
        *(_BYTE *)(a1 + 72) = 0;
        *(_WORD *)(a1 + 74) = v38;
        v42 = *(_BYTE *)(v37 + 16);
        *(_BYTE *)(a1 + 73) = v42;
        if ( v42 == -1 )
        {
          if ( v71 == 2 )
            return 1073741900LL;
          result = 1073741900LL;
          if ( (unsigned __int8)(v38 - 3) > 1u )
            return result;
          v67 = ntohs(*(_WORD *)(v37 + 18));
          v68 = *(_WORD *)(v37 + 20);
          *(_WORD *)(a1 + 76) = v67;
          *(_WORD *)(a1 + 78) = ntohs(v68);
          v45 = 0;
        }
        else
        {
          v77 = v38;
          v43 = ntohs(*(_WORD *)(v37 + 18));
          v44 = *(_WORD *)(v37 + 20);
          *(_WORD *)(a1 + 76) = v43;
          *(_WORD *)(a1 + 78) = ntohs(v44);
          if ( v71 <= 4u || v77 )
            v45 = 0;
          else
            v45 = ntohs(*(_WORD *)(v37 + 38));
        }
        *(_WORD *)(a1 + 96) = v45;
        v46 = ntohl(*(_DWORD *)(v37 + 24));
        v47 = *(unsigned int *)(v37 + 28);
        *(_DWORD *)(a1 + 80) = v46;
        result = ofputil_port_from_ofp11(v47, a1 + 84);
        if ( (_DWORD)result )
          return result;
        v48 = -1;
        if ( (unsigned __int8)(*(_BYTE *)(v37 + 17) - 3) <= 1u )
          v48 = ntohl(*(_DWORD *)(v37 + 32));
        *(_DWORD *)(a1 + 88) = v48;
        v31 = *(_WORD *)(v37 + 36);
        goto LABEL_10;
      }
    }
    else
    {
      v39 = htonll_constprop_0();
      v38 = 0;
      v40 = v39;
    }
    *(_QWORD *)(a1 + 48) = v40;
    v41 = *(_QWORD *)v37;
    *(_QWORD *)(a1 + 56) = v40;
    goto LABEL_26;
  }
  if ( v13 == 27 )
  {
    v52 = ofpbuf_pull(v83, 64LL, v14, v15, v16);
    ofputil_match_from_ofp10_match(v52, v85);
    ofputil_normalize_match(v85);
    v53 = htonl(0x3FFFFFu);
    v54 = 0xFFFF;
    if ( (*(_DWORD *)v52 & v53) != 0 )
      v54 = ntohs(*(_WORD *)(v52 + 54));
    *(_DWORD *)(a1 + 40) = v54;
    v78 = ntohs(*(_WORD *)(v52 + 48));
    v55 = htonll_constprop_0();
    v56 = *(_QWORD *)(v52 + 40);
    v57 = *(_WORD *)(v52 + 50);
    *(_QWORD *)(a1 + 48) = v55;
    *(_QWORD *)(a1 + 64) = v56;
    *(_QWORD *)(a1 + 56) = v55;
    v72 = v56;
    v58 = ntohs(v57);
    v59 = *(_WORD *)(v52 + 52);
    *(_WORD *)(a1 + 76) = v58;
    v60 = ntohs(v59);
    v61 = *(_DWORD *)(v52 + 56);
    *(_WORD *)(a1 + 96) = 0;
    *(_WORD *)(a1 + 78) = v60;
    v62 = ntohl(v61);
    LOWORD(v61) = *(_WORD *)(v52 + 60);
    *(_DWORD *)(a1 + 80) = v62;
    v63 = ntohs(v61);
    v64 = u16_to_ofp(v63);
    *(_DWORD *)(a1 + 88) = -1;
    v31 = *(_WORD *)(v52 + 62);
    v32 = v72;
    v33 = v78;
    *(_DWORD *)(a1 + 84) = v64;
    goto LABEL_8;
  }
  if ( v13 != 29 )
    abort();
  v17 = ofpbuf_pull(v83, 32LL, v14, v15, v16);
  v18 = ntohs(*(_WORD *)(v17 + 24));
  result = nx_pull_match(v83, v18, v85, a1 + 48, a1 + 56, 0LL, a4, a5);
  if ( !(_DWORD)result )
  {
    v20 = ntohs(*(_WORD *)(v17 + 8));
    if ( (_BYTE)v20 || (result = 1073741845LL, !*(_QWORD *)(a1 + 56)) )
    {
      v76 = v20;
      v21 = ntohs(*(_WORD *)(v17 + 14));
      v22 = *(_QWORD *)v17;
      v23 = *(_WORD *)(v17 + 10);
      *(_QWORD *)(a1 + 64) = *(_QWORD *)v17;
      *(_DWORD *)(a1 + 40) = v21;
      v70 = v22;
      v24 = ntohs(v23);
      v25 = *(_WORD *)(v17 + 12);
      *(_WORD *)(a1 + 76) = v24;
      v26 = ntohs(v25);
      v27 = *(_DWORD *)(v17 + 16);
      *(_WORD *)(a1 + 78) = v26;
      *(_WORD *)(a1 + 96) = 0;
      v28 = ntohl(v27);
      LOWORD(v27) = *(_WORD *)(v17 + 20);
      *(_DWORD *)(a1 + 80) = v28;
      v29 = ntohs(v27);
      v30 = u16_to_ofp(v29);
      *(_DWORD *)(a1 + 88) = -1;
      v31 = *(_WORD *)(v17 + 22);
      v32 = v70;
      v33 = v76;
      *(_DWORD *)(a1 + 84) = v30;
LABEL_8:
      *(_BYTE *)(a1 + 72) = v32 != -1;
      if ( (a3 & 0x1FA) != 0 )
      {
        *(_WORD *)(a1 + 74) = (unsigned __int8)v33;
        *(_BYTE *)(a1 + 73) = HIBYTE(v33);
      }
      else
      {
        if ( v33 > 0xFFu && (unsigned int)dword_4144 > 2 )
        {
          v73 = v33;
          vlog_rate_limit(
            &this_module,
            3LL,
            &rl,
            "flow_mod has explicit table_id but flow_mod_table_id extension is not enabled");
          v33 = v73;
        }
        *(_WORD *)(a1 + 74) = v33;
        *(_BYTE *)(a1 + 73) = -1;
      }
LABEL_10:
      if ( !v87 || (v34 = htons(0x800u), result = 1073741861LL, v86 == v34) )
      {
        if ( !(unsigned __int8)ipv6_addr_is_set(v88) && !(unsigned __int8)ipv6_addr_is_set(v89)
          || (v35 = htons(0x86DDu), result = 1073741861LL, v86 == v35) )
        {
          result = 1073741905LL;
          if ( *(_WORD *)(a1 + 74) <= 4u )
          {
            v36 = v84;
            *(_QWORD *)(a1 + 120) = 0LL;
            result = ofpacts_pull_openflow_instructions(v83, v36, *a2, a5, a1 + 120, a6);
            if ( !(_DWORD)result )
            {
              v49 = *(unsigned __int16 *)(a1 + 74);
              v50 = *(_QWORD *)(a6 + 8);
              v51 = *(unsigned int *)(a6 + 16);
              *(_QWORD *)(a1 + 104) = v50;
              *(_QWORD *)(a1 + 112) = v51;
              result = ofputil_decode_flow_mod_flags(v31, v49, *a2, a1 + 92);
              if ( !(_DWORD)result )
              {
                if ( (*(_BYTE *)(a1 + 92) & 0x20) != 0 )
                {
                  return *(_DWORD *)(a1 + 76) == 0 ? 1073741899 : 1073741904;
                }
                else
                {
                  v82 = 0LL;
                  v81 = v85;
                  LODWORD(v82) = a7;
                  BYTE4(v82) = *(_BYTE *)(a1 + 73);
                  BYTE5(v82) = a8;
                  result = ofpacts_check_consistency(v50, v51, a3, &v81);
                  if ( !(_DWORD)result )
                  {
                    minimatch_init(a1 + 16, v85);
                    return 0LL;
                  }
                }
              }
            }
          }
        }
      }
    }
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
    
    *(void **)(0xbabe0000) = ofputil_decode_flow_mod;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
