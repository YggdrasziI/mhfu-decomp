/* unit_09AEC4B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEC4B0_lobby_task.
 */
#include "unk_box.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09AE6F28_lobby_task(Unk09B22D70_A888 *, u16, u8);
extern void func_09AE71D8_lobby_task(Unk09B22D70_A888 *, u8);
extern char *func_09AE74B0_lobby_task(Unk09B22D70_A888 *, u8);

u16 func_09AEC4B0_lobby_task(Unk09B22D70_A888 *self, u16 keys, u8 idx) {
    if (self->unk5F != 0) {
        func_09AE6F28_lobby_task(self, keys, 0);
        if (keys & 0x2000) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            self->unk5F = 0;
        } else if ((keys & 0x4000) == 0) {
            D_089CBBEC->unk5FC = 0x1B;
            if (keys & 0x300) {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
            return 0;
        } else {
            if (self->unk47 == 0) {
                func_09AE71D8_lobby_task(self, idx);
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                ((u16 *)(self->unk40))[idx] = ((u16 *)(self->unk40))[idx] % 100;
            } else {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
            self->unk5F = 0;
        }
        return 0;
    }
    if (keys & 1) {
        self->unk5F = 1;
        self->unk47 = 0;
        self->unk5D = 0;
        D_089CBBEC->unk5FC = 0x1B;
        func_08883988(D_08A62D8C, 0, 0xF, 0, 0, 0, 0, 0, 0);
        func_09AE74B0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), idx);
        return 0;
    }
    return keys;
}
