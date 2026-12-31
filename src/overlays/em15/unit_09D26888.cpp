/* unit_09D26888: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26888_em15.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808_game_sub[];
extern f32 D_09BCC5A8_game_task[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09D26888_em15(Unk089BBC84 *p) {
    s32 idx;
    u16 k;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, p) != 0) {
            idx = D_089CC438->unk6AF10;
            k = D_09CE4808_game_sub[idx];
            k = (k != 0xFFFF) ? k : idx;
            if (k == 0x16) {
                *(s32 *)&p->unk200.x = 0x45B2D000;
                *(s32 *)&p->unk200.y = 0x450FC000;
                *(s32 *)&p->unk200.z = 0x45977000;
                p->unk1F4 = 0x2000;
                p->unk280 = 2;
                func_09AC8EE0(p, 0xF, 0, 0);
                p->unk280 = 2;
                p->vfunc_88(7, 0, 0);
            } else {
                p->unk200.y = D_09BCC5A8_game_task[p->unk29A];
                p->unk280 = 2;
                p->vfunc_88(2, 1, 0);
            }
        } else {
            p->unk1D4 = 2;
        }
        break;
    }
}

}
