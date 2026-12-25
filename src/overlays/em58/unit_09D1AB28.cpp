/* unit_09D1AB28: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AB28_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1AB28_em58 (em58.ovl, ULES01213) */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09AD8638(UnkObj_A *);
extern void func_09ADA700(Unk09AC46B0 *);
extern void func_09D1A600_em58(Unk089BEF04 *arg0, s32 arg1, u8 arg2);
extern void func_09D1A648_em58(Unk09AC46B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1A7F0_em58(Unk089BEF04 *arg0, s32 arg1, u8 arg2);
extern void func_09D1A920_em58(Unk09AC46B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1A950_em58(Unk089BEF04 *arg0, s32 arg1, u8 arg2);
void func_09D1AB28_em58(Unk089BEF04 *p, s32 a1, s32 a2, u8 a3);
}

void func_09D1AB28_em58(Unk089BEF04 *p, s32 a1, s32 a2, u8 a3) {
    Unk089BEF04_790 *q = &p->unk790;

    p->unk2B8 |= 1;
    if (p->unk6DB != 0) {
        func_09AD0FA8((UnkObj_A *)p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    if (!((u16)a1 == 0 && (u16)a2 == 1) && !((u16)a1 == 2 && (u16)a2 == 0)) {
        q->unk48 = 0;
    }
    switch ((u16)a1) {
    case 0:
        func_09D1A600_em58(p, a2, a3);
        break;
    case 1:
        func_09D1A648_em58(p, a2, a3);
        break;
    case 2:
        func_09D1A7F0_em58(p, a2, a3);
        break;
    case 3:
        func_09D1A920_em58(p, a2, a3);
        break;
    case 4:
        func_09D1A950_em58(p, a2, a3);
        break;
    case 6:
        switch ((u16)a2) {
        case 0:
            func_09AD8638((UnkObj_A *)p);
            break;
        case 0x99:
            func_09ADA700(p);
            break;
        }
    case 5:
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    }
}
