/* unit_0882900C: 0x0882900C-0x088290A4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Row;

extern Row D_08938AFC[];
extern Row D_08939140[];
extern Unk089CC438 *D_089CC438;

void func_0882900C(Unk089CBBEC *arg0, f32 *arg1, f32 *arg2, f32 *arg3, u16 arg4) {
    s32 temp_a5;
    u32 temp_a0;
    Row *var_a6;

    temp_a5 = arg4 & 0xFFFF;
    var_a6 = &D_08938AFC[temp_a5];
    if (D_089CC438->unk6AF10 == 0xF) {
        temp_a0 = temp_a5 - 0x80;
        if (temp_a0 < 2U) {
            var_a6 = &D_08939140[temp_a0];
        }
    }
    *arg1 = (f32) var_a6->unk0;
    *arg2 = (f32) var_a6->unk2;
    *arg3 = (f32) var_a6->unk4;
}
