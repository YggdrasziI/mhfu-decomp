/* unit_09AA83A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA83A0_lobby_task.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 slot0;
    s16 slot1;
    s16 slot2;
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots slots;
} Equip; /* 0xC */

typedef struct {
    char pad0[0x548];
    Equip equip[1];
} Game;

typedef struct {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 unkE;   /* 0x0E */
} Entry; /* 0x10 */

typedef struct {
    s32 unk0;
    char pad4[4];
    char *text;  /* 0x08 */
    char padC[4];
    Entry *list; /* 0x10 */
    char pad14[8];
    s32 equip;   /* 0x1C */
    char pad20[2];
    s8 unk22;
    char pad23[2];
    s8 mode;     /* 0x25 */
    char pad26[3];
    s8 unk29;
    s8 unk2A;
    char pad2B[7];
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 cur;     /* 0x40 */
    s32 unk44;
    s32 count;   /* 0x48 */
    s32 flags;   /* 0x4C */
    char pad50[2];
    Equip unk52;
    Equip unk5E;
    char pad6A[2];
    Entry ent[0x4ED];  /* 0x6C */
    Entry ent2[0x4ED]; /* 0x4F3C */
} Menu;

typedef struct {
    u16 unk0[2];
    struct {
        u16 id;
        s16 n;
    } mat[4]; /* 0x04 */
    u16 unk14[3];
} Recipe; /* 0x1A */

extern Recipe D_0894E628[];

extern void func_09AA5C80_lobby_task(Menu *, u16, s32);

void func_09AA83A0_lobby_task(Menu *o) {
    Entry *e = &o->list[o->cur];
    Recipe *r = &D_0894E628[e->unkE];
    s32 i;

    for (i = 0; i < 4; i++) {
        if (r->mat[i].id != 0) {
            func_09AA5C80_lobby_task(o, r->mat[i].id, r->mat[i].n * o->unk44);
        }
    }
}
