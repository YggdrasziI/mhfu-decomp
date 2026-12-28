/* unit_088B4C64: 0x088B4C64-0x088B4CA4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef int s32;

extern Unk09A2851C D_09A2851C;
extern char *func_088AFE84(void);
extern void func_088B6458(Unk088B3A3C_0 *, char *);
extern int func_088B65FC(Unk088B3A3C_0 *);
extern void func_088B6B14(s32);

void func_088B4C64(void) {
    func_088B6458(&D_09A2851C.unk17BC, func_088AFE84());
    func_088B65FC(&D_09A2851C.unk17BC);
    func_088B6B14(0xC);
}
