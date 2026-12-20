/* unit_09AEF670: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF670_lobby_task.
 */

/* Chooses the shop kind from the speaker's type (+0x480): 7 gives 1, 5 gives 0. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s8 b[18];
} B18;

typedef struct {
    s8 b[16];
} B16;

typedef struct {
    u8 b[3];
} U3;

typedef struct {
    s16 a;
    s16 b;
} S2;

typedef struct {
    float a;
    float b;
} F2;

typedef struct {
    s8 unk0;
    u8 unk1;
    s8 unk2;
    s8 unk3;
    s16 unk4;
    s8 unk6;
    U3 unk7;
    U3 unkA;
    s8 unkD;
    s8 unkE;
    u8 unkF;
    u16 unk10;
    S2 unk12;
    u8 unk16;
    float unk18;
    float unk1C;
    u16 unk20;
    u16 unk22;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u8 unk28;
    s8 unk29;
    s16 unk2A;
    u8 unk2C;
    s32 unk30;
    F2 unk34;
    F2 unk3C;
    U3 unk44;
    U3 unk47;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    B18 unk4E;
    B16 name;
} Rec;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
typedef struct {
    /* 0x00 */ s32 price;
    /* 0x04 */ s32 state;
    /* 0x08 */ Rec rec;
} Entry;

typedef struct {
    /* 0x00 */ u8 last;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ s8 step;
    /* 0x03 */ u8 kind;
    /* 0x04 */ s8 count;
    /* 0x05 */ s8 mode;
    /* 0x06 */ s8 cur;
    /* 0x07 */ u8 lines;
    /* 0x08 */ s8 yesno;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ u8 limit;
    /* 0x0B */ s8 page;
    /* 0x0C */ s16 timer;
    /* 0x0E */ s16 flags;
    /* 0x10 */ char *text;
    /* 0x14 */ Entry ent[5];
    /* 0x26C */ s8 name[16];
} Menu;



void func_09AEF670_lobby_task(Menu *m, u8 *npc) {
    switch (npc[0x480]) {
    case 5:
        m->kind = 0;
        break;
    case 7:
        m->kind = 1;
        break;
    }
}
