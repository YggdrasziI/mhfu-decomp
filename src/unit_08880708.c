/* unit_08880708: 0x08880708-0x08880760 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned char u8;
typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern Unk08A62D94 *D_08A62D94;
extern void func_0887F8D4(Unk08A62D84 *);
extern void func_08881840(Unk08A62D8C *);
extern void func_08883374(Unk08A62D8C *);
extern void func_08886468(Unk08A62D94 *);

void func_08880708(Unk08A62D8C *arg0) {
    if (arg0->unk562420 != 0) {
        func_08881840(arg0);
        func_08886468(D_08A62D94);
        func_0887F8D4(D_08A62D84);
        func_08883374(arg0);
    }
}
