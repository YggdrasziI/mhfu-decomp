/* em55 0x09D20AA0: pushes the four floats at 0x7A0..0x7AC into four slots. */
#include "unk_model.h"
#include "unk_objects.h"

typedef float f32;

void func_08860708(UnkObj_A_80_110 *arg0, f32 fparg0);

void func_09D20AA0_em55(Unk09AC46B0 *arg0) {
    f32 *v = (f32 *)(arg0->unk790);
    UnkObj_A_80_110 *base = arg0->unk80.unk110[0];

    func_08860708(&base[11], v[4]);
    func_08860708(&base[12], v[5]);
    func_08860708(&base[13], v[6]);
    func_08860708(&base[14], v[7]);
}
