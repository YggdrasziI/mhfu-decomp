/* unit_09A61150: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61150_edit_task.
 */
#include "unk_task.h"
#include "unk_camera.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08815D64(Unk089CBBE4 *, Vec *, Vec *, f32);
extern void func_088158D8(Unk089CBBE4 *, Vec *, Vec *, f32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BAA80::func_09A61150_edit_task(UnkObj_A *obj, s16 mode, s16 kind) {
    switch (mode) {
    case 0:
        vec_copy(&obj->unk200, &this->unk50);
        this->unk50.x -= 150.0f;
        this->unk50.y += 90.0f;
        vec_copy(&this->unk50, &this->unk40);
        this->unk40.z += 300.0f;
        break;
    case 1:
        func_08865F24(obj, &this->unk50, 20);
        this->unk50.x -= 30.0f;
        vec_copy(&this->unk50, &this->unk40);
        this->unk40.y += 15.0f;
        this->unk40.z += 80.0f;
        break;
    case 2:
        vec_copy(&obj->unk200, &this->unk50);
        this->unk50.y += 90.0f;
        vec_copy(&this->unk50, &this->unk40);
        this->unk40.z += 200.0f;
        break;
    }
    if (kind == 0) {
        func_08815D64(D_089CBBE4, &this->unk40, &this->unk50, 0.95944452f);
    } else if (kind == -1) {
        func_088158D8(D_089CBBE4, &this->unk40, &this->unk50, 0.95944452f);
    }
}
