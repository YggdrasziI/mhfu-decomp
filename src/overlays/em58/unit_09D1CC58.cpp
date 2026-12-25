/* unit_09D1CC58: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CC58_em58.
 *
 * State machine on the byte at +0x1D5: state 0 clears bit 1 of +0x410, sets
 * +0x280 to 2 and calls func_09AC5228(obj, 1, 0, 0); state 1, when +0x6DB is
 * set, looks among four entries for one with the same u16 at +0x29A and then
 * calls func_09D1B788_em58.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1B788_em58(Unk089BEF04 *obj);
void func_09D1CC58_em58(Unk089BEF04 *p);
}

void func_09D1CC58_em58(Unk089BEF04 *p)
{
    s32 i;
    Unk088CE05C *e;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 1, 0, 0);
        break;
    case 1:
        if (p->unk6DB != 0) {
            i = 0;
            do {
                e = func_088DCEBC(D_09A4F0C4, i);
                if (e != 0 && p->unk29A == e->unk29A) {
                    func_09D1B788_em58(p);
                    break;
                }
                i++;
            } while (i < 4);
        }
        break;
    }
}
