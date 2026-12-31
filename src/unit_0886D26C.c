/* unit_0886D26C: 0x0886D26C-0x0886D28C (ULES01213)
 *
 * Bounds (hypothesis): one forwarder between unrelated code.
 */
#include "unk_quest.h"

typedef unsigned char u8;
typedef unsigned short u16;

extern u16 *D_09CD7EB0_game_sub[]; /* lists {chance, item} */
extern int func_0887265C(u16 *, short *);

int func_0886D26C(Unk08A62C7C *unused, u16 i) {
    return func_0887265C(D_09CD7EB0_game_sub[i], 0);
}
