/* unit_09BA8600: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA8600_game_task.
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
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern s32 func_09A8B550_game_task(UnkObj_A *, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09BA8D30_game_task(Unk09A652A0 *);

void func_09BA8600_game_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk1D7 = 0;
        func_088D5C74((UnkObj_A *)(char *)p, 0x57D, 4, 0);
        func_09A6F4C0_game_task((UnkObj_A *)(char *)p, 0, 1, 0);
        func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)(char *)p, 0x17, 0);
        break;
    case 1:
    default:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09A677F8_game_task((UnkObj_A *)(char *)p, 0, 6, 0);
        } else if ((u8)func_09A8B550_game_task((UnkObj_A *)(char *)p, 5) != 1) {
            if ((u8)func_08864408(20.0f, &p->unk80, 0) != 0 && (u8)func_08864408(40.0f, &p->unk80, 0) != 0) {
                func_09BA8D30_game_task((Unk09A652A0 *)(char *)p);
            }
        }
        break;
    }
}
