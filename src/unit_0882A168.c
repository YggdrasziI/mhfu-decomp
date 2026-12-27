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
extern void func_0882A28C(Unk089CBBEC *, Unk089CBBEC_112A *);
extern void func_0882A43C(Unk089CBBEC *, Unk089CBBEC_112A *);
extern void func_0882A660(Unk089CBBEC *, Unk089CBBEC_112A *);

#pragma optimize_for_size off

void func_0882A168(Unk089CBBEC *p) {
    s32 i;

    p->unk534 = 0xC;
    func_08890E08(D_08A631A8, 3);
    func_08825DA8(p);
    func_08832A9C(p, 1);
    for (i = 0; i < 6; i++) {
        if (p->unk112A[i].unk2 == 1) {
            switch (p->unk112A[i].unk3) {
            case 0:
                func_0882A28C(p, &p->unk112A[i]);
                break;
            case 1:
                func_0882A43C(p, &p->unk112A[i]);
                break;
            case 2:
                func_0882A660(p, &p->unk112A[i]);
                break;
            }
        }
    }
    func_08832A9C(p, 0);
}
