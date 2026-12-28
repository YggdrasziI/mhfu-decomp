/* unit_09C42F00: 0x09C42F00-0x09C43454, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C42F00_game_sub.
 *
 * func_09C42F00_game_sub: applies a hit record (arg0) from an attacker
 * (arg1) to a target object (arg2) at position arg3. C++ for the virtual
 * call through slot 0x7C of the target's table. Matching notes: the
 * zero default of the reduction is set before the subtraction, the
 * subtrahend reads the field twice, and 80.0f sits in a local.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09C44E70_game_sub(Unk09C18FD0_502C *);
extern u8 func_09C44ED8_game_sub(Unk09A652A0 *);
extern void func_09A6FB78(Unk09A652A0 *);
extern void func_09A703A8(Unk09A652A0 *);
extern void func_09C44F08_game_sub(Unk09A652A0 *, Unk09C18FD0_502C *);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088DAE98(UnkObj_A *, s32);
extern s32 func_09C45090_game_sub(s32);
extern s32 func_09C450E0_game_sub(u8);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, Vec *, s32, s32, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C42F00_game_sub(Unk09C18FD0_502C *arg0, Unk09A652A0 *arg1, Unk09A652A0 *arg2, Vec *arg3) {
    u16 id = arg0->unk1A;
    f32 scale;
    f32 dmg;
    f32 k;
    f32 def;
    u8 fl;

    if ((arg0->unk2E & 0xF) == 0) {
        arg0->func_09B677B8_game_task(3, 0, 0xFF, 0xFF);
        arg0->unk16 = 1;
    } else {
        func_09C44E70_game_sub(arg0);
    }
    arg0->unk68 = (UnkObj_A *)arg2;
    scale = 1.0f;
    arg0->unk6C = arg2->unk1E9;
    arg0->unk6D = arg2->unk1E4;
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    if (arg0->unkE != 0xFF) {
        arg1->unk364 = &arg0->unk1C;
        arg1->unk33D = 1;
        if (arg0->func_09B67628_game_task(0x20) != 0) {
            arg1->unk396 = arg0->unk2C;
        }
        if (arg0->func_09B67628_game_task(0x800) != 0) {
            arg1->unk3F8 = 1;
        }
        arg1->unk397 = 0;
        arg1->unk2E8 = arg2;
        arg1->unk2EC = arg0;
        scale = arg1->unk380;
    }
    arg2->unk33E[arg2->unk398] = id;
    arg2->unk398++;
    if (arg2->unk398 >= 0x10) {
        arg2->unk398 = 0;
    }
    arg2->unk3B0[0] |= arg0->unk25;
    if ((u8)func_09C44ED8_game_sub(arg2) == 1) {
        arg2->unk2F0 = arg0;
        return;
    }
    if ((arg2->unk1E6 == D_089CC438->unk28) == 1) {
        switch (arg0->unk1F) {
        case 14:
            if (arg2->unk38A < 3) {
                arg2->unk38A = 3;
            }
            break;
        case 15:
            if (arg2->unk110E == 0) {
                if (arg2->unk38B < 10) {
                    arg2->unk38B = 10;
                }
            } else {
                func_09A6FB78(arg2);
            }
            break;
        case 16:
            func_09A703A8(arg2);
            break;
        case 21:
            arg2->unk10FA = 0;
            break;
        }
    }
    if (arg0->unkF != 0 || arg0->unkE == 0xFF || arg0->unk1F == 0xB) {
        func_09C44F08_game_sub(arg2, arg0);
        if (arg0->unk1F == 0xB) {
            arg2->unk3B8[0] -= arg0->unk1E;
        } else {
            dmg = (f32)(u32)arg0->unk1E * scale;
            if (arg0->unk77 > 0) {
                dmg *= (f32)(u32)arg0->unk77 / 100.0f;
            }
            fl = arg0->unk25;
            def = 0.0f;
            k = 80.0f;
            dmg -= dmg * arg2->unk384 / (arg2->unk384 + k);
            if (fl & 4) {
                def = arg2->unk39C;
            } else if (fl & 0x10) {
                def = arg2->unk3A0;
            } else if (fl & 0x40) {
                def = arg2->unk3A4;
            } else if (fl & 0x20) {
                def = arg2->unk3A8;
            } else if (fl & 0x80) {
                def = arg2->unk3AC;
            }
            arg2->unk3B8[0] += (s16)(dmg * ((100.0f - def) / 100.0f));
            if ((u8)func_088D6A1C(arg2, 0x5B) == 1 ||
                ((u8)func_088DAE98(arg2, 0x200) == 1 && arg2->unk5F7[11] >= 2)) {
                if ((u8)func_09C45090_game_sub(arg0->unk1F) == 1) {
                    goto copy;
                }
            }
            if ((u8)func_088D6A1C(arg2, 0x5A) == 1 || (u8)func_088DAE98(arg2, 0x200) == 1) {
                if ((u8)func_09C450E0_game_sub(arg0->unk1F) == 1) {
                    goto copy;
                }
            }
            arg2->unk394 += arg0->unk30;
        }
    } else if (arg0->unkF == 0) {
        arg0->unk28 &= 0xDFFF;
    }
copy:
    arg2->unk2F4 = (UnkObj_A *)arg1;
    vec_copy(&arg2->unk370, arg3);
    arg2->unk285 = 2;
    arg2->unk286 = 0;
    arg2->unk2F0 = arg0;
    arg2->unk3CA = arg0->unk1F;
    arg2->unk3CC = arg0->unk24;
    arg2->unk3CE |= arg0->unk21;
    if ((u8)arg2->vfunc_7C() != 0) {
        return;
    }
    switch (arg0->unk27) {
    case 0xFF:
        break;
    case 0:
    default:
        func_08865F8C(arg2, 0x21, 0, func_08866284(arg2), 0, arg3, 1, 0, 0);
        break;
    case 1:
        func_08865F8C(arg2, 0x20, 0, func_08866284(arg2), 0, arg3, 1, 0, 0);
        break;
    }
}

}
