/* unit_088B60E8: 0x088B60E8-0x088B6338 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088B60E8 asm piece, 3 functions
 * between unit_088B608C and unit_088B6338.
 *
 * Message builders on the buffer of func_088AFE78 (kinds 0x1A and 0x1B),
 * as func_088B4950; func_088B60E8 answers the sender of the current
 * message of func_088AFE84 with status 0 and the value of func_088B68FC.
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
extern char *func_088AFE84(void);
extern void func_088AFE90(Unk088AFE78_r *, u16);
extern void func_088AFFBC(Unk088AFE78_r *, u16);
extern void func_088AFFD0(Unk088AFE78_r *);
extern void func_088AFFE8(Unk088AFE78_r *, u8);
extern s32 func_088B012C(Unk088AFE78_r *);
extern void func_088B01BC(u8, Unk088AEF64_0 *);
extern void func_088B0240(Unk088AFE78_r *, char *);
extern char *func_088B03CC(u16 *, char *);
extern s32 func_088B68FC(void);

void func_088B614C(Unk088B21D0_0 *arg0, Unk088AEF64_0 *arg1, u16 arg2, u8 arg3);

void func_088B60E8(void) {
    u16 port;
    Unk088AEF64_0 own;
    Unk088B21D0_0 id;
    char *src;

    src = func_088AFE84();
    memset(&own, 0, sizeof(own));
    func_088AEF64(&own);
    func_088B03CC(&port, src);
    func_088B614C(&id, &own, 0, (u8) func_088B68FC());
}

void func_088B614C(Unk088B21D0_0 *arg0, Unk088AEF64_0 *arg1, u16 arg2, u8 arg3) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x1A);
    func_088AFFBC(h, arg2);
    func_088AFFE8(h, arg3);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}

void func_088B624C(Unk088B21D0_0 *arg0, u8 arg1) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(0, 0);
    func_088AFE90(h, 0x1B);
    func_088B0240(h, (char *) &D_09A2851C.unk360);
    func_088AFFE8(h, arg1);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}
