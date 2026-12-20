/* unit_09B81258: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81258_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B80F00_game_task(char *);

static inline void copy_q(char *s, char *d) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

static inline void link(char *p) {
    char *g;
    char *n;

    g = D_09C18FD0_game_task;
    n = *(char **)(g + 0x502C);
    if (n == 0) {
        *(char **)(g + 0x502C) = p;
    } else {
        *(char **)(p + 4) = n;
        *(char **)(p + 8) = 0;
        *(char **)(*(char **)(g + 0x502C) + 8) = p;
        *(char **)(g + 0x502C) = p;
    }
    *(char **)(g + 0x5030) = p;
    *(s32 *)(g + 0x5034) += 1;
}

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xE0);
    p = func_09B67158_game_task(0xE0, mem);
    if (p != 0) {
        p = func_09B80F00_game_task(p);
    }
    return p;
}

static inline void init(char *p, char *o, s32 kind) {
    *(u8 *)(p + 0xC) = 9;
    *(u8 *)(p + 0xD) = kind;
    *(u8 *)(p + 0x15) = *(u8 *)(o + 0x15);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0xF);
    *(s32 *)(p + 0x10) = *(s32 *)(o + 0x10);
    *(u16 *)(p + 0x66) = *(u16 *)(o + 0x66);
    *(u16 *)(p + 0x18) = *(u16 *)(o + 0x18);
    *(u8 *)(p + 0x8A) = 0;
    copy_q(o + 0x40, p + 0x40);
    link(p);
}

void func_09B81258_game_task(char *o) {
    s32 kind;
    char *mem;
    char *p;

    switch (*(u8 *)(o + 0xD)) {
    case 0:
    case 7:
    case 8:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x26:
    case 0x37:
        kind = 9;
        break;
    case 1:
        kind = 0x3;
        break;
    case 2:
    case 0x29:
    case 0x38:
        kind = 0xa;
        break;
    case 4:
        kind = 0x5;
        break;
    case 0x14:
        kind = 0x15;
        break;
    case 0x16:
        kind = 0x17;
        break;
    case 0x2a:
        kind = 0x2b;
        break;
    default:
        return;
    }
    mem = func_08859B44(D_09C18FD0_game_task + 0x5000, 0xE0, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        init(p, o, kind);
    }
}
