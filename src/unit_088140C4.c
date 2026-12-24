/* unit_088140C4: 0x088140C4-0x08814104 (ULES01213)
 *
 * Bounds (hypothesis): two copies of a vector field (w cleared), between unrelated code.
 */
#include "unk_camera.h"

void func_088140C4(Unk089CBBE4 *o, float *v) {
    v[0] = o->unkB40[0];
    v[1] = o->unkB40[1];
    v[2] = o->unkB40[2];
    v[3] = 0.0f;
}

void func_088140E4(Unk089CBBE4 *o, float *v) {
    v[0] = o->unkB50[0];
    v[1] = o->unkB50[1];
    v[2] = o->unkB50[2];
    v[3] = 0.0f;
}
