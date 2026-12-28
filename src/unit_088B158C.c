/* unit_088B158C: 0x088B158C-0x088B1668 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B1584 and unit_088B1668.
 *
 * Request 8 with arg1, then returns through arg0 the 20 bytes at +4 of the
 * reply when func_088B012C returns 0, zeroes otherwise (as func_088B1204).
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef int s32;

extern Unk088AFE78_r *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088AFE90(Unk088AFE78_r *, unsigned short);
extern void func_088AFFD0(Unk088AFE78_r *);
extern s32 func_088B012C(Unk088AFE78_r *);
extern void func_088B01BC(unsigned char, char *);
extern void func_088B02C8(Unk088AFE78_r *, Unk09A2889C *);

void func_088B158C(Unk088B21D0_0 *arg0, Unk09A2889C *arg1) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(0, 0);
    func_088AFE90(h, 8);
    func_088B02C8(h, arg1);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}
