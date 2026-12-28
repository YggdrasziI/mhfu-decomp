#include "unk_types_boot.h"
/* unit_088B4A14: 0x088B4A14-0x088B4A6C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef int s32;

extern int memset(void *, s32, s32);
extern int func_088AEFE4(signed char);
extern void *func_088AFE84(void);
extern void func_088B6458(Unk088B3A3C_0 *, char *);
extern int func_088B65FC(Unk088B3A3C_0 *);

void func_088B4A14(void) {
    Unk088B3A3C_0 sp1C;
    char *temp_s0;

    temp_s0 = func_088AFE84();
    if (func_088AEFE4(0) == 0) {
        memset(&sp1C, 0, sizeof(sp1C));
        func_088B6458(&sp1C, temp_s0);
        func_088B65FC(&sp1C);
    }
}
