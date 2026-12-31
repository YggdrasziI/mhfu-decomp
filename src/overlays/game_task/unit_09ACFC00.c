/* unit_09ACFC00: 0x09ACFC00-0x09ACFE38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACFC00_game_task.
 */
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_types_game_sub.h"

/* func_09ACFC00_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk09CDEF40 D_09CDEF40_game_sub[];
extern f32 D_09BCC5A8_game_task[];

extern s32 func_088290A4(Unk089CBBEC *, f32 *, f32 *, u16);

void func_09ACFC00_game_task(Unk09AC46B0 *self, f32 *out) {
    Unk09CDEF40 *e;
    f32 x1, y1, x2, y2;
    f32 dx, dy;
    f32 a, t, r, x, z, b;

    e = &D_09CDEF40_game_sub[self->unk29A];
    func_088290A4(D_089CBBEC, &x1, &y1, self->unk29A);
    func_088290A4(D_089CBBEC, &x2, &y2, self->unk2E0);
    dx = x2 - x1;
    dy = y2 - y1;
    x1 -= e->unk0;
    y1 -= e->unk4;
    out[0] = dx + x1;
    out[2] = dy + y1;
    x = out[0];
    if (x > 0.0f && x < e->unk10) {
        z = out[2];
        if (z > 0.0f && z < e->unk14) {
            r = e->unk14 / e->unk10;
            if (x < x1) {
                a = x / x1;
            } else {
                a = (e->unk10 - x) / (e->unk10 - x1);
            }
            if (z < y1) {
                b = z / x1;
            } else {
                b = (e->unk14 - z) / (e->unk14 - y1);
            }
            b *= r;
            if (a <= b) {
                if (x < x1) {
                    out[0] = 0.0f;
                } else {
                    x = e->unk10 - x;
                    out[0] = e->unk10;
                }
                t = r * (a / b);
                if (out[2] < y1) {
                    out[2] = out[2] - x * t;
                } else {
                    out[2] = out[2] + x * t;
                }
            } else {
                if (z < y1) {
                    out[2] = 0.0f;
                } else {
                    z = e->unk14 - z;
                    out[2] = e->unk14;
                }
                t = b / a / r;
                if (out[0] < x1) {
                    out[0] = out[0] - z * t;
                } else {
                    out[0] = out[0] + z * t;
                }
            }
        }
    }
    out[1] = D_09BCC5A8_game_task[self->unk29A];
}
