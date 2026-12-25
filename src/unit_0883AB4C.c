/* unit_0883AB4C: 0x0883AB4C-0x0883AB8C (ULES01213)
 *
 * Bounds (hypothesis): 1 forwarder with fixed arguments, between unrelated code.
 */
#include "unk_ui.h"

typedef signed char s8;
typedef short s16;

extern void func_0883488C(Unk089CBBEC *p, int a);
extern void func_0883A758(Unk089CBBEC *p, s16 a, int b, int c, int d);

void func_0883AB4C(Unk089CBBEC *p) {
    func_0883488C(p, 1);
    func_0883A758(p, 0xF0, 0x28, *(s8 *)&p->unk57F, 1);
}
