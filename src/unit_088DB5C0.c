/* unit_088DB5C0: 0x088DB5C0-0x088DB5D8 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_models.h"
#include "unk_player.h"

typedef int s32;
typedef unsigned char u8;

extern Unk08A62C5C *D_08A62C5C;
extern void func_08867008(Unk08A62C5C *, u8, u8);
extern void func_08867034(Unk08A62C5C *, u8);

void func_088DB5C0(Unk09A4F0C4 *arg0, u8 arg1, u8 arg2) {
    func_08867008(D_08A62C5C, arg1, arg2);
}

void func_088DB5CC(Unk09A4F0C4 *arg0, u8 arg1) {
    func_08867034(D_08A62C5C, arg1);
}
