/* unit_09BB0FC8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0FC8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern u8 D_089B7E18[][3];
extern s32 D_08A62D8C;
extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09BB1088_game_task(UnkObj_A *);

void func_09BB0FC8_game_task(UnkObj_A *o, u8 n) {
    *(u8 *)((char *)o + 0x1102) += 1;
    *(u8 *)((char *)o + 0x110A) = *(u8 *)((char *)o + 0x1109);
    *(u8 *)((char *)o + 0x1109) = *(u8 *)((char *)o + 0x1108);
    *(u8 *)((char *)o + 0x1108) = *(u8 *)((char *)o + 0x1107);
    *(u8 *)((char *)o + 0x1107) = *(u8 *)((char *)o + 0x1106);
    *(u8 *)((char *)o + 0x1106) = *(u8 *)((char *)o + 0x1105);
    *(u8 *)((char *)o + 0x1105) = *(u8 *)((char *)o + 0x1104);
    *(u8 *)((char *)o + 0x1104) = *(u8 *)((char *)o + 0x1103);
    *(u8 *)((char *)o + 0x1103) = D_089B7E18[*(u8 *)((char *)o + 0x5F5)][n];
    func_08883988(D_08A62D8C, 0, 0x22, 0, 0, 0, 0, 0, 0);
    func_09BB1088_game_task(o);
}
