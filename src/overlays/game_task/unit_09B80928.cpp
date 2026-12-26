/* unit_09B80928: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80928_game_task.
 */
#include "unk_lists.h"
/* Point of the segment +0x50 .. +0x40 at the height +0x11C. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

extern "C" {

void Unk089BD428::func_09B80928_game_task(Vec *out) {
    f32 d = this->unk40.y - this->unk50.y;
    f32 t;
    f32 z;

    if (abs_vfpu(d) < 0.0001f) {
        out->x = this->unk40.x;
        out->y = this->unk40.y;
        out->z = this->unk40.z;
    } else if (this->unk11C > this->unk50.y) {
        out->x = this->unk50.x;
        out->y = this->unk50.y;
        out->z = this->unk50.z;
    } else {
        t = (this->unk11C - this->unk50.y) / d;
        z = t * (this->unk40.z - this->unk50.z);
        out->x = this->unk50.x + t * (this->unk40.x - this->unk50.x);
        out->y = this->unk11C;
        out->z = this->unk50.z + z;
    }
}

}
