/* unit_09A85718: 0x09A85718-0x09A857D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85718_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;
extern void func_09C416E0(UnkObj_A *, s32);
typedef struct { f32 x, y, z, w; } Vec4;
void func_09A85718_game_task(Unk089BB330 *p) {
    Vec4 v;
    if (p->unk13CA == 1) {
        v = *(Vec4 *)&p->unk200;
        func_09C416E0((UnkObj_A *)p, 0);
        if (v.x != p->unk200.x || v.y != p->unk200.y ||
            v.z != p->unk200.z) {
            if (p->unk13B4 < 0x5A) {
                p->unk13B4 += 1;
            }
        } else {
            p->unk13B4 = 0;
        }
    }
}
