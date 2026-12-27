/* unit_088B1F2C: 0x088B1F2C-0x088B2024 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B1DB0 and unit_088B2024.
 *
 * Request 0x1D for arg1 with the 16-bit value arg2; when func_088B012C
 * returns 0, takes the 20 bytes at +4 of the reply and passes them to
 * func_088B7D78(2, arg1, ...). Returns them through arg0 (zeroes on
 * failure).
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
extern void func_088AFFBC(Unk088AFE78_r *, u16);
extern void func_088B7D78(u16, char *, Unk088B21D0_0 *);

void func_088B1F2C(Unk088B21D0_0 *arg0, char *arg1, u16 arg2) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x1D);
    func_088AFFBC(h, arg2);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
        func_088B7D78(2, arg1, &id);
    }
    *arg0 = id;
}
