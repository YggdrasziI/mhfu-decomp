/* unit_0886D28C: 0x0886D28C-0x0886D2E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern u16 D_089AC5A6;
extern char *func_0885151C(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern unsigned char func_08830850(Unk089CBBEC *, char *);

void func_0886D28C(Unk08A62C7C *arg0) {
    char buf[128];

    sprintf(buf, func_0885151C(D_089CC438, D_089AC5A6), arg0->unk18);
    buf[127] = 0;
    func_08830850(D_089CBBEC, buf);
}
