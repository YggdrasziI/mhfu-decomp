/* unit_09A6F390: 0x09A6F390-0x09A6F4C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F390_game_task.
 */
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

s32 func_09A6F390_game_task(char *p, u16 *out, f32 *pos)
{
    Rec *e;
    f32 dx;
    f32 dz;
    s32 id;

    e = func_08869570(D_08A62C7C, *(u16 *)(p + 0x29A));
    if (e == 0) {
        return 0xFFFF;
    }
    while (e->x != -1.0f) {
        if (*(f32 *)(p + 0x204) >= e->y - 200.0f && *(f32 *)(p + 0x204) < 100.0f + e->y) {
            dx = *(f32 *)(p + 0x200) - e->x;
            dz = *(f32 *)(p + 0x208) - e->z;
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
