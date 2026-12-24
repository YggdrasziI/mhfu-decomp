/* unit_09BB5AA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB5AA8_game_task.
 */
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x80];
    char anim[4];
    char pad84[0x38];
    u16 hBC;
    char padBE[0x117];
    u8 b1D5;
    u8 b1D6;
    char pad1D7[0x2AD];
    s32 w484;
    char pad488[0xD2];
    s16 h55A;
} Obj;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern s32 func_09A8B4D0_game_task(Obj *, s32);

void func_09BB5AA8_game_task(Obj *p) {
    switch (p->b1D5) {
    case 0:
        p->b1D5++;
        p->b1D6 = 0;
        func_088D5C74(p, 0x586, 4, 0);
        func_09A6F4C0_game_task(p, 0, 1, 0);
        func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x3D, 0);
        break;
    case 1:
    default:
        if ((u8)func_09A8B4D0_game_task(p, 0x10) != 1) {
            if (!(p->hBC & 1)) {
                func_09A677F8_game_task(p, 0, 4, 0);
            } else if (func_08864408(80.0f, p->anim, 0) != 0) {
                if ((p->w484 & 0x4000) && p->h55A >= 0x4B) {
                    func_09A67778_game_task(p, 1, 0x12, 4);
                }
            }
        }
        break;
    }
}
