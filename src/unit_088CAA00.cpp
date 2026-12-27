/* unit_088CAA00: 0x088CAA00-0x088CAB2C (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088CAA00 asm piece, 1 function
 * between unit_088CA944 and unit_088CAB2C.
 *
 * C++: virtual calls. Resets the matrix at 0x10 to the identity (VFPU
 * `vmidt.q` in an `asm` block, notes/COMPILER.md, "VFPU in asm blocks";
 * the original encodes the transposed name E000, not M000),
 * runs the two optional parts (func_088C7914, func_088C7CDC), then writes
 * three GE commands.
 */
#include "unk_pad.h"
#include "unk_stage.h"
#include "unk_game.h"

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern u32 *D_089CC000;
extern Unk08A62C58 *D_08A62C58;
extern void func_088C7914(Unk09A4F060_0 *);
extern void func_088C7CDC(Unk09A4F060_0 *);
extern void func_08860C54(Unk08A62C58 *);
extern void func_08861184(Unk08A62C58 *, signed char);

static inline void mtx_identity(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

/* func_088CAA00 */
void Unk09A4F060_0::vfunc_0C() {
    if (D_089CC438->unk6AF0E == 0) {
        return;
    }
    if (this->vfunc_48() != 0) {
        mtx_identity(this->unk10);
        if (this->vfunc_48()->unk4 != 0) {
            func_088C7914(this);
        }
        if (this->vfunc_48()->unk8 != 0) {
            func_088C7CDC(this);
        }
    }
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
    *D_089CC000 = 0x4B000000;
    D_089CC000++;
    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    func_08860C54(D_08A62C58);
    func_08861184(D_08A62C58, 1);
}

}
