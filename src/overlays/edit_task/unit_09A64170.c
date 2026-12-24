/* unit_09A64170: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64170_edit_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 unk0;
    u8 type;
    u16 id;
    u16 unk4;
    u16 slots[3];
} Rec;

extern Unk089CC438 *D_089CC438;
extern u16 func_08853ABC(Unk089CC438 *, s32, u16, u16);

void func_09A64170_edit_task(char *arg0, Rec *arg1, Rec *arg2, s32 arg3) {
    s32 i;
    s32 j;

    for (i = 0; i < arg3; i++) {
        if (arg2->unk0 != 0 && arg2->id != 0) {
            arg1->unk0 = arg2->unk0;
            arg1->type = arg2->type;
            arg1->id = arg2->id;
            arg1->unk4 = arg2->unk4;
        }
        for (j = 0; j < 3; j++) {
            if (arg2->slots[j] != 0) {
                func_08853ABC(D_089CC438, arg2->slots[j], 1, 0xFFFF);
            }
        }
        arg1++;
        arg2++;
    }
}
