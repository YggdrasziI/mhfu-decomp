/* unit_088B1CA8: 0x088B1CA8-0x088B1DB0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B1C34 and unit_088B1DB0.
 *
 * Request 0x1C for arg1 with the 16-bit value arg2 and the byte arg3, then
 * returns through arg0 the 20 bytes at +4 of the reply when func_088B012C
 * returns 0, zeroes otherwise (as func_088B1204).
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk088AFE78_r *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088AFE90(Unk088AFE78_r *, u16);
extern void func_088AFFD0(Unk088AFE78_r *);
extern s32 func_088B012C(Unk088AFE78_r *);
extern void func_088B01BC(u8, char *);
extern void func_088B0010(Unk088AFE78_r *, s32);
extern void func_088AFFE8(Unk088AFE78_r *, u8);

void func_088B1CA8(Unk088B21D0_0 *arg0, char *arg1, s32 arg2, u8 arg3) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x1C);
    func_088B0010(h, arg2);
    func_088AFFE8(h, arg3);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}
