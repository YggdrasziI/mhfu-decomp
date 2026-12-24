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
void func_09A85718_game_task(char *p) {
    Vec4 v;
    if (*(u8 *)(p + 0x13CA) == 1) {
        v = *(Vec4 *)(p + 0x200);
        func_09C416E0((UnkObj_A *)p, 0);
        if (v.x != *(f32 *)(p + 0x200) || v.y != *(f32 *)(p + 0x204) ||
            v.z != *(f32 *)(p + 0x208)) {
            if (*(s16 *)(p + 0x13B4) < 0x5A) {
                *(s16 *)(p + 0x13B4) += 1;
            }
        } else {
            *(s16 *)(p + 0x13B4) = 0;
        }
    }
}
