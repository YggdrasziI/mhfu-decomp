/* unit_09BA8718: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA8718_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(o, k) (*(u8 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern s32 func_09A8B550_game_task(UnkObj_A *, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);

void func_09BA8718_game_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk1D7 = 0;
        func_088D5C74((UnkObj_A *)(char *)p, 0x588, 4, 0);
        func_09A6F4C0_game_task((UnkObj_A *)(char *)p, 0, 1, 0);
        func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)(char *)p, 0x18, 0);
        break;
    case 1:
    default:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09A67778_game_task((UnkObj_A *)(char *)p, 2, 12, 0);
        } else {
            func_09A8B550_game_task((UnkObj_A *)(char *)p, 5);
        }
        break;
    }
}
