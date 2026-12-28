/* unit_088B5AC8: 0x088B5AC8-0x088B5C30 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B57A0 and unit_088B5C30.
 *
 * Message builder (kind 0x14) to the address arg1 with the status arg2;
 * on success it lists the accepted 0xC8-byte records at D_09A2851C.unkE48.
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
extern s32 func_088B012C(Unk088AFE78_r *);
extern void func_088AFFBC(Unk088AFE78_r *, u16);
extern void func_088AFFE8(Unk088AFE78_r *, u8);
extern void func_088B01BC(u8, Unk088AEF64_0 *);
extern void func_088B0240(Unk088AFE78_r *, char *);
extern void func_088B0284(Unk088AFE78_r *, Unk09A291BC *);
extern void func_088B02C8(Unk088AFE78_r *, Unk09A2889C *);
extern s32 func_088B04B4(char *);
extern s32 func_088B68FC(void);

void func_088B5AC8(Unk088B21D0_0 *arg0, Unk088AEF64_0 *arg1, u16 arg2) {
    s32 i;
    Unk09A2887C *p;
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x14);
    func_088AFFBC(h, arg2);
    if (arg2 == 0) {
        func_088AFFE8(h, (u8) func_088B68FC());
        p = D_09A2851C.unkE48;
        i = 0;
        do {
            if (func_088B04B4((char *)p)) {
                func_088B0240(h, (char *)p);
                func_088B0284(h, &p->unk8);
                func_088B02C8(h, &p->unk20);
                func_088AFFE8(h, p->unkC5);
            }
            i++;
            p++;
        } while (i < 4);
    }
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}
