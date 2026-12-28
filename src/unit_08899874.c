/* unit_08899874: 0x08899874-0x0889990C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef int s32;

extern char D_089B16C0;
extern char D_089B16CC;
extern char D_089B16D4;
extern int strcpy(void *, char *);
extern void func_0889A09C(Unk088B7078_4);
extern int func_088B06C0(Unk088B7078_Fn, void *);
extern int func_088B0A58(void *);

void func_08899874(Unk09A0B544 *arg0, s32 arg1) {
    strcpy(arg0->unk5, &D_089B16C0);
    if (arg1 == 0) {
        strcpy(arg0->unk11, &D_089B16CC);
    } else {
        strcpy(arg0->unk11, &D_089B16D4);
    }
    arg0->unk19 = 0;
    func_088B0A58(arg0->unk5);
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 1);
    func_088B06C0(func_0889A09C, arg0);
    arg0->unk4 = 1;
}
