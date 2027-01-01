/* unit_09B92988: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92988_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09C0A8A8_game_task[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BD83C::vfunc_14(s32 arg1) {
    s32 n = D_09C0A8A8_game_task[this->unkD];
    Unk089BD83C_E0 *b;
    s32 i;
    Unk089BD83C_E0_2_10 *a;
    s32 j;

    switch (this->unkD) {
    default:
        a = this->unkE0_2.unk10;
        for (i = 0; i < n; i++, a++) {
            if (a->unk44 != 0 && (s32)((a->unk44->unk4 & 4) != 0) == 0) {
                if (a->unk5A == 0) {
                    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)a->unk44, (char *)&a->unk44->unk20, 0);
                } else {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)a->unk44, (char *)&a->unk44->unk20, 0);
                }
                if ((u8)arg1 == 0) {
                    a->unk44->unk4 |= 4;
                }
            }
        }
        break;
    case 0xF:
    case 0x10:
        b = this->unkE0_1.unk0;
        for (j = 0; j < n; j++, b++) {
            if (b->unk30 != 0 && (s32)((b->unk30->unk4 & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)b->unk30, (char *)&b->unk30->unk20, 0);
                if ((u8)arg1 == 0) {
                    b->unk30->unk4 |= 4;
                }
            }
        }
        break;
    }
    this->func_09B671B0_game_task(arg1);
}

}
