/* unit_088B455C: 0x088B455C-0x088B45B0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef int s32;

extern Unk09A2851C D_09A2851C;
extern s8 D_09A28877;
extern char D_09A2887C;
extern void func_088B7078(Unk088B48A4_0 *, s32, unsigned short);
extern void func_088B7860(char *);
extern void func_088B7A50(s32);

void func_088B455C(Unk088B48A4_0 *arg0) {
    func_088B7A50(2);
    func_088B7860(&D_09A2887C);
    D_09A2851C.unk354 = 0;
    D_09A28877 = 0;
    func_088B7078(arg0, 0, 0);
}
