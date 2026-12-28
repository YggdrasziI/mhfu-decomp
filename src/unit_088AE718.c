/* unit_088AE718: 0x088AE718-0x088AE814 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AE694 and unit_088AE814.
 *
 * The request of func_088AE598 with kind 0xC and arg1 (record arg2), then
 * returns through arg0 the 20 bytes at +4 of the reply when func_088B012C
 * returns 0, zeroes otherwise.
 */

#include "unk_types_boot.h"
#include "unk_net.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A2851C D_09A2851C;
extern Unk088AFE78_r *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088AFE90(Unk088AFE78_r *, u16);
extern void func_088AFFD0(Unk088AFE78_r *);
extern void func_088B00DC(Unk088AFE78_r *, char *, u16);
extern s32 func_088B012C(Unk088AFE78_r *);
extern void func_088B01BC(u8, char *);
extern void func_088B0284(Unk088AFE78_r *, Unk09A291BC *);

void func_088AE718(Unk088B21D0_0 *arg0, char *arg1, char *arg2) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0xC);
    func_088B0284(h, &D_09A2851C.unk360.unk8);
    func_088B00DC(h, arg2, ((Unk088B099C_0 *) arg2)->unk300);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}
