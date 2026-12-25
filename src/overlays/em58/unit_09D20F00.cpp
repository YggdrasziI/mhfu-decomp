/* unit_09D20F00: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20F00_em58.
 */
#include "unk_model.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20F00_em58: passes three constant vectors, each scaled by one of the
 * floats at +0x7C0, +0x7C4 and +0x7C8, to func_088606E0 for the blocks at
 * +0xDE0, +0x940 and +0x50F0 of the object at +0x190. */
typedef float f32;

extern "C" {
extern f32 D_09D28E60_em58[2];
extern f32 D_09D28E68_em58;
extern f32 D_09D28E6C_em58;
extern f32 D_09D28E70_em58[2];
extern f32 D_09D28E78_em58[2];
extern f32 D_09D28E80_em58;
extern void func_088606E0(UnkObj_A_80_110 *, f32, f32, f32);
void func_09D20F00_em58(Unk089BEF04 *arg0);
}

void func_09D20F00_em58(Unk089BEF04 *arg0) {
    Unk089BEF04_790 *work = &arg0->unk790;
    UnkObj_A_80_110 *obj = arg0->unk80.unk110[0];
    f32 scale;

    scale = work->unk30;
    func_088606E0(&obj[6], D_09D28E60_em58[0] * scale, D_09D28E60_em58[1] * scale,
                  D_09D28E68_em58 * scale);
    scale = work->unk34;
    func_088606E0(&obj[4], D_09D28E6C_em58 * scale, D_09D28E70_em58[0] * scale,
                  D_09D28E70_em58[1] * scale);
    scale = work->unk38;
    func_088606E0(&obj[35], D_09D28E78_em58[0] * scale, D_09D28E78_em58[1] * scale,
                  D_09D28E80_em58 * scale);
}
