/* unit_09AC8EE0: 0x09AC8EE0-0x09AC9020, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC8EE0_game_task.
 *
 * C++: virtual call through slot 0x20. Optimized for speed (the loop's
 * i * 200 term and the +0x324 element address are strength reduced).
 */

#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Rec {
    u8 b0;
    s8 b1;
    u8 b2;
    u8 b3;
    s16 h4;
    s8 b6;
    s8 b7;
} Rec;

typedef struct Alt {
    u8 a;
    s8 b;
    s16 c;
} Alt;

typedef struct Part {
    u16 unk0;
    char pad[0x3E];
} Part;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual char *vfunc_20(u16);

    char pad4[0x7C];
    char unk80[0x3C];
    Part unkBC[3];
    char pad17C[0x26];
    u16 unk1A2;
    char pad1A4[0x44];
    u8 unk1E8;
    char pad1E9[0x13B];
    u16 unk324[4];
    u16 unk32C[4];
    s16 unk334[4];
    char pad33C[0x2FC];
    s32 unk638;
    u16 unk63C;
    char pad63E[2];
    Rec *unk640;
};

extern "C" {


extern Rec *D_09BD3780_game_task[];

extern void func_08863E70(UnkObj_A_80 *, char *, s32, s32, s32);

void func_09AC8EE0_game_task(Obj *o, s32 idx, s32 a2, s32 a3) {
    Rec *tbl;
    u32 i;
    s32 v;
    char *r;
    s32 id;

    tbl = D_09BD3780_game_task[o->unk1E8];
    for (i = 0; i < o->unk1A2; i++) {
        v = tbl[idx].b1;
        switch (v) {
        case -1:
            break;
        case 0:
        case 1:
        case 2:
            if (i != v) {
                continue;
            }
            break;
        }
        id = tbl[idx].b0 + 1000 + i * 200;
        o->unk324[i] = id;
        o->unk334[i] = 0;
        o->unk32C[i] = 0;
        r = o->vfunc_20(id);
        func_08863E70((UnkObj_A_80 *)o->unk80, r, o->unk32C[i], o->unk334[i], i);
    }
    o->unk63C = tbl[idx].b7;
}

}
