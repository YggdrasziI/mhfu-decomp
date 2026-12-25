/* unit_0884A72C: 0x0884A72C-0x0884A958 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"

/* func_0884A72C: 0x0884A72C-0x0884A958 (ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern f32 D_0893B1CC[];
extern u16 D_0893B1F4[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08882D20(Unk08A62D8C *, s32, u16);

void func_0884A72C(Unk089CBBEC *arg0) {
    if (arg0->unk11AE == 0) {
        return;
    }
    if (++arg0->unk11BC >= 300) {
        arg0->unk11AE = 0;
        return;
    }
    switch (arg0->unk11AD) {
    case 0:
        if (arg0->unk11B0 == 0) {
            if (++arg0->unk11BA > 100) {
                arg0->unk11BA = 100;
                (arg0->unk11B0)++;
            }
        }
        break;
    case 1:
        if (++arg0->unk11BA >= 100) {
            arg0->unk11BA = 100;
            (arg0->unk11B0)++;
        }
        break;
    case 2:
        if (++arg0->unk11BA >= 113) {
            arg0->unk11BA = 113;
            (arg0->unk11B0)++;
        }
        break;
    }
    switch (arg0->unk11B1) {
    case 0:
        if (arg0->unk11BA >= 15) {
            (arg0->unk11B1)++;
        }
        break;
    case 1:
        if (arg0->unk11BA >= 60) {
            (arg0->unk11B1)++;
            arg0->unk11B8 = D_0893B1CC[arg0->unk11AD] *
                (-1.0f + 1.52587890625e-05f * (2.0f * (f32)func_088900C4(D_08A631A0, 1)));
        }
        break;
    case 2:
        (arg0->unk11B1)++;
        func_08882D20(D_08A62D8C, 1, D_0893B1F4[arg0->unk11AD]);
        break;
    case 3:
        (arg0->unk11B1)++;
        break;
    }
}
