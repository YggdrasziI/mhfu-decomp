/* unit_09A884C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A884C8_lobby_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Quest {
    s32 flags;   /* 0x00 */
    s32 fee;     /* 0x04 */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 text;    /* 0x14 */
    u16 id;      /* 0x18 */
    s8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 cond;     /* 0x1D */
    s8 unk1E;
    s8 unk1F;
    s32 unk20;
    u16 unk24;
    s16 unk26;
    s32 unk28;
    u16 unk2C;
    s16 unk2E;
} Quest;

typedef struct Board {
    char pad0[0x58];
    u16 questId;   /* 0x58 */
    u8 page;       /* 0x5A */
    char pad5B[5];
    s16 cursor;    /* 0x60 */
    char pad62[5];
    s8 step;       /* 0x67 */
    char pad68[2];
    s8 tab;        /* 0x6A */
    char pad6B[5];
    s32 *list;     /* 0x70 */
    char *base;    /* 0x74 */
    char *extra;   /* 0x78 */
    char pad7C[0x83E];
    u8 counts[8];  /* 0x8BA */
} Board;

static inline u8 bit(u32 f, s32 i) {
    return ((f >> i) & 1) != 0;
}

s8 func_09A884C8_lobby_task(Board *o, Quest *q) {
    u32 flags;
    s8 i;

    flags = q->flags;
    if (flags & 0x400000) {
        return 5;
    }
    i = 4;
    while (bit(flags, i) ^ 1) {
        i--;
        if (i < 0) {
            return 0;
        }
    }
    return i;
}
