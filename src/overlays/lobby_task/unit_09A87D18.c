/* unit_09A87D18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87D18_lobby_task.
 */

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
    s32 base;      /* 0x74 */
    s32 extra;     /* 0x78 */
    char pad7C[0x83E];
    u8 counts[8];  /* 0x8BA */
} Board;
extern s32 D_09B03F40_lobby_task;
extern s32 D_09B03F44_lobby_task;
extern s32 D_09B03F48_lobby_task;
extern s32 D_09B03F4C_lobby_task;
extern s32 D_09B03F50_lobby_task;
extern u16 D_09B03F58_lobby_task;
extern s8 D_09B03F5A_lobby_task;
extern s8 D_09B03F5B_lobby_task;
extern s8 D_09B03F5C_lobby_task;
extern u8 D_09B03F5D_lobby_task;
extern s8 D_09B03F5E_lobby_task;
extern s8 D_09B03F5F_lobby_task;
extern s32 D_09B03F60_lobby_task;
extern u16 D_09B03F64_lobby_task;
extern s16 D_09B03F66_lobby_task;
extern s32 D_09B03F68_lobby_task;
extern u16 D_09B03F6C_lobby_task;
extern s16 D_09B03F6E_lobby_task;
extern char **D_09B03F54_lobby_task;
extern char D_09B049D8_lobby_task;
extern char *D_08A631A0;

extern int func_0880ED70(char *, char *);
extern Quest *func_09A88328_lobby_task(Board *, u16);
extern Quest *func_09A88400_lobby_task(Board *, u16);

static inline Quest *load_extra(Board *o, u16 id) {
    Quest *q;
    s32 *t;
    char **d;
    char **e;
    Quest *r;

    q = func_09A88400_lobby_task(o, id);
    if (q == 0) {
        r = (Quest *)&D_09B03F40_lobby_task;
        D_09B03F40_lobby_task = 1;
        D_09B03F44_lobby_task = 0;
        D_09B03F48_lobby_task = 0;
        D_09B03F4C_lobby_task = 0;
        D_09B03F50_lobby_task = 90000;
        D_09B03F58_lobby_task = id;
        D_09B03F5A_lobby_task = 1;
        D_09B03F5B_lobby_task = 0;
        D_09B03F5C_lobby_task = 2;
        D_09B03F5D_lobby_task = 0;
        D_09B03F5E_lobby_task = 1;
        D_09B03F5F_lobby_task = 0;
        D_09B03F60_lobby_task = 0;
        D_09B03F64_lobby_task = 0;
        D_09B03F66_lobby_task = 0;
        D_09B03F68_lobby_task = 0;
        D_09B03F6C_lobby_task = 0;
        D_09B03F6E_lobby_task = 0;
        d = D_09B03F54_lobby_task;
        func_0880ED70(*d++, &D_09B049D8_lobby_task);
        func_0880ED70(*d++, &D_09B049D8_lobby_task);
        func_0880ED70(*d++, &D_09B049D8_lobby_task);
        func_0880ED70(*d++, &D_09B049D8_lobby_task);
        e = d;
        func_0880ED70(*e++, &D_09B049D8_lobby_task);
        func_0880ED70(*e, &D_09B049D8_lobby_task);
    } else {
        r = (Quest *)&D_09B03F40_lobby_task;
        D_09B03F40_lobby_task = q->flags;
        D_09B03F44_lobby_task = q->fee;
        D_09B03F48_lobby_task = q->unk8;
        D_09B03F4C_lobby_task = q->unkC;
        D_09B03F50_lobby_task = q->unk10;
        D_09B03F58_lobby_task = q->id;
        D_09B03F5A_lobby_task = q->unk1A;
        D_09B03F5B_lobby_task = q->unk1B;
        D_09B03F5C_lobby_task = q->unk1C;
        D_09B03F5D_lobby_task = q->cond;
        D_09B03F5E_lobby_task = q->unk1E;
        D_09B03F5F_lobby_task = q->unk1F;
        D_09B03F60_lobby_task = q->unk20;
        D_09B03F64_lobby_task = q->unk24;
        D_09B03F66_lobby_task = q->unk26;
        D_09B03F68_lobby_task = q->unk28;
        D_09B03F6C_lobby_task = q->unk2C;
        D_09B03F6E_lobby_task = q->unk2E;
        t = (s32 *)(*(char **)(q->text + o->extra + *(s32 *)(D_08A631A0 + 0xF7A574) * 4) + o->extra);
        d = D_09B03F54_lobby_task;
        func_0880ED70(*d++, (char *)(t[0] + o->extra));
        func_0880ED70(*d++, (char *)(t[1] + o->extra));
        func_0880ED70(*d++, (char *)(t[2] + o->extra));
        func_0880ED70(*d++, (char *)(t[3] + o->extra));
        e = d;
        func_0880ED70(*e++, (char *)(t[4] + o->extra));
        func_0880ED70(*e, (char *)(t[5] + o->extra));
    }
    return r;
}

