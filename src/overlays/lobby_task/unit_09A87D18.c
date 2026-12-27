/* unit_09A87D18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87D18_lobby_task.
 */
#include "unk_shop.h"
#include "unk_main.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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
extern Unk08A631A0 *D_08A631A0;

extern int strcpy(char *, char *);
extern Unk09A87D08_r *func_09A88328_lobby_task(Unk09B23820 *, u16);
extern Unk09A87D08_r *func_09A88400_lobby_task(Unk09B23820 *, u16);

static inline Unk09A87D08_r *load_extra(Unk09B23820 *o, u16 id) {
    Unk09A87D08_r *q;
    s32 *t;
    char **d;
    char **e;
    Unk09A87D08_r *r;

    q = func_09A88400_lobby_task(o, id);
    if (q == 0) {
        r = (Unk09A87D08_r *)&D_09B03F40_lobby_task;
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
        strcpy(*d++, &D_09B049D8_lobby_task);
        strcpy(*d++, &D_09B049D8_lobby_task);
        strcpy(*d++, &D_09B049D8_lobby_task);
        strcpy(*d++, &D_09B049D8_lobby_task);
        e = d;
        strcpy(*e++, &D_09B049D8_lobby_task);
        strcpy(*e, &D_09B049D8_lobby_task);
    } else {
        r = (Unk09A87D08_r *)&D_09B03F40_lobby_task;
        D_09B03F40_lobby_task = q->unk0;
        D_09B03F44_lobby_task = q->unk4;
        D_09B03F48_lobby_task = q->unk8;
        D_09B03F4C_lobby_task = q->unkC;
        D_09B03F50_lobby_task = q->unk10;
        D_09B03F58_lobby_task = q->unk18;
        D_09B03F5A_lobby_task = q->unk1A;
        D_09B03F5B_lobby_task = q->unk1B;
        D_09B03F5C_lobby_task = q->unk1C;
        D_09B03F5D_lobby_task = q->unk1D;
        D_09B03F5E_lobby_task = q->unk1E;
        D_09B03F5F_lobby_task = q->unk1F;
        D_09B03F60_lobby_task = q->unk20;
        D_09B03F64_lobby_task = q->unk24;
        D_09B03F66_lobby_task = q->unk26;
        D_09B03F68_lobby_task = q->unk28;
        D_09B03F6C_lobby_task = q->unk2C;
        D_09B03F6E_lobby_task = q->unk2E;
        t = (s32 *)(*(char **)(q->unk14 + *(s32 *)&o->unk78 + D_08A631A0->unkF7A574 * 4) + *(s32 *)&o->unk78);
        d = D_09B03F54_lobby_task;
        strcpy(*d++, (char *)(t[0] + *(s32 *)&o->unk78));
        strcpy(*d++, (char *)(t[1] + *(s32 *)&o->unk78));
        strcpy(*d++, (char *)(t[2] + *(s32 *)&o->unk78));
        strcpy(*d++, (char *)(t[3] + *(s32 *)&o->unk78));
        e = d;
        strcpy(*e++, (char *)(t[4] + *(s32 *)&o->unk78));
        strcpy(*e, (char *)(t[5] + *(s32 *)&o->unk78));
    }
    return r;
}

static inline Unk09A87D08_r *load_base(Unk09B23820 *o, u16 id) {
    Unk09A87D08_r *q;
    s32 *t;
    char **d;
    char **e;
    Unk09A87D08_r *r;

    q = func_09A88328_lobby_task(o, id);
    if (q == 0) {
        r = (Unk09A87D08_r *)&D_09B03F40_lobby_task;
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
        strcpy(*d++, &D_09B049D8_lobby_task);
        strcpy(*d++, &D_09B049D8_lobby_task);
        strcpy(*d++, &D_09B049D8_lobby_task);
        strcpy(*d++, &D_09B049D8_lobby_task);
        e = d;
        strcpy(*e++, &D_09B049D8_lobby_task);
        strcpy(*e, &D_09B049D8_lobby_task);
    } else {
        r = (Unk09A87D08_r *)&D_09B03F40_lobby_task;
        D_09B03F40_lobby_task = q->unk0;
        D_09B03F44_lobby_task = q->unk4;
        D_09B03F48_lobby_task = q->unk8;
        D_09B03F4C_lobby_task = q->unkC;
        D_09B03F50_lobby_task = q->unk10;
        D_09B03F58_lobby_task = q->unk18;
        D_09B03F5A_lobby_task = q->unk1A;
        D_09B03F5B_lobby_task = q->unk1B;
        D_09B03F5C_lobby_task = q->unk1C;
        D_09B03F5D_lobby_task = q->unk1D;
        D_09B03F5E_lobby_task = q->unk1E;
        D_09B03F5F_lobby_task = q->unk1F;
        D_09B03F60_lobby_task = q->unk20;
        D_09B03F64_lobby_task = q->unk24;
        D_09B03F66_lobby_task = q->unk26;
        D_09B03F68_lobby_task = q->unk28;
        D_09B03F6C_lobby_task = q->unk2C;
        D_09B03F6E_lobby_task = q->unk2E;
        t = (s32 *)(*(char **)(q->unk14 + *(s32 *)&o->unk74 + D_08A631A0->unkF7A574 * 4) + *(s32 *)&o->unk74);
        d = D_09B03F54_lobby_task;
        strcpy(*d++, (char *)(t[0] + *(s32 *)&o->unk74));
        strcpy(*d++, (char *)(t[1] + *(s32 *)&o->unk74));
        strcpy(*d++, (char *)(t[2] + *(s32 *)&o->unk74));
        strcpy(*d++, (char *)(t[3] + *(s32 *)&o->unk74));
        e = d;
        strcpy(*e++, (char *)(t[4] + *(s32 *)&o->unk74));
        strcpy(*e, (char *)(t[5] + *(s32 *)&o->unk74));
    }
    return r;
}

Unk09A87D08_r *func_09A87D18_lobby_task(Unk09B23820 *o, u16 id) {
    Unk09A87D08_r *q;

    if (id >= 60000) {
        q = load_extra(o, id);
    } else {
        q = load_base(o, id);
    }
    return q;
}
