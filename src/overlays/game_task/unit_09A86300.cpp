/* unit_09A86300: 0x09A86300-0x09A867F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86300_game_task.
 */

/* func_09A86300_game_task: copies the state at +0x694 from the parent at
 * +0x1214 and, when the parent's id at +0x299 changes, applies the matching
 * setup through func_09C60CA0. Names and structures are hypotheses. */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, Vec *, f32);
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern u8 func_088D6AC8(Unk09A652A0 *, s32);
extern void func_09A703A8_game_task(Unk09A652A0 *);
extern void func_09A6FB78_game_task(Unk09A652A0 *);

void func_09A86300_game_task(Unk089BB330 *o) {
    Unk09A652A0 *p = o->unk1214;
    if (o->unk29A != p->unk29A) {
        return;
    }
    if (((o->unk111C & 0x400) != 0) == 1) {
        return;
    }
    o->unk694 = p->unk694;
    p = o->unk1214;
    if (p->unk298 != 0) {
        return;
    }
    if (p->unk299 == o->unk13CD) {
        return;
    }
    switch (p->unk299) {
    case 0x63:
        switch (o->unk694) {
        case 0x9D:
            o->vfunc_68(0x14);
            func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
            break;
        case 0x9E:
            func_09A703A8_game_task(o);
            func_09C60CA0(o, 0, 1, 10, 0, 4.0f);
            break;
        case 0x9F:
            o->unk3D4 = 10;
            o->unk3D6 = 0x1518;
            func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
            break;
        case 0xA0:
            if (o->unk110E == 0) {
                o->unk3D8 = 40;
                o->unk3DA = 0x1518;
            } else {
                func_09A6FB78_game_task(o);
            }
            func_09C60CA0(o, 0, 3, 10, 0, 4.0f);
            break;
        }
        break;
    case 0x75:
        switch (o->unk694) {
        case 0xBA:
            if (func_088D6AC8(p, 0x28) != 0) {
                func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
                o->unk3D6 = 0x1518;
                if ((u8)func_088D6A1C(o->unk1214, 0x5E) == 1) {
                    o->unk3D4 = 10;
                } else if ((u8)func_088D6A1C(o->unk1214, 0x5D) == 1) {
                    o->unk3D4 = 5;
                }
            }
            break;
        case 0xBB:
            if (func_088D6AC8(p, 0x28) != 0) {
                func_09C60CA0(o, 0, 3, 10, 0, 4.0f);
                if (o->unk110E == 0) {
                    o->unk3DA = 0x1518;
                    if ((u8)func_088D6A1C(o->unk1214, 0x5E) == 1) {
                        o->unk3D8 = 40;
                    } else if ((u8)func_088D6A1C(o->unk1214, 0x5D) == 1) {
                        o->unk3D8 = 20;
                    }
                } else {
                    func_09A6FB78_game_task(o);
                }
            }
            break;
        case 0xA3:
            if (func_088D6AC8(p, 0x28) != 0) {
                func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
                if ((u8)func_088D6A1C(o->unk1214, 0x5E) == 1) {
                    o->vfunc_68(0x14);
                } else if ((u8)func_088D6A1C(o->unk1214, 0x5D) == 1) {
                    o->vfunc_68(10);
                }
            }
            break;
        case 0x25:
            func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
            o->vfunc_68(0x32);
            break;
        case 7:
            if (func_088D6AC8(p, 0x28) != 0) {
                func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
                if ((u8)func_088D6A1C(o->unk1214, 0x5E) == 1) {
                    o->vfunc_68(0x1E);
                } else if ((u8)func_088D6A1C(o->unk1214, 0x5D) == 1) {
                    o->vfunc_68(0xF);
                }
            }
            break;
        case 0xB:
            if ((u8)func_088D6A1C(p, 0x5D) == 1 || (u8)func_088D6A1C(o->unk1214, 0x5E) == 1) {
                func_09A703A8_game_task(o);
                func_09C60CA0(o, 0, 1, 10, 0, 4.0f);
            }
            break;
        }
        break;
    }
}

}
