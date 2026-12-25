/* unit_09AF3CB0: 0x09AF3CB0-0x09AF3DC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF3CB0_game_task.
 */

/* func_09AF3CB0_game_task (game_task.ovl, ULES01213): resets a few fields
 * and the sub-object at 0x790, sets the vector at 0x220 to 10.0 when bit
 * 0x80 of 0x4AE is set, applies the table entry for the kind at 0x1E8 when
 * 0x492 is 1, then calls virtual slot 0xF4. VObj is a placeholder class.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

#include "unk_objects.h"
#include "unk_records.h"

struct Sub {
    char pad00[0x10];
    f32 f10;           /* 0x10 */
    s32 w14;           /* 0x14 */
    f32 f18;           /* 0x18 */
    char pad1C[0x4C - 0x1C];
    s16 h4C;           /* 0x4C */
    s16 h4E;           /* 0x4E */
    char pad50[0x56 - 0x50];
    s16 h56;           /* 0x56 */
    char pad58[0x5B - 0x58];
    u8 b5B;            /* 0x5B */
};

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
void func_09ACF500_game_task(Unk09AC46B0 *p);
void func_09AC7668_game_task(Unk09AC46B0 *p);
void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, s16 b);
}

extern "C" void func_09AF3CB0_game_task(Unk09AC46B0 *p) {
    Sub *sub;
    s16 v;

    p->unk4B6 = 0;
    sub = (Sub *)p->unk790;
    func_09ACF500_game_task(p);
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    sub->h4E = 0;
    sub->h4C = 0;
    sub->f10 = p->unk200;
    sub->w14 = 0;
    sub->f18 = p->unk208;
    sub->b5B = 0;
    sub->h56 = -1;
    p->unk3D0 = 0;
    if (p->unk4AE & 0x80) {
        p->unk228 = 10.0f;
        p->unk224 = 10.0f;
        p->unk220 = 10.0f;
        p->unk270 = 10.0f;
        func_09AC7668_game_task(p);
    }
    switch (p->unk492) {
    case 1:
        p->unk492 = 0;
        func_09AC92B0_game_task(p, 1, D_09BB89B0_game_task[p->unk1E8].unk148);
        break;
    }
    p->vfunc_F4();
}
