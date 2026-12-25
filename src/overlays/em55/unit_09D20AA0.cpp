/* em55 0x09D20AA0: pushes the four floats at 0x7A0..0x7AC into four slots. */
#include "unk_model.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef float f32;

extern "C" {
void func_08860708(UnkObj_A_80_110 *arg0, f32 fparg0);
void func_09D20AA0_em55(Unk089BEE08 *arg0);
}

void func_09D20AA0_em55(Unk089BEE08 *arg0) {
    Unk089BEE08_790 *v = &arg0->unk790;
    UnkObj_A_80_110 *base = arg0->unk80.unk110[0];

    func_08860708(&base[11], v->unk10);
    func_08860708(&base[12], v->unk14);
    func_08860708(&base[13], v->unk18);
    func_08860708(&base[14], v->unk1C);
}
