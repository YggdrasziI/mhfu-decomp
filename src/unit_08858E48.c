/* unit_08858E48: 0x08858E48-0x08858F1C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"
#include "unk_equip.h"
#include "unk_quest.h"

/* func_08858E48 */

typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;

extern u8 func_0885CD18(Unk08A62C54 *, u8, u16);
extern void func_088588BC(Unk089CC438 *, Unk08A62C7C_684 *, s16, u16);
extern void func_08858904(Unk089CC438 *, Unk08A62C7C_684 *);

void func_08858E48(Unk089CC438 *arg0, Unk089CC438_4C0 *arg1) {
    Unk08A62C7C_684 buf;
    u32 id;

    id = func_0885CD18(D_08A62C54, arg1->unk1, arg1->unk2);
    if (D_089CC438->unk4A0.unk6A8DC[id] != (u32)-1) {
        D_089CC438->unk4A0.unk6A8DC[id]++;
        if (D_089CC438->unk4A0.unk6A8DC[id] % 10 == 0) {
            func_088588BC(D_089CC438, &buf, 5, 0);
            buf.unkC[0] = id;
            buf.unk18[0] = D_089CC438->unk4A0.unk6A8DC[id];
            func_08858904(D_089CC438, &buf);
        }
    }
}
