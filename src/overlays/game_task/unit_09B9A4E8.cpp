/* unit_09B9A4E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9A4E8_game_task.
 */
#include "unk_nodes.h"
#include "unk_main.h"
#include "unk_lists.h"

extern "C" {
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

extern u8 D_09C097D8_game_task[];
extern u16 D_09C097E8_game_task[];

void Unk089BD83C::func_09B9A4E8_game_task(Unk089BD83C_E0_2_10 *out)
{
    const u16 *tbl;
    const u8 *kinds;
    s32 base;
    u8 v;
    s32 idx;

    tbl = D_09C097E8_game_task;
    kinds = D_09C097D8_game_task;
    idx = this->unk8A;
    kinds += idx;
    v = *kinds;
    if (v == 0xFF) {
        out->unk0 = 0xFF;
    } else {
        out->unk0 = v;
        out->unk4C = this->unkC2 - tbl[this->unk8A];
        switch (out->unk0) {
        case 1:
            base = this->unk90[1] + 0x8000 + (this->unk8A % 3 - 1) * 0x18E4;
            out->unk50 = base + ((func_088900C4(D_08A631A0, 1) & 0x1FFF) - 0x1000);
            break;
        case 2:
            base = this->unk90[1] + 0x8000 + (((this->unk8A & 1) - 1) << 13);
            out->unk50 = base + (func_088900C4(D_08A631A0, 1) & 0x1FFF);
            break;
        default:
            out->unk50 = this->unk90[1];
            break;
        }
        this->unk8A += 1;
    }
}

}
