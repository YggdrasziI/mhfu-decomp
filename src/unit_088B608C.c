/* unit_088B608C: 0x088B608C-0x088B60E8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_types_boot.h"

typedef int s32;

extern Unk09A2851C D_09A2851C;
extern void func_088AEF64(char *);
extern s32 func_088AEFE4(signed char);
extern char *func_088AFE84(void);
extern char *func_088B03BC(char *, char *);
extern void func_088B6B14(s32);

void func_088B608C(void) {
    char *temp_s0;

    temp_s0 = func_088AFE84();
    if (func_088AEFE4(0) == 0) {
        func_088AEF64((char *)&D_09A2851C.unkC58);
        func_088B03BC((char *)&D_09A2851C.unkC62, temp_s0);
    }
    func_088B6B14(0);
}
