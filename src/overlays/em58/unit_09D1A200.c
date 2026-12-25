/* unit_09D1A200: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em58 0x09D1A200: select the motion-curve state (+0x7CF) and reset its timer. */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_08865E40(UnkObj_A *);

void func_09D1A200_em58(Unk09AC46B0 *p, s32 a1) {
    Unk089BEF04_790 *q = (Unk089BEF04_790 *)p->unk790;

    ((Unk089BEF04_790 *)p->unk790)->unk40 = 0;
    ((Unk089BEF04_790 *)p->unk790)->unk41 = 0;
    ((Unk089BEF04_790 *)p->unk790)->unk42 = 0;
    ((Unk089BEF04_790 *)p->unk790)->unk3F = a1;
    switch (((Unk089BEF04_790 *)p->unk790)->unk3F) {
    case 0:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    case 1:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    case 2:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    case 3:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    case 4:
        q->unk42 = 1;
        q->unk3C = 0;
        break;
    case 5:
        q->unk42 = 1;
        q->unk3C = 0;
        break;
    case 6:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    case 7:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    case 8:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    case 9:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    case 10:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    case 11:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    case 12:
        q->unk41 = 1;
        q->unk3C = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
