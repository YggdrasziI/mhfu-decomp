/* unit_09AF2AC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2AC8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_camera.h"

/* Submits the sprite when it is visible and at least 10 units in front of the camera. */

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

static inline f32 depth(Vec *v) {
    Unk089CBBE4 *c = D_089CBBE4;
    return c->unkB80[14] +
           (v->z * c->unkB80[10] + (v->x * c->unkB80[2] + v->y * c->unkB80[6]));
}

void func_09AF2AC8_lobby_task(char *o) {
    if (*(u8 *)(o + 0x60) != 0) {
        Vec *v = (Vec *)(*(char **)(o + 0x44) + 0x10);
        if (depth(v) < -10.0f) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)*(char **)(o + 0x44), (char *)v, 0);
        }
    }
}
