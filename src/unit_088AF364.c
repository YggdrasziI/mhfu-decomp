/* unit_088AF364: 0x088AF364-0x088AF454 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AF32C and unit_088AF454.
 *
 * Request 4 for the 8-byte key arg1 with D_09A1FDE0.unk410.unk8 and D_09A1FDE0.unk410.unk20, then
 * returns through arg0 the 20 bytes at +4 of the reply when func_088B012C
 * returns 0, zeroes otherwise (as func_088AE718).
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A1FDE0 D_09A1FDE0;

extern Unk088AFE78_r *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088AFE90(Unk088AFE78_r *, u16);
extern void func_088AFFD0(Unk088AFE78_r *);
extern s32 func_088B012C(Unk088AFE78_r *);
extern void func_088B01BC(u8, char *);
extern void func_088B0284(Unk088AFE78_r *, Unk09A291BC *);
extern void func_088B02C8(Unk088AFE78_r *, Unk09A2889C *);

void func_088AF364(Unk088B21D0_0 *arg0, char *arg1) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 4);
    func_088B0284(h, &D_09A1FDE0.unk410.unk8);
    func_088B02C8(h, &D_09A1FDE0.unk410.unk20);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}
