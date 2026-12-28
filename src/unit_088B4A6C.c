/* unit_088B4A6C: 0x088B4A6C-0x088B4C64 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088B4A6C asm piece, 3 functions
 * between unit_088B4A14 and unit_088B4C64.
 *
 * Message builders on the buffer of func_088AFE78 (kinds 0xE and 0x15, as
 * func_088B4950): each returns the 0x14-byte identifier in arg0, zero when
 * func_088B012C fails.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A2851C D_09A2851C;

extern void memset(void *, s32, s32);
extern void func_088AEF64(Unk088AEF64_0 *);
extern Unk088AFE78_r *func_088AFE78(void);
extern void func_088AFE90(Unk088AFE78_r *, u16);
extern void func_088AFFBC(Unk088AFE78_r *, u16);
extern void func_088AFFD0(Unk088AFE78_r *);
extern s32 func_088B012C(Unk088AFE78_r *);
extern void func_088B01BC(u8, Unk088AEF64_0 *);
extern void func_088B63A4(char *);

void func_088B4A94(Unk088B21D0_0 *arg0, Unk088AEF64_0 *arg1);

void func_088B4A6C(void) {
    Unk088AEF64_0 addr;
    Unk088B21D0_0 id;

    func_088AEF64(&addr);
    func_088B4A94(&id, &addr);
}

void func_088B4A94(Unk088B21D0_0 *arg0, Unk088AEF64_0 *arg1) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0xE);
    if (D_09A2851C.unk35A != 0) {
        func_088B63A4((char *) &D_09A2851C.unk67C);
    } else {
        func_088AFFBC(h, 0x8000);
    }
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}

void func_088B4B94(Unk088B21D0_0 *arg0) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(0, 0);
    func_088AFE90(h, 0x15);
    func_088B63A4((char *) &D_09A2851C.unk67C);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}
