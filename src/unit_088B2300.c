/* unit_088B2300: 0x088B2300-0x088B23E8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B22AC and unit_088B23E8.
 *
 * Request 0x1E for arg1 with the 16-bit value arg2, then returns through arg0 the 20 bytes
 * at +4 of the reply when func_088B012C returns 0, zeroes otherwise (as
 * func_088B1204).
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088AFE90(char *, u16);
extern void func_088AFFD0(char *);
extern s32 func_088B012C(char *);
extern void func_088B01BC(u8, char *);
extern void func_088B0010(char *, s32);

void func_088B2300(Unk088B2300_0 *arg0, char *arg1, s32 arg2) {
    char *h;
    Unk088B2300_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x1E);
    func_088B0010(h, arg2);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = *(Unk088B2300_0 *) (h + 4);
    }
    *arg0 = id;
}
