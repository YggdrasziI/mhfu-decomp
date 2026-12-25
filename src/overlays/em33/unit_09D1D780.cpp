/* func_09D1D780_em33 (em33.ovl, ULES01213)
 *
 * State step on the byte at +0x1D5: a 60-frame countdown at +0x414 that
 * fades the byte at +0x230 (meaning is a hypothesis); field names are raw
 * offsets.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern void func_0886AD0C(Unk08A62C7C *, Unk09AC46B0 *);
void func_09D1D780_em33(Unk089BB894 *p);
}

void func_09D1D780_em33(Unk089BB894 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = 60;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            func_0886AD0C(D_08A62C7C, p);
            p->unk1D4 += 1;
            p->unk638 &= ~0x8000;
            p->unk230 = 0;
        } else {
            p->unk230 = 255.0f * ((f32)p->unk414 / 60.0f);
        }
        break;
    }
}
