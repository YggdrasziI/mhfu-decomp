/* unit_08883268: 0x08883268-0x0888334C (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern void func_0887FD04(Unk08A62D84 *, s32);
extern void func_0887FD2C(Unk08A62D84 *, s32);
extern void func_0887FD48(Unk08A62D84 *, s32);
extern void func_0887FE5C(Unk08A62D84 *, s32, s32);
extern void func_0887FEE4(Unk08A62D84 *, s32);
extern void func_08882FA4(Unk08A62D8C *, s32);
extern void func_0888307C(Unk08A62D8C *, s32, s32);

void func_08883268(Unk08A62D8C *arg0, s32 arg1) {
    func_0887FD04(D_08A62D84, arg1);
    func_0887FD48(D_08A62D84, arg1);
    func_0887FD2C(D_08A62D84, arg1);
}

void func_088832B4(Unk08A62D8C *arg0, s32 arg1, s32 arg2) {
    func_0887FE5C(D_08A62D84, arg1, arg2);
    func_08882FA4(arg0, arg2);
}

void func_088832F8(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0887FEE4(D_08A62D84, arg1);
    func_0888307C(arg0, arg2, arg3);
}
