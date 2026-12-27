/* unit_09AAF190: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF190_lobby_task.
 */
#include "unk_stage.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma exceptions off

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Spot {
    u16 id;
    u16 kind;
    f32 x, y, z, r;
    u16 angle;
    u16 arg;
} Spot;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u8 func_09AAF308_lobby_task(UnkObj_A *, Spot *);

void func_09AAF190_lobby_task(Unk088CE05C *p) {
    Spot *e;
    s32 i;

    if (p->unk1E6 != D_089CC438->unk28) {
        return;
    }
    *(Spot * *)&p->unk554 = 0;
    e = (Spot *)D_09A4F060->unk0->vfunc_28()->unk10;
    if (e != 0) {
        for (i = 0; i < D_09A4F060->unk0->vfunc_28()->unk3E; e++, i++) {
            if (p->unk200.y >= e->y - 50.0f && p->unk200.y < 300.0f + e->y) {
                f32 dx = p->unk200.x - e->x;
                f32 dz = p->unk200.z - e->z;
                if (dx * dx + dz * dz <= e->r * e->r) {
                    if (func_09AAF308_lobby_task(p, e) == 1) {
                        *(Spot * *)&p->unk554 = e;
                    }
                    return;
                }
            }
        }
        *(Spot * *)&p->unk554 = 0;
    }
}

}
