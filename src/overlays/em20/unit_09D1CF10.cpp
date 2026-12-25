/* unit_09D1CF10: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CF10_em20.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1C5D0_em20(Unk089BBA8C *p);
extern void func_09D1EA68_em20(Unk089BBA8C *p, s32 a1);
void func_09D1CF10_em20(Unk089BBA8C *p);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D1CF10_em20(Unk089BBA8C *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        func_09AC5228(p, 0x19, 0, 0);
        break;
    case 1:
        if (!is_set(p, 1)) {
            p->unk1D5++;
            func_09D1C5D0_em20(p);
        }
        break;
    }
    func_09D1EA68_em20(p, 0);
    func_09D1EA68_em20(p, 2);
}
