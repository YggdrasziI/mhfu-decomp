/* unit_088590B0: 0x088590B0-0x08859174 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_parts.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_save.h"

/* func_088590B0
 *
 * C++: the bool flag test keeps the sltu only when compiled as C++. */

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk08A62C60 *D_08A62C60;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A1DAEC *D_09A1DAEC;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A44C60 *D_09A44C60;

extern void func_088597BC(void);
extern void func_08868B6C(Unk08A62C60 *);
extern void func_088ADF24(Unk09A1FDDC *);
extern void func_088AB1CC(Unk09A1DAEC *);
extern void func_08898980(Unk09A0B544 *);
extern void func_088C0084(Unk09A44C60 *);
extern void func_088592A8(Unk08A62C40 *);
extern void func_08859218(Unk08A62C40 *);
extern s32 sceKernelDcacheWritebackAll(void);
extern void func_08859224(Unk08A62C40 *);
extern void func_08859728(Unk08A62C40 *);

void func_088590B0(Unk08A62C40 *arg0) {
    func_088597BC();
    func_08868B6C(D_08A62C60);
    if ((bool)(D_08A631A0->unkF7A57C & 1) != 0) {
        func_088ADF24(D_09A1FDDC);
        func_088AB1CC(D_09A1DAEC);
        func_08898980(D_09A0B544);
    }
    func_088C0084(D_09A44C60);
    if (arg0->unk801A0 == 0) {
        func_088592A8(arg0);
    }
    func_08859218(arg0);
    sceKernelDcacheWritebackAll();
    func_08859224(arg0);
    func_08859728(arg0);
}
}
