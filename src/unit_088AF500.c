/* unit_088AF500: 0x088AF500-0x088AF5E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AF454 and unit_088AF5E4.
 *
 * Handler of the D_089B28C4 table: builds a 0xC8-byte record as
 * func_088AF454 does; unless func_088AFBC0 returns 4 or more (status
 * 0x8072), runs func_088AF848 on it, and func_088B12E8 when func_088AF7E0
 * returned non-zero and D_09A1FDE0 is not 2. Then answers with request 6
 * and the status (func_088AF5E4, reply dropped).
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
extern u8 func_088AFBC0(void);
extern void func_088B12E8(Unk09A2887C *);
extern void func_088AF5E4(Unk088B21D0_0 *, Unk09A2887C *, u16);

void func_088AF500(void) {
    Unk09A2887C rec;
    Unk088B21D0_0 id;
    u16 status;
    char *n;

    status = 0;
    n = func_088AFE84();
    func_088AFE78();
    memset(&rec, 0, sizeof(rec));
    func_088AEF64((Unk088AEF64_0 *)&rec.unk0);
    n = func_088B0324(&rec.unk8, n);
    func_088B0370(&rec.unk20, n);
    if (func_088AFBC0() >= 4) {
        status = 0x8072;
    }
    if (status == 0) {
        if (func_088AF7E0(&rec)) {
            func_088AF848(&rec);
            if (D_09A1FDE0.unk0 != 2) {
                func_088B12E8(&rec);
            }
        } else {
            func_088AF848(&rec);
        }
    }
    func_088AF5E4(&id, &rec, status);
}
