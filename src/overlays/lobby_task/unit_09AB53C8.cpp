/* unit_09AB53C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB53C8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_mtx.h"
#include "unk_classes.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline UnkObj_A_80 *model(Unk089BAFB8 *o) {
    return o->unk10F1 < 5 ? &o->unk80 : &o->unkF80;
}

extern "C" {

extern void func_088D2E18(Unk088CE05C *, UnkObj_A_80 *, Mtx *, Mtx *);
extern void func_088DAD58(Unk088CE05C *, u16);
extern void func_088CF210(Unk088CE05C *, u8);
extern void func_09AB8088_lobby_task(Unk089BAFB8 *);
extern void func_09AB8230_lobby_task(Unk089BAFB8 *);

void func_09AB53C8_lobby_task(Unk089BAFB8 *o, u8 kind, u8 slot, u16 id, u8 a4, u8 a5, u8 a6, u16 a7) {
    Mtx m;
    UnkObj_A_80_110 *n;
    s32 i;

    o->unk10F1 = kind;
    o->unk10F2 = slot;
    o->unk10FE = a5;
    o->unk10F4 = id;
    o->unk4E0 = a4;
    o->unk10FF = a6;
    o->unk10F6 = a7;
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        if (o->unk10F2 == 2) {
            if (o->unk10FE == 1) {
                o->unk10F0 = 0x11;
            } else {
                o->unk10F0 = slot;
            }
            func_09AB8088_lobby_task(o);
            mtx_identity(&m);
            n = model(o)->unk110[0];
            for (i = 0; i < 50; i++) {
                n->vfunc_0C(m.m, m.m, 1.0f, 1.0f, 1.0f);
                func_088D2E18(o, model(o), (Mtx *)((char *)n + 0x7C0), (Mtx *)((char *)n + 0x320));
            }
        } else {
            o->unk10F0 = slot;
        }
        break;
    case 5:
    case 6:
        o->unk1E8 = o->unk10F2;
        o->unk4E8.unk1 = kind;
        o->unk4E8.unk2 = id;
        o->unk4E8.unk4 = a7;
        o->unk10F0 = slot + 6;
        func_088DAD58((Unk088CE05C *)o, o->unk10F4);
        func_09AB8230_lobby_task(o);
        func_088CF210((Unk088CE05C *)o, o->unk612);
        break;
    }
}

}
