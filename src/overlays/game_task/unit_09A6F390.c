/* unit_09A6F390: 0x09A6F390-0x09A6F4C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F390_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"
#include "unk_types_boot.h"
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern Unk08869570_r *func_08869570(Unk08A62C7C *a, u16 b);

s32 func_09A6F390_game_task(UnkObj_A *p, u16 *out, f32 *pos)
{
    Unk08869570_r *e;
    f32 dx;
    f32 dz;
    s32 id;

    e = func_08869570(D_08A62C7C, p->unk29A);
    if (e == 0) {
        return 0xFFFF;
    }
    while (e->unk0 != -1.0f) {
        if (p->unk200.y >= e->unk4 - 200.0f && p->unk200.y < 100.0f + e->unk4) {
            dx = p->unk200.x - e->unk0;
            dz = p->unk200.z - e->unk8;
            if (dx * dx + dz * dz <= e->unkC * e->unkC) {
                id = e->unk10;
                *out = e->unk14;
                pos[0] = e->unk0;
                pos[1] = e->unk4;
                pos[2] = e->unk8;
                return id;
            }
        }
        e++;
    }
    return 0xFFFF;
}
