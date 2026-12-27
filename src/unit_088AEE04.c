/* unit_088AEE04: 0x088AEE04-0x088AEEB8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AEDA0 and unit_088AEEB8.
 *
 * Request 0x8006 with arg1 (func_088AEEB8), after the set-up of
 * func_088B01BC with arg0. The 20 bytes at +4 of the reply are copied to a
 * local that is not used afterwards.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern Unk088AFE78_r *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088B01BC(unsigned char, char *);
extern void func_088AEEB8(Unk088AFE78_r *, u16);
extern void func_088AFFBC(Unk088AFE78_r *, u16);
extern void func_088AFFD0(Unk088AFE78_r *);
extern s32 func_088B012C(Unk088AFE78_r *);

void func_088AEE04(char *arg0, u16 arg1) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg0);
    func_088AEEB8(h, arg1);
    func_088AFFBC(h, 0x8006);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
}
