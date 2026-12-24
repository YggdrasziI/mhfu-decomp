/* unit_088344FC: 0x088344FC-0x08834548 (ULES01213)
 *
 * Bounds (hypothesis): 1 two-way step on a byte field, between unrelated code.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_08834548(Unk089CBBEC *p);
extern int func_0884FB6C(Unk089CC438 *p);

u8 func_088344FC(Unk089CBBEC *p) {
    if (*(u8 *)&p->unk111D == 0) {
        func_08834548(p);
        return 1;
    }
    p->unk111E = func_0884FB6C(D_089CC438);
    return 0;
}
