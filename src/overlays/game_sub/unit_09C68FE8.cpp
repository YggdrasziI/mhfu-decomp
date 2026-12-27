/* unit_09C68FE8: 0x09C68FE8-0x09C690A4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C68FE8_game_sub.
 */
#include "unk_stage.h"
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_quest.h"
#pragma exceptions off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u8 pad[0xE];
    u16 ids[14];
    u8 pad2A;
    u8 b2B;
    u8 pad2C[0x34 - 0x2C];
} Row;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Row D_09CD8FB0_game_sub[];
extern s32 func_0886CC24(Unk08A62C7C *, Unk09A4F060_4 *, Vec *);

s32 Unk089BDCD8::func_09C68FE8_game_sub() {
    Unk09A4F060_4 e;
    Vec pos;
    Row *row;
    s32 mode;

    row = &D_09CD8FB0_game_sub[this->unkC->unk1E8 - 1];
    e.unk14 = 2;
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = D_08A62C7C->unk4C->unk44;
    }
    e.unk10 = row->ids[mode];
    e.unk12 = row->b2B;
    e.unk18 = this->unk64;
    e.unkC = 200.0f;
    e.unk1A = 1;
    e.unk1C = 0;
    this->func_09C690A8_game_sub(&pos);
    return func_0886CC24(D_08A62C7C, &e, &pos);
}

}
