/* unit_08823A50: 0x08823A50-0x08823AE4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern void func_08823B58(Unk089CBBEC *);
extern void func_08825DA8(Unk089CBBEC *);
extern s32 func_088567B4(Unk089CC438 *);
extern void func_0885A1B8(char *);
extern void func_08890E08(Unk08A631A8 *, s8);

void func_08823A50(Unk089CBBEC *arg0) {
    s32 var_s1;
    char *var_s0;

    var_s0 = (char *)arg0;
    if ((func_088567B4(D_089CC438) & 0xFF) != 1) {
        *(s8 *)(var_s0 + 0x534) = 0xE;
        func_08890E08(D_08A631A8, 5);
        func_08825DA8((Unk089CBBEC *)var_s0);
        func_08823B58((Unk089CBBEC *)var_s0);
        var_s1 = 0;
        do {
            if (*(u8 *)(var_s0 + 0xE28) != 0) {
                func_0885A1B8(var_s0 + 0xE28);
            }
            var_s1 += 1;
            var_s0 += 0x24;
        } while (var_s1 < 0x14);
    }
}
