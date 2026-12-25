/* unit_09B00030: 0x09B00030-0x09B00198, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B00030_game_task.
 */
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09B00030_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(s16 *)(p + (o)))
#define UH(o) (*(u16 *)(p + (o)))
#define W(o) (*(s32 *)(p + (o)))

extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0_game_task;
void func_0886AD0C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09AB3460_game_task(Unk09C121B0 *s, char *id);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

void func_09B00030_game_task(char *p) {
    char *s = p + 0x790;

    H(0x35E) = 10;
    H(0x2BA) = 10;
    B(0x4B4) = 10;
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5) = B(0x1D5) + 1;
        W(0x414) = 100;
        B(0x523) = 1;
        if (UH(0x324) != 0x3F5) {
            func_09AC5228_game_task((UnkObj_A *)p, 13, 0, 0);
        }
        break;
    case 1:
        if (W(0x414) > 0) {
            W(0x414) = W(0x414) - 1;
        }
        if (W(0x414) <= 0) {
            B(0x1D5) = B(0x1D5) + 1;
            if (*(u8 *)(s + 0x50) == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, s + 0x30);
                *(u8 *)(s + 0x50) = 0;
            }
            func_0886AD0C(D_08A62C7C, (UnkObj_A *)p);
            B(0x1D4) = B(0x1D4) + 1;
            W(0x638) = W(0x638) & 0xFFFF7FFF;
        } else {
            B(0x230) = (u32)(255.0f * ((f32)W(0x414) / 100.0f));
        }
        break;
    }
}
