/* unit_09D1CA30: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CA30_em33.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09C5BAB8(Unk09AC46B0 *, s32, f32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09D1E330_em33(Unk089BB894 *);
extern void func_09D205C8_em33(Unk089BB894 *);
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09D1CA30_em33(Unk089BB894 *o, s32 flag);
}

void func_09D1CA30_em33(Unk089BB894 *o, s32 flag)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_09AC5228(o, 0x29, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09AC5228(o, 0x27, 0, 0);
            func_09C5BAB8(o, 8, 1.0f, 0x5A, o->unk324[0]);
        }
        break;
    case 2:
        if (func_08864348(72.0f, &o->unk80, 0)) {
            func_09D205C8_em33(o);
        }
        if (func_08864348(90.0f, &o->unk80, 0)) {
            if ((u8)flag == 0) {
                func_09B63D30(D_09C18FD0_game_task, o, 0x17, 8, 0xC, 0, 0);
            } else {
                func_09B63D30(D_09C18FD0_game_task, o, 0x17, 8, 0xD, 0, 0);
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1E330_em33(o);
        }
        break;
    }
}
