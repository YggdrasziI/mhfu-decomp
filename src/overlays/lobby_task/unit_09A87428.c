/* unit_09A87428: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87428_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[0x58];
    u16 unk58;
    u8 unk5A;
    char pad5B[5];
    s16 unk60;
    s16 unk62;
    char pad64[2];
    s8 unk66;
    s8 unk67;
    char pad68;
    s8 unk69;
    char pad6A;
    s8 unk6B;
    char *unk6C;
    s32 unk70;
    char pad74[0xC];
    u16 unk80[13][80];
    char pad8A0[0xD];
    s8 unk8AD[13];
    char pad8BA[0x10];
    s16 unk8CA;
} Menu;

extern Unk089CC438 *D_089CC438;

extern s32 func_0884FE80(Unk089CC438 *, u16);

void func_09A87428_lobby_task(Menu *arg0) {
    s32 j;
    s32 i;
    s32 count;
    s32 missing;

    for (i = 0; i < 13; i++) {
        missing = 0;
        count = 0;
        arg0->unk8AD[i] = 0;
        for (j = 0; j < 80; j++) {
            if (arg0->unk80[i][j] != 0) {
                if ((u8)func_0884FE80(D_089CC438, arg0->unk80[i][j]) == 0) {
                    missing = 1;
                }
                count++;
            }
        }
        if (missing == 0 && count != 0) {
            arg0->unk8AD[i] = 1;
        }
    }
}
