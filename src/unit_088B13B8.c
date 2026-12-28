/* unit_088B13B8: 0x088B13B8-0x088B14C0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B1350 and unit_088B14C0.
 *
 * When D_09A4403C is clear and func_088AEFE4(0) is non-zero, runs
 * func_088B14C0 and func_088B6A80(0x14). Otherwise, while D_09A2851C.unk359 is
 * clear: when func_088AEFE4(0) is non-zero, sets D_09A2851C.unk359 and runs
 * func_088B14C0; else builds a 0xC8-byte record (as func_088AF454) and
 * runs func_088AF7E0 and func_088AF848 on it, then func_088B6A80(7) when
 * func_088AF7E0 returned non-zero.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern u8 D_09A4403C;
extern Unk09A2851C D_09A2851C;

extern char *func_088AFE84(void);
extern Unk088AFE78_r *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern int func_088AEFE4(s8);
extern void func_088AEF64(Unk088AEF64_0 *);
extern char *func_088B0324(Unk09A291BC *, char *);
extern char *func_088B0370(Unk09A2889C *, char *);
extern s32 func_088AF7E0(Unk09A2887C *);
extern s32 func_088AF848(Unk09A2887C *);
extern void func_088B14C0(Unk088B21D0_0 *);
extern void func_088B6A80(s32);

void func_088B13B8(void) {
    Unk09A2887C rec;
    Unk088B21D0_0 a;
    Unk088B21D0_0 b;
    char *n;

    n = func_088AFE84();
    func_088AFE78();
    if (D_09A4403C == 0 && func_088AEFE4(0)) {
        func_088B14C0(&a);
        func_088B6A80(0x14);
        return;
    }
    memset(&rec, 0, sizeof(rec));
    if (func_088AEFE4(0) == 0) {
        if (D_09A2851C.unk359 == 0) {
            func_088AEF64((Unk088AEF64_0 *)&rec.unk0);
            n = func_088B0324(&rec.unk8, n);
            func_088B0370(&rec.unk20, n);
            if (func_088AF7E0(&rec)) {
                func_088AF848(&rec);
                func_088B6A80(7);
            } else {
                func_088AF848(&rec);
            }
        }
    } else if (D_09A2851C.unk359 == 0) {
        D_09A2851C.unk359 = 1;
        func_088B14C0(&b);
    }
}
