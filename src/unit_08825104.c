/* unit_08825104: 0x08825104-0x08825148 (ULES01213)
 *
 * Bounds (hypothesis): 1 section-0 entry lookup through a table, between unrelated code.
 */
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern char *func_0885151C(Unk089CC438 *a, u16 e);
extern u16 D_089AD020[];

char *func_08825104(Unk089CBBEC *unused, Unk089A47D0 *p) {
    if (p == 0) {
        return 0;
    }
    return func_0885151C(D_089CC438, D_089AD020[p->unk5]);
}
