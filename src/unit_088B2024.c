/* unit_088B2024: 0x088B2024-0x088B2058 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_types_boot.h"

typedef int s32;

extern Unk09A2851C D_09A2851C;
extern char *func_088AFE84(void);
extern char *func_088B03BC(char *, char *);
extern void func_088B6B14(s32);

void func_088B2024(void) {
    func_088B03BC((char *)&D_09A2851C.unk148C, func_088AFE84());
    func_088B6B14(0);
}
