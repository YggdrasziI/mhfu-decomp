/* unit_0887CAFC: 0x0887CAFC-0x0887CBAC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08930BDC D_08930BDC[];
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;

extern u8 func_0886D644(Unk08A62C7C *, s16);
extern u16 func_08850520(Unk089CC438 *, u8);
extern u16 func_08850338(Unk089CC438 *, u8, char *);

u8 func_0887CAFC(Unk08A62CB4 *unused) {
    s32 i;
    Unk08930BDC *p;
    char tmp;
    s16 n;

    i = 0;
    p = D_08930BDC;
    do {
        if (func_0886D644(D_08A62C7C, p->unk3) != 0) {
            if (func_08850520(D_089CC438, p->unk3) == 0) {
                return 0;
            }
            n = func_08850338(D_089CC438, p->unk3, &tmp);
            if (p->unk8 < n) {
                return 0;
            }
        }
        i++;
        p++;
    } while (i < 0x3E);
    return 1;
}
