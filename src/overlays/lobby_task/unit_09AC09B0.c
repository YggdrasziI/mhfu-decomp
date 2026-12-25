/* unit_09AC09B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC09B0_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Villager idle: random wait, then another animation; breath effect when visible. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C610C8(Vec *, s32, f32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);

void func_09AC09B0_lobby_task(UnkObj_A *p) {
    Vec v;

    switch (p->unk1D5) {
    case 0:
        p->unk414 = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x80;
        func_09ABD108_lobby_task(p, 0x407, 0, 0, 0);
        p->unk1D5++;
        break;
    case 1:
        if (p->unk230 == 0xFF) {
            if ((D_089CC438->unk1C & 0xF) == 0) {
                func_08865F24(p, &v, 0xC);
                func_09C610C8(&v, 0xB, 1.0f);
            }
        }
        if (p->unk414 != 0) {
            p->unk414--;
        }
        if (p->unk414 == 0) {
            if ((func_088900C4(D_08A631A0, 1) & 3) == 0) {
                p->unk1D5 = 10;
            } else {
                p->unk1D5 = 0;
            }
        }
        break;
    case 10:
        func_09ABD108_lobby_task(p, 0x408, 8, 0, 0);
        p->unk1D5++;
        break;
    case 11:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x407, 8, 0, 0);
            p->unk1D5 = 0;
        }
        break;
    }
}
