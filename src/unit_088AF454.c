/* unit_088AF454: 0x088AF454-0x088AF500 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AF364 and unit_088AF500.
 *
 * Handler of the D_089B28C4 table: builds a 0xC8-byte record (key read by
 * func_088AEF64, header func_088B0324, body func_088B0370), runs
 * func_088AF7E0, func_088AF848 and func_088AFAD0 on it, and calls
 * func_088B1350 when the first two returned non-zero and D_09A1FDE0 is
 * not 2.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A1FDE0 D_09A1FDE0;

extern char *func_088AFE84(void);
extern Unk088AFE78_r *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088AEF64(Unk088AEF64_0 *);
extern char *func_088B0324(Unk09A291BC *, char *);
extern char *func_088B0370(Unk09A2889C *, char *);
extern s32 func_088AF7E0(Unk09A2887C *);
extern s32 func_088AF848(Unk09A2887C *);
extern void func_088AFAD0(Unk09A2887C *);
extern void func_088B1350(Unk09A2887C *);

void func_088AF454(void) {
    Unk09A2887C rec;
    char *n;
    s32 a;
    s32 b;

    n = func_088AFE84();
    func_088AFE78();
    memset(&rec, 0, sizeof(rec));
    func_088AEF64((Unk088AEF64_0 *)&rec.unk0);
    n = func_088B0324(&rec.unk8, n);
    func_088B0370(&rec.unk20, n);
    a = func_088AF7E0(&rec);
    b = func_088AF848(&rec);
    func_088AFAD0(&rec);
    if (a && b && D_09A1FDE0.unk0 != 2) {
        func_088B1350(&rec);
    }
}
