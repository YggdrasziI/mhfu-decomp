/* unit_088B20C4: 0x088B20C4-0x088B21D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B2058 and unit_088B21D0.
 *
 * Request 0x22 for arg1 with the 16-bit code arg2 (plus func_088B32B8() when it is 0), then returns through arg0 the 20 bytes
 * at +4 of the reply when func_088B012C returns 0, zeroes otherwise (as
 * func_088B1204).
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
extern void func_088AFFE8(Unk088AFE78_r *, u8);
extern void func_088AFFBC(Unk088AFE78_r *, u16);
extern u8 func_088B32B8(void);

void func_088B20C4(Unk088B21D0_0 *arg0, char *arg1, u16 arg2) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x22);
    func_088AFFBC(h, arg2);
    if (arg2 == 0) {
        func_088AFFE8(h, func_088B32B8());
    }
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}
