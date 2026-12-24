/* unit_09BAF6D0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAF6D0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09C6B460(char *, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);

void func_09BAF6D0_game_task(char *p, s32 kind) {
    *(u16 *)(p + 0x468) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(u8 *)(p + 0x1D6) = 0;
        *(u32 *)(p + 0x410) |= 8;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 1, 0);
        if (kind == 0) {
            *(u8 *)(p + 0x1D5) = 2;
            func_088D5C74((UnkObj_A *)p, 0x584, 2, 0);
            func_08865CEC((UnkObj_A *)p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x5E, 0);
        } else {
            func_088D5C74((UnkObj_A *)p, 0x597, 4, 0);
            if (*(u16 *)(p + 0x1138) != 0) {
                *(u16 *)(p + 0x1138) = 0;
                func_09C6B460(p, 4);
            }
        }
        break;
    case 1:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74((UnkObj_A *)p, 0x584, 0, 0x26);
            func_08865CEC((UnkObj_A *)p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x5E, 0);
            *(u32 *)(p + 0x111C) &= ~0x800;
        }
        break;
    case 2:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A67778_game_task((UnkObj_A *)p, 1, 5, 4);
        }
        break;
    }
}
