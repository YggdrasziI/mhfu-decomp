/* unit_088D72A4: 0x088D72A4-0x088D773C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088D722C and unit_088D773C.
 *
 * Adds `arg2` to the count of the pair whose id is `arg1` (pairs of
 * func_08856884; 0x18-byte records at D_0899D198, maximum count in byte 3)
 * and returns what happened: 0 new pair, 1 count changed, 2 clamped to the
 * maximum, 3 already at the maximum, 4 pair emptied, 5 no free pair. The
 * 16-bit return type is a hypothesis (no extension of the result, which
 * shares its variable with the maximum).
 *
 * Matching needs the speed setting, one block-scoped counter per loop
 * (`s32 i = 0;` in each branch; a function-level counter swaps it with the
 * masked id), and the +0x648 field read as `s16` for the `u16` parameter of
 * func_0885C580 (as `u16` its load comes after the load of D_08A62C50).
 */
#include "unk_objects.h"
#include "unk_empty.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Pair {
    u16 unk0;
    s16 unk2;
} Pair;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern u8 D_0899D198[];
extern u8 D_0899D19B[];

extern Pair *func_08856884(Unk089CC438 *, s32);
extern s32 func_088568AC(Unk089CC438 *, u16);
extern void func_0885ACA0(Unk08A62C50 *, u16);
extern u8 *func_0885C580(Unk08A62C50 *, u16);
extern u16 func_088D7AD8(UnkObj_A *, u16, u8);
extern void func_088D8000(Unk09A652A0 *);
extern u16 func_088D81FC(Unk09A652A0 *, u16, u8);
extern s32 func_088D839C(UnkObj_A *, s16);

static inline bool is_own(Unk09A652A0 *obj) {
    return obj->unk1E6 == D_089CC438->unk28;
}

s16 func_088D72A4(Unk09A652A0 *arg0, u16 arg1, s16 arg2, u8 arg3) {
    s16 ret;
    s32 off;
    u8 *max;

    if (is_own(arg0) == 0) {
        return 0;
    }
    if (arg1 >= 0x4ED) {
        return 0;
    }
    if (arg1 == 0x80) {
        return 0;
    }
    off = arg1 * 0x18;
    max = &D_0899D19B[off];
    if (*max == 0xFF) {
        arg2 = 0xFF;
    }
    if ((s16) func_088568AC(D_089CC438, arg1) == 0) {
        ret = 5;
        s32 i = 0;
        do {
            if (func_08856884(D_089CC438, i)->unk0 == 0) {
                if (arg2 > 0) {
                    ret = *max;
                    func_08856884(D_089CC438, i)->unk0 = arg1;
                    if (ret < arg2) {
                        arg2 = ret;
                    }
                    func_08856884(D_089CC438, i)->unk2 = arg2;
                    if (arg3 == 0) {
                        func_0885ACA0(D_08A62C50, arg1);
                    }
                    if (D_0899D198[off] == 2) {
                        if (i == arg0->unk686) {
                            arg0->unk686 = func_088D7AD8(arg0, i, 2);
                            func_088D8000(arg0);
                            arg0->unk642 = arg0->unk646;
                            arg0->unk645 = arg0->unk67D;
                            arg0->unk644 = 0;
                        } else if (arg0->unk1E8 == 1 || arg0->unk1E8 == 5) {
                            if (arg0->unk686 == 0xFF) {
                                arg0->unk686 = func_088D7AD8(arg0, 0, 2);
                                func_088D8000(arg0);
                            } else if (func_0885C580(D_08A62C50, arg0->unk686)[0] != 2) {
                                arg0->unk686 = func_088D7AD8(arg0, arg0->unk686, 0);
                                func_088D8000(arg0);
                            }
                        }
                    }
                    ret = 0;
                    if (func_0885C580(D_08A62C50, (s16)arg0->unk648)[1] == 1) {
                        break;
                    }
                    arg0->unk648 = func_088D81FC(arg0, arg0->unk648, 0);
                    break;
                }
            }
            i++;
        } while (i < 0x18);
    } else {
        s32 i = 0;
        do {
            if (arg1 == func_08856884(D_089CC438, i)->unk0) {
                ret = *max;
                if (arg2 > 0 && func_08856884(D_089CC438, i)->unk2 >= ret) {
                    func_08856884(D_089CC438, i)->unk2 = ret;
                    if (arg3 == 0) {
                        func_0885ACA0(D_08A62C50, arg1);
                    }
                    ret = 3;
                } else {
                    if (arg2 < 0 && *max == 0xFF) {
                        ret = 1;
                        break;
                    }
                    func_08856884(D_089CC438, i)->unk2 += arg2;
                    if (func_08856884(D_089CC438, i)->unk2 <= 0) {
                        func_088D839C(arg0, i);
                        func_08856884(D_089CC438, i)->unk0 = 0;
                        func_08856884(D_089CC438, i)->unk2 = 0;
                        ret = 4;
                    } else {
                        if (func_08856884(D_089CC438, i)->unk2 > ret) {
                            func_08856884(D_089CC438, i)->unk2 = ret;
                            ret = 2;
                        } else {
                            ret = 1;
                        }
                        if (arg3 == 0) {
                            func_0885ACA0(D_08A62C50, arg1);
                        }
                    }
                }
                if (D_0899D198[off] == 2) {
                    if (i == arg0->unk686) {
                        arg0->unk642 = arg0->unk646 = func_08856884(D_089CC438, arg0->unk686)->unk2;
                        if (arg0->unk646 < arg0->unk67C) {
                            arg0->unk67C = arg0->unk646;
                            arg0->unk644 = arg0->unk67C;
                        }
                    }
                }
                break;
            }
            i++;
        } while (i < 0x18);
    }
    return ret;
}

}
