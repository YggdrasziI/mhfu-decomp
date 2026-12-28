/* unit_088B4E54: 0x088B4E54-0x088B4FA4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B4D78 and unit_088B4FA4.
 *
 * Message builder (kind 0xF) to the address arg1: the 16-bit value arg3,
 * the data arg2 with its length at +0x12 (a zero word when it is empty),
 * then D_09A2851C.unk360.unk8 and D_09A2851C.unk360.unk20; as func_088B4950.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A2851C D_09A2851C;

extern void memset(void *, s32, s32);
extern Unk088AFE78_r *func_088AFE78(void);
extern void func_088AFE90(Unk088AFE78_r *, u16);
extern void func_088AFFD0(Unk088AFE78_r *);
extern void func_088B0010(Unk088AFE78_r *, s32);
extern void func_088B00DC(Unk088AFE78_r *, char *, s32);
extern s32 func_088B012C(Unk088AFE78_r *);
extern void func_088B01BC(u8, char *);
extern void func_088B0284(Unk088AFE78_r *, Unk09A291BC *);
extern void func_088B02C8(Unk088AFE78_r *, Unk09A2889C *);

void func_088B4E54(Unk088B21D0_0 *arg0, char *arg1, char *arg2, s32 arg3) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;
    char zero[4];

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0xF);
    func_088B0010(h, arg3);
    if (*(u16 *) (arg2 + 0x12) == 0) {
        memset(zero, 0, sizeof(zero));
        func_088B00DC(h, zero, 0);
    } else {
        func_088B00DC(h, arg2, *(u16 *) (arg2 + 0x12));
    }
    func_088B0284(h, &D_09A2851C.unk360.unk8);
    func_088B02C8(h, &D_09A2851C.unk360.unk20);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}
