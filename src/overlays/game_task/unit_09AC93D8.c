/* unit_09AC93D8: 0x09AC93D8-0x09AC9558, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC93D8_game_task.
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A62C7C *D_08A62C7C;
extern Unk09CD8FB0 D_09CD8FB0_game_sub[];
extern u8 func_088698EC(Unk08A62C7C *);
extern void func_08865F24(UnkObj_A *, Vec *, s32);
extern s32 func_0886CC24(Unk08A62C7C *, Unk09A4F060_4 *, float *);

s32 func_09AC93D8_game_task(Unk09AC46B0 *arg0) {
    Unk09A4F060_4 e;
    Vec pos;
    Unk09CD8FB0 *row;
    s32 mode;
    s32 k;

    row = &D_09CD8FB0_game_sub[arg0->unk1E8 - 1];
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = D_08A62C7C->unk4C->unk44;
    }
    e.unk10 = row->unk0[mode];
    e.unk12 = row->unk2A;
    e.unkC = (float)arg0->unk274 * (row->unk2C * arg0->unk270) / 100.0f;
    if (arg0->unk1E8 == 0x46 && func_088698EC(D_08A62C7C)) {
        e.unk10 = 0x405;
    }
    e.unk14 = 2;
    e.unk18 = arg0->unk29A;
    e.unk1C = row->unk30;
    e.unk1A = row->unk32;
    *(u8 *)&arg0->unk502 = row->unk33;
    k = *(u8 *)&arg0->unk502;
    if (k) {
        func_08865F24((UnkObj_A *)arg0, &pos, k);
        pos.y = arg0->unk2CC;
        arg0->unk510 = func_0886CC24(D_08A62C7C, &e, &pos.x);
    } else {
        arg0->unk510 = func_0886CC24(D_08A62C7C, &e, (float *)&arg0->unk200.x);
    }
    return arg0->unk510;
}