static inline Quest *load_base(Board *o, u16 id) {
    Quest *q;
    s32 *t;
    char **d;
    char **e;
    Quest *r;

    q = func_09A88328_lobby_task(o, id);
    if (q == 0) {
        r = (Quest *)&D_09B03F40_lobby_task;
        D_09B03F40_lobby_task = 1;
        D_09B03F44_lobby_task = 0;
        D_09B03F48_lobby_task = 0;
        D_09B03F4C_lobby_task = 0;
        D_09B03F50_lobby_task = 90000;
        D_09B03F58_lobby_task = id;
        D_09B03F5A_lobby_task = 1;
        D_09B03F5B_lobby_task = 0;
        D_09B03F5C_lobby_task = 2;
        D_09B03F5D_lobby_task = 0;
        D_09B03F5E_lobby_task = 1;
        D_09B03F5F_lobby_task = 0;
        D_09B03F60_lobby_task = 0;
        D_09B03F64_lobby_task = 0;
        D_09B03F66_lobby_task = 0;
        D_09B03F68_lobby_task = 0;
        D_09B03F6C_lobby_task = 0;
        D_09B03F6E_lobby_task = 0;
        d = D_09B03F54_lobby_task;
        func_0880ED70(*d++, &D_09B049D8_lobby_task);
        func_0880ED70(*d++, &D_09B049D8_lobby_task);
        func_0880ED70(*d++, &D_09B049D8_lobby_task);
        func_0880ED70(*d++, &D_09B049D8_lobby_task);
        e = d;
        func_0880ED70(*e++, &D_09B049D8_lobby_task);
        func_0880ED70(*e, &D_09B049D8_lobby_task);
    } else {
        r = (Quest *)&D_09B03F40_lobby_task;
        D_09B03F40_lobby_task = q->flags;
        D_09B03F44_lobby_task = q->fee;
        D_09B03F48_lobby_task = q->unk8;
        D_09B03F4C_lobby_task = q->unkC;
        D_09B03F50_lobby_task = q->unk10;
        D_09B03F58_lobby_task = q->id;
        D_09B03F5A_lobby_task = q->unk1A;
        D_09B03F5B_lobby_task = q->unk1B;
        D_09B03F5C_lobby_task = q->unk1C;
        D_09B03F5D_lobby_task = q->cond;
        D_09B03F5E_lobby_task = q->unk1E;
        D_09B03F5F_lobby_task = q->unk1F;
        D_09B03F60_lobby_task = q->unk20;
        D_09B03F64_lobby_task = q->unk24;
        D_09B03F66_lobby_task = q->unk26;
        D_09B03F68_lobby_task = q->unk28;
        D_09B03F6C_lobby_task = q->unk2C;
        D_09B03F6E_lobby_task = q->unk2E;
        t = (s32 *)(*(char **)(q->text + o->base + *(s32 *)(D_08A631A0 + 0xF7A574) * 4) + o->base);
        d = D_09B03F54_lobby_task;
        func_0880ED70(*d++, (char *)(t[0] + o->base));
        func_0880ED70(*d++, (char *)(t[1] + o->base));
        func_0880ED70(*d++, (char *)(t[2] + o->base));
        func_0880ED70(*d++, (char *)(t[3] + o->base));
        e = d;
        func_0880ED70(*e++, (char *)(t[4] + o->base));
        func_0880ED70(*e, (char *)(t[5] + o->base));
    }
    return r;
}

Quest *func_09A87D18_lobby_task(Board *o, u16 id) {
    Quest *q;

    if (id >= 60000) {
        q = load_extra(o, id);
    } else {
        q = load_base(o, id);
    }
    return q;
}
