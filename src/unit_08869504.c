/* unit_08869504: 0x08869504-0x08869564 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

/* func_08869504 */
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;

extern s32 func_088564F8(Unk089CC438 *);

u8 func_08869504(Unk08A62C7C *arg0) {
    u16 id = D_089CC438->unk6AF0E;
    s32 cur = func_088564F8(D_089CC438);

    if (cur == id) {
        return 0;
    }
    return (arg0->unk28 & 0x1000) == 0;
}
