/* unit_088B1350: 0x088B1350-0x088B13B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B12E8 and unit_088B13B8.
 *
 * When func_088B04B4 accepts the 0xC8-byte record arg0, copies it to
 * D_09A28AD0 and calls func_088B6A80 with 5 and 7.
 * Same code as func_088B12E8.
 */
#include "unk_types_boot.h"

typedef int s32;

typedef struct {
    s32 unk0;
    char unk4[0xC4];
} Rec;

extern Unk09A2851C D_09A2851C;

extern s32 func_088B04B4(Rec *);
extern void func_088B6A80(s32);

void func_088B1350(Rec *arg0) {
    if (func_088B04B4(arg0)) {
        *(Rec *)&D_09A2851C.unk5B4 = *arg0;
        func_088B6A80(5);
        func_088B6A80(7);
    }
}
