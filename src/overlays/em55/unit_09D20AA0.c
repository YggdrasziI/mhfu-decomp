/* em55 0x09D20AA0: pushes the four floats at 0x7A0..0x7AC into four slots. */
#include "unk_objects.h"

typedef float f32;

void func_08860708(char *arg0, f32 fparg0);

void func_09D20AA0_em55(Unk09AC46B0 *arg0) {
    f32 *v = (f32 *)(arg0->unk790);
    char *base = ((char *)arg0->unk80.unk110[0]);

    func_08860708(base + 0x1970, v[4]);
    func_08860708(base + 0x1BC0, v[5]);
    func_08860708(base + 0x1E10, v[6]);
    func_08860708(base + 0x2060, v[7]);
}
