/* unit_0882A168: 0x0882A168-0x0882A248 (ULES01213)
 *
 * Bounds (hypothesis): 1 function walking 6 entries of 0xC bytes at 0x112A.
 */
#include "unk_text.h"
#include "unk_ui.h"

typedef signed char s8;
typedef int s32;

extern Unk08A631A8 *D_08A631A8;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08832A9C(Unk089CBBEC *, s32);
extern void func_0882A28C(Unk089CBBEC *, char *);
extern void func_0882A43C(Unk089CBBEC *, char *);
extern void func_0882A660(Unk089CBBEC *, char *);

void func_0882A168(Unk089CBBEC *p) {
    s32 i;
    char *q;

    ((char *)p)[0x534] = 0xC;
    func_08890E08(D_08A631A8, 3);
    func_08825DA8(p);
    func_08832A9C(p, 1);
    i = 0;
    q = (char *)p;
    do {
        if (*(s8 *)(q + 0x112C) == 1) {
            switch (*(s8 *)(q + 0x112D)) {
            case 0:
                func_0882A28C(p, q + 0x112A);
                break;
            case 1:
                func_0882A43C(p, q + 0x112A);
                break;
            case 2:
                func_0882A660(p, q + 0x112A);
                break;
            }
        }
        i++;
        q += 0xC;
    } while (i < 6);
    func_08832A9C(p, 0);
}
