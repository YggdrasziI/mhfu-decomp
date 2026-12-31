/* unit_09ACFE38: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ACFE38_game_task.
 * Owns the jump table jtbl_09C0D048_game_task (8 words).
 */
#include "unk_types_game_sub.h"
#include "unk_ui.h"
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk09CDEF40 D_09CDEF40_game_sub[];
extern f32 D_09BCC5A8_game_task[];

extern s32 func_088290A4(Unk089CBBEC *arg0, f32 *x, f32 *y, u16 idx);
extern u16 func_09AC8AF0_game_task(UnkObj_A *self, Vec *a, Vec *b);

void func_09ACFE38_game_task(Unk09AC46B0 *self) {
    Vec b;
    Vec a;
    Unk09CDEF40 *e;
    f32 x;
    f32 z;
    f32 v;

    self->unk53E = self->unk29A;
    self->unk29A = self->unk2E0;
    func_088290A4(D_089CBBEC, &a.x, &a.z, self->unk53E);
    func_088290A4(D_089CBBEC, &b.x, &b.z, self->unk29A);
    e = D_09CDEF40_game_sub + self->unk29A;
    switch ((u16)((u16)(func_09AC8AF0_game_task((UnkObj_A *)self, &a, &b) + 0x1000) >> 13)) {
    case 4:
        x = e->unk10 / 2.0f;
        z = e->unk14;
        break;
    case 5:
        x = e->unk10;
        z = e->unk14;
        break;
    case 6:
        x = e->unk10;
        z = e->unk14 / 2.0f;
        break;
    case 7:
        x = e->unk10;
        z = 0.0f;
        break;
    case 0:
        x = e->unk10 / 2.0f;
        z = 0.0f;
        break;
    case 1:
        x = 0.0f;
        z = x;
        break;
    case 2:
        z = e->unk14 / 2.0f;
        x = 0.0f;
        break;
    case 3:
        z = e->unk14;
        x = 0.0f;
        break;
    }
    self->unk200.x = x;
    self->unk200.z = z;
    self->unk210.x = x;
    self->unk210.z = z;
    *(s32 *)&self->unk240.z = 0x42480000;
    v = D_09BCC5A8_game_task[self->unk29A];
    self->unk210.y = v;
    self->unk200.y = v;
}
