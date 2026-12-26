/* unit_09A6F390: 0x09A6F390-0x09A6F4C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F390_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"
#pragma optimize_for_size off
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
    u16 id;
    u16 pad12;
    u16 v;
    u16 pad16;
} Rec;

extern Unk08A62C7C *D_08A62C7C;
extern Rec *func_08869570(Unk08A62C7C *a, u16 b);

s32 func_09A6F390_game_task(UnkObj_A *p, u16 *out, f32 *pos)
{
    Rec *e;
    f32 dx;
    f32 dz;
    s32 id;

    e = func_08869570(D_08A62C7C, p->unk29A);
    if (e == 0) {
        return 0xFFFF;
    }
    while (e->x != -1.0f) {
        if (p->unk200.y >= e->y - 200.0f && p->unk200.y < 100.0f + e->y) {
            dx = p->unk200.x - e->x;
            dz = p->unk200.z - e->z;
            if (dx * dx + dz * dz <= e->r * e->r) {
                id = e->id;
                *out = e->v;
                pos[0] = e->x;
                pos[1] = e->y;
                pos[2] = e->z;
                return id;
            }
        }
        e++;
    }
    return 0xFFFF;
}
