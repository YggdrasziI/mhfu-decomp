/* unit_0888D0A8: 0x0888D0A8-0x0888D1BC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Computes a target position into arg1 from the record at arg2: the
 * mode byte at +4 selects a plain copy of +0x2C (0), the point at +0x38
 * transformed by the matrix at +0x10 of the object at +0xA84 of
 * D_089CBBE4 (1), or that object's position at +0x200 plus the offset at
 * +0x44 (2). The byte at +3 then overrides some components with +0x2C.
 *
 * The transform is a VFPU `asm` block (notes/COMPILER.md, "VFPU in asm
 * blocks").
 */
#include "unk_objects.h"
#include "unk_camera.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;


static inline void vec_tfm(Vec *src, char *mtx, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        lv.q C230, 0x30(mtx)
        vcst.s S003, 0
        vtfm3.t C000, E200, C100
        vadd.t C000, C000, C230
        sv.q C000, 0(dst)
    }
}

void func_0888D0A8(Unk089CBBE4_B0 *arg0, Vec *out, Unk089CBBE4_A90 *rec) {
    Vec v;
    Unk088CE05C *g = D_089CBBE4->unkA84;

    switch (rec->unk4) {
    case 0:
        out->x = rec->unk20.kind1.unk2C[0];
        out->y = rec->unk20.kind1.unk2C[1];
        out->z = rec->unk20.kind1.unk2C[2];
        break;
    case 1:
        v.x = rec->unk20.kind1.unk38[0];
        v.y = rec->unk20.kind1.unk38[1];
        v.z = rec->unk20.kind1.unk38[2];
        v.w = 1.0f;
        vec_tfm(&v, (char *)g->unk10, out);
        break;
    case 2:
        out->x = g->unk200.x + rec->unk20.kind1.unk44[0];
        out->y = g->unk200.y + rec->unk20.kind1.unk44[1];
        out->z = g->unk200.z + rec->unk20.kind1.unk44[2];
        out->w = 1.0f;
        break;
    }
    switch (rec->unk3) {
    case 0:
        out->y = rec->unk20.kind1.unk2C[1];
        break;
    case 1:
        out->x = rec->unk20.kind1.unk2C[0];
        out->z = rec->unk20.kind1.unk2C[2];
        break;
    }
}
