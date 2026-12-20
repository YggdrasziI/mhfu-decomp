/* unit_09AA5550: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5550_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
typedef struct { s16 a, b, c; } Gems;
typedef struct { u8 used; u8 kind; u16 id; u16 level; Gems gems; } Equip;
typedef struct { s32 price; s32 unk4; s16 state; u16 kind; u16 id; u16 op; } Entry;
typedef struct {
    char *owner;           /* 0x00 */
    char unk4[4];
    char *text;            /* 0x08 */
    char unkC[4];
    Entry *list;           /* 0x10 */
    char unk14[8];
    s32 slot;              /* 0x1C */
    char unk20[2];
    s8 page;               /* 0x22 */
    char unk23;
    s8 mode;               /* 0x24 */
    s8 type;               /* 0x25 */
    char unk26[3];
    s8 unk29;              /* 0x29 */
    s8 error;              /* 0x2A */
    s8 unk2B;              /* 0x2B */
    s8 unk2C;              /* 0x2C */
    char unk2D[5];
    s16 scroll;            /* 0x32 */
    s16 unk34;             /* 0x34 */
    s16 unk36;             /* 0x36 */
    u16 unk38;             /* 0x38 */
    char unk3A[2];
    s16 cursor;            /* 0x3C */
    char unk3E[2];
    s32 idx;               /* 0x40 */
    char unk44[4];
    s32 count;             /* 0x48 */
    u32 flags;             /* 0x4C */
    char unk50[2];
    Equip cur;             /* 0x52 */
    Equip next;            /* 0x5E */
    char unk6A[2];
    Entry list2[0x4ED];    /* 0x6C */
    Entry items[0x4ED];    /* 0x4F3C */
    char unk9E0C[4];
    u16 tab[4];            /* 0x9E10 */
    u16 unk9E18;           /* 0x9E18 */
    u8 unk9E1A;            /* 0x9E1A */
} Shop;

extern s32 func_09AA6678_lobby_task(Shop *, u8, u16);
extern u16 func_09AA5470_lobby_task(Shop *, u16, u16);
extern void func_09AA17C8_lobby_task(Shop *, u8, u16, u16);

void func_09AA5550_lobby_task(Shop *o) {
    Entry *e = &o->list[o->idx];
    u8 kind = e->kind;
    u16 id = e->id;
    u16 level;

    if ((u8)func_09AA6678_lobby_task(o, kind, id) == 1) {
        level = func_09AA5470_lobby_task(o, o->cur.level, e->op);
        o->next = o->cur;
        o->next.level = level;
    } else if (kind < 5) {
        level = o->cur.level + 1;
        o->next = o->cur;
        o->next.level = level;
    } else {
        func_09AA17C8_lobby_task(o, kind, id, 0);
    }
}
}
