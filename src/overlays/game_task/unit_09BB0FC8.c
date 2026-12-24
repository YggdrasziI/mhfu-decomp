/* unit_09BB0FC8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0FC8_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern u8 D_089B7E18[][3];
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09BB1088_game_task(Unk09A652A0 *);

void func_09BB0FC8_game_task(Unk09A652A0 *o, u8 n) {
    o->unk1102 += 1;
    o->unk110A = o->unk1109;
    o->unk1109 = o->unk1108;
    o->unk1108 = o->unk1107;
    o->unk1107 = o->unk1106;
    o->unk1106 = o->unk1105;
    o->unk1105 = o->unk1104;
    o->unk1104 = o->unk1103;
    o->unk1103 = D_089B7E18[*(u8 *)((char *)o + 0x5F5)][n];
    func_08883988(D_08A62D8C, 0, 0x22, 0, 0, 0, 0, 0, 0);
    func_09BB1088_game_task(o);
}
