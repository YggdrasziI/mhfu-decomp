/* unit_088803FC: 0x088803FC-0x08880498 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_sound.h"

typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern void * func_0888637C(Unk08A62D94 *);
extern void * func_0887F794(Unk08A62D84 *);
extern s32 func_08885D80(Unk08A62D90 *);
extern void func_08881824(Unk08A62D8C *);
extern void func_08883374(Unk08A62D8C *);

Unk08A62D8C *func_088803FC(Unk08A62D8C *arg0) {
    D_08A62D8C = arg0;
    func_0888637C(&arg0->unk0);
    func_0887F794(&arg0->unk8980);
    func_08885D80((Unk08A62D90 *)(&arg0->unk8B00));
    func_08881824(arg0);
    func_08883374(arg0);
    arg0->unk5623D0 = 7;
    arg0->unk5623D4 = 7;
    arg0->unk308BC0 = -1;
    arg0->unk562420 = 0;
    arg0->unk562421 = 0;
    return arg0;
}
