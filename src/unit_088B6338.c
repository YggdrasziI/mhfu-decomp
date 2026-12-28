#include "unk_types_boot.h"
/* unit_088B6338: 0x088B6338-0x088B63A4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef unsigned char u8;
typedef int s32;

extern Unk09A2851C D_09A2851C;
extern char *func_088AFE84(void);
extern void *func_088B0318(char *, char *);
extern char *func_088B03BC(u8 *, u8 *);
extern void func_088B6B14(s32);
extern s32 func_088B7A10(char *);

void func_088B6338(void) {
    func_088B03BC(&D_09A2851C.unkC62, func_088B0318((char *)&D_09A2851C.unkC58, func_088AFE84()));
    if (func_088B7A10((char *)&D_09A2851C.unkC58) == 0) {
        D_09A2851C.unk67C.unk56 = D_09A2851C.unkC62;
    }
    func_088B6B14(0x11);
}
