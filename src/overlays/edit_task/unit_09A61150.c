/* unit_09A61150: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61150_edit_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Scene {
    char pad00[0x40];
    Vec eye;
    Vec at;
} Scene;

extern Unk089CBBE4 *D_089CBBE4;
extern void func_08815D64(Unk089CBBE4 *, Vec *, Vec *, f32);
extern void func_088158D8(Unk089CBBE4 *, Vec *, Vec *, f32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09A61150_edit_task(Scene *s, char *obj, s16 mode, s16 kind) {
    switch (mode) {
    case 0:
        vec_copy((Vec *)(obj + 0x200), &s->at);
        s->at.x -= 150.0f;
        s->at.y += 90.0f;
        vec_copy(&s->at, &s->eye);
        s->eye.z += 300.0f;
        break;
    case 1:
        func_08865F24((UnkObj_A *)obj, &s->at, 20);
        s->at.x -= 30.0f;
        vec_copy(&s->at, &s->eye);
        s->eye.y += 15.0f;
        s->eye.z += 80.0f;
        break;
    case 2:
        vec_copy((Vec *)(obj + 0x200), &s->at);
        s->at.y += 90.0f;
        vec_copy(&s->at, &s->eye);
        s->eye.z += 200.0f;
        break;
    }
    if (kind == 0) {
        func_08815D64(D_089CBBE4, &s->eye, &s->at, 0.95944452f);
    } else if (kind == -1) {
        func_088158D8(D_089CBBE4, &s->eye, &s->at, 0.95944452f);
    }
}
