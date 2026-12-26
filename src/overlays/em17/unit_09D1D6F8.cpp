/* unit_09D1D6F8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D6F8_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {
extern void func_09AD3108(Unk09AC46B0 *p, s32 bit);
extern s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);
void func_09D1D6F8_em17(Unk089BBB88 *p);
}

void func_09D1D6F8_em17(Unk089BBB88 *p) {
    Unk089BBB88_790 *q = &p->unk790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AD3108(p, 8);
    p->unk298 = 0;
    p->unk299 = 0;
    r = func_09AC9020(p, 0);
    p->unk2E4 = r;
    p->unk41E = r;
    p->unk280 = 0;
    q->unk6 = 0;
    p->unk4B6 = 0;
    p->unk52D = 0;
    p->unk3D0 = 0;
    p->unk2FF[1] = 1;
    p->unk638 &= ~0x4000;
    q->unk14 = 0x4000;
    q->unk50 = 0x100;
    q->unk54 = 0x200;
    q->unk58 = 0x100;
    q->unk20 = 0x2000;
    q->unk1C = 0;
}
