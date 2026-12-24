/* unit_09AAF190: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF190_lobby_task.
 */
#include "unk_stage.h"
#include "unk_game.h"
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

struct Mgr {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual char *vfunc_28();
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u8 func_09AAF308_lobby_task(char *, Spot *);

void func_09AAF190_lobby_task(char *p) {
    Spot *e;
    s32 i;

    if (*(u16 *)(p + 0x1E6) != D_089CC438->unk28) {
        return;
    }
    *(Spot **)(p + 0x554) = 0;
    e = *(Spot **)(((Mgr *)D_09A4F060->unk0)->vfunc_28() + 0x10);
    if (e != 0) {
        for (i = 0; i < *(s8 *)(((Mgr *)D_09A4F060->unk0)->vfunc_28() + 0x3E); e++, i++) {
            if (*(f32 *)(p + 0x204) >= e->y - 50.0f && *(f32 *)(p + 0x204) < 300.0f + e->y) {
                f32 dx = *(f32 *)(p + 0x200) - e->x;
                f32 dz = *(f32 *)(p + 0x208) - e->z;
                if (dx * dx + dz * dz <= e->r * e->r) {
                    if (func_09AAF308_lobby_task(p, e) == 1) {
                        *(Spot **)(p + 0x554) = e;
                    }
                    return;
                }
            }
        }
        *(Spot **)(p + 0x554) = 0;
    }
}

}
