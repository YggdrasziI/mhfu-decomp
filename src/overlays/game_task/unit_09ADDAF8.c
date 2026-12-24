/* unit_09ADDAF8: 0x09ADDAF8-0x09ADDBF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADDAF8_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09ADDAF8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(s16 *)(p + (o)))
#define W(o) (*(s32 *)(p + (o)))

extern Unk08A62C7C *D_08A62C7C;
void func_0886AD0C(Unk08A62C7C *arg0, UnkObj_A *arg1);

void func_09ADDAF8_game_task(char *p) {
    H(0x35E) = 5;
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5) = B(0x1D5) + 1;
        W(0x414) = 100;
        break;
    case 1:
        W(0x414) = W(0x414) - 1;
        B(0x230) = (u32)(255.0f * ((f32)W(0x414) / 100.0f));
        if (W(0x414) <= 0) {
            func_0886AD0C(D_08A62C7C, (UnkObj_A *)p);
            B(0x1D4) = B(0x1D4) + 1;
            W(0x638) = W(0x638) & 0xFFFF7FFF;
        }
        break;
    }
}
