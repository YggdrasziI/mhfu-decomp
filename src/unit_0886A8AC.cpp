/* unit_0886A8AC: 0x0886A8AC-0x0886AA28 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_0886A8AC */

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern u16 D_089A7EB0[];

extern char *func_0886DD3C(Unk08A62C7C *, UnkObj_A *);
extern u8 func_0886D8A8(Unk08A62C7C *, s16);
extern u8 func_0884FC74(Unk089CC438 *, u8);
extern s16 func_09ACBF40(UnkObj_A *);
extern s8 func_08872CC0(Unk08A62C7C *, s8, s8);
extern u8 func_0886AA28(Unk08A62C7C *, Unk09AC46B0 *);
extern void func_09AC7668(UnkObj_A *);

s32 func_0886A8AC(Unk08A62C7C *arg0, Unk09AC46B0 *arg1) {
    char *p;
    u16 lim;

    p = func_0886DD3C(arg0, arg1);
    if (p != 0) {
    if (*(s16 *)(p + 0x2E) & 1) {
        return 0;
    }
    *(s16 *)(p + 0x2E) = 2;
    if (func_0886D8A8(arg0, arg1->unk1E8) == 1) {
        arg1->unk274 += 5;
        lim = D_089A7EB0[func_0884FC74(D_089CC438, arg1->unk1E8)];
        if (lim < arg1->unk274) {
            arg1->unk274 = lim;
        }
        arg1->unk5F4 = func_09ACBF40(arg1);
        if (!(arg0->unk28 & 0x8000)) {
            arg1->unk4BC = func_08872CC0(arg0, arg1->unk4BC, 1);
        }
    }
    *(s16 *)(p + 0x32) = arg1->unk2E4;
    switch (*(s8 *)(p + 0xB)) {
    case 1:
        if (func_0886AA28(arg0, arg1) == 1) {
            break;
        }
    case 0:
    default:
        arg1->unk200.x = *(float *)(p + 0x20);
        arg1->unk200.y = *(float *)(p + 0x24);
        arg1->unk200.z = *(float *)(p + 0x28);
        arg1->unk1F4 = *(s32 *)(p + 0x1C);
        break;
    }
    arg1->unk29A = *(u16 *)(p + 0x8);
    arg1->vfunc_F4();
    func_09AC7668(arg1);
    return *(s8 *)(p + 0x4);
    }
    return 0;
}

}
