/* unit_09A8F170: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F170_lobby_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Mac {
    u8 b[6];
} Mac;

typedef struct Pair {
    u8 x;
    u8 y;
} Pair;

typedef struct Addr {
    Mac mac;
    Pair tail;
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

typedef struct Info {
    Addr addr;       /* 0x00 */
    char pad8[0x48];
    s32 id;          /* 0x50 */
    u8 d54;
    u8 d55;
    u8 d56;
    u8 d57;
    char pad58[4];
    u8 d5C;
    u8 d5D;
    u8 d5E;
    u8 d5F;
    u8 d60;
    u8 d61;
    u8 d62;
    u8 d63;
} Info; /* 0x64 */

typedef struct Net {
    char pad0[0x12D8];
    s8 count;        /* 0x12D8 */
    char pad12D9[3];
    Info info[20];   /* 0x12DC */
} Net;

extern Net *D_09A0B544;

extern void memset(void *, s32, s32);

void func_09A8F170_lobby_task(Menu *o) {
    s32 i;

    o->count = D_09A0B544->count;
    for (i = 0; i < o->count; i++) {
        Info *s = &D_09A0B544->info[(s8)i];
        Room *r = &o->room[i];
        r->addr.mac = s->addr.mac;
        r->addr.tail = s->addr.tail;
        r->id = s->id;
        r->unk5 = s->d54;
        r->count = s->d56;
        r->max = s->d55;
        r->unk8 = s->d57;
        r->unk9 = s->d5C;
        r->unkA = s->d5D;
        r->unkB = s->d5E;
        r->unkC = s->d5F;
        r->unkD = s->d60;
        r->unkE = s->d61;
        r->unkF = s->d62;
        r->unk10 = s->d63;
        r->valid = 1;
    }
    for (i = o->count; i < 4; i++) {
        Room *r = &o->room[i];
        memset(&r->addr, 0, 8);
        r->id = 0;
        r->unk5 = 0;
        r->count = 0;
        r->max = 0;
        r->unk8 = 0;
        r->unk9 = 0;
        r->unkA = 0;
        r->unkB = 0;
        r->unkC = 0;
        r->unkD = 0;
        r->unkE = 0;
        r->unkF = 0;
        r->unk10 = 0;
        r->valid = 0;
    }
}
