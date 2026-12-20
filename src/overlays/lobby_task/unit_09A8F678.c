/* unit_09A8F678: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F678_lobby_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Addr {
    u8 b[6];
    u8 b6;
    u8 b7;
} Addr;

typedef struct Room {
    s32 id;       /* 0x00 */
    u8 unk4;
    u8 unk5;
    u8 count;     /* 0x06 */
    u8 max;       /* 0x07 */
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    char pad11[2];
    u8 valid;     /* 0x13 */
    Addr addr;    /* 0x14 */
} Room; /* 0x1C */

typedef struct Menu {
    s8 unk0;
    s8 step;      /* 0x01 */
    s8 cursor;    /* 0x02 */
    s8 count;     /* 0x03 */
    u16 roomId;   /* 0x04 */
    char pad6;
    s8 tab;       /* 0x07 */
    char pad8;
    s8 unk9;
    u16 result;   /* 0x0A */
    char padC[0x10];
    char *addr;   /* 0x1C */
    Room room[4]; /* 0x20 */
    char pad90[0x12];
    char info[0x42]; /* 0xA2 */
    char text[0x40]; /* 0xE4 */
} Menu;

static inline s32 addr_cmp(Addr *a, Addr *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (b->b[i] < a->b[i]) {
            return -1;
        }
        if (a->b[i] < b->b[i]) {
            return 1;
        }
    }
    return 0;
}

Room *func_09A8F678_lobby_task(Menu *o) {
    Addr *addr;
    s32 i;

    addr = (Addr *)o->addr;
    for (i = 0; i < 4; i++) {
        Room *r = &o->room[i];
        if (addr_cmp(addr, &r->addr) == 0) {
            o->cursor = i;
            return &o->room[i];
        }
    }
    return 0;
}
