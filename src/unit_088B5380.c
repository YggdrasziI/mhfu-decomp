/* unit_088B5380: 0x088B5380-0x088B5560 (ULES01213)
 *
 * Bounds (hypothesis): 2 functions between unit_088B4FAC (NonMatching) and
 * unit_088B5560.
 *
 * Message builders on the buffer of func_088AFE78 (kinds 0x10 and 0x11),
 * as func_088B4950; func_088B5380 also passes the identifier to
 * func_088B7D78.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern void memset(void *, s32, s32);
extern char *func_088AFE78(void);
extern void func_088AFE90(char *, u16);
extern void func_088AFFBC(char *, u16);
extern void func_088AFFD0(char *);
extern void func_088B0010(char *, s32);
extern s32 func_088B012C(char *);
extern void func_088B01BC(u8, Unk088AEF64_0 *);
extern void func_088B7D78(u16, Unk088AEF64_0 *, Unk088B21D0_0 *);

void func_088B5380(Unk088B21D0_0 *arg0, Unk088AEF64_0 *arg1, u16 arg2) {
    char *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x10);
    func_088AFFBC(h, arg2);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = *(Unk088B21D0_0 *) (h + 4);
        func_088B7D78(0, arg1, &id);
    }
    *arg0 = id;
}

void func_088B5478(Unk088B21D0_0 *arg0, Unk088AEF64_0 *arg1, s32 arg2) {
    char *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x11);
    func_088B0010(h, arg2);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = *(Unk088B21D0_0 *) (h + 4);
    }
    *arg0 = id;
}
