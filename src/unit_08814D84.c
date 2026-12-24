/* unit_08814D84: 0x08814D84-0x08814E18 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_game.h"

/* func_08814D84: copies four 16-bit values from the D_08A62C68 block to
 * +0xA70..+0xA78 of arg0, or clears them (and +0xA74) when
 * func_0884FA5C(D_089CC438, 1) returns 1 or the byte at +0x552 of the
 * record at +0xA84 is set (hypothesis on the purpose). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C68;
extern s32 D_08A62C6C;
extern u16 D_08A62C78;
extern u16 D_08A62C7A;
extern u8 func_0884FA5C(Unk089CC438 *, s32);

void func_08814D84(Unk089CBBE4 *arg0) {
    if ((u8)func_0884FA5C(D_089CC438, 1) == 1 || arg0->unkA84->unk552 != 0) {
        arg0->unkA74 = 0;
        arg0->unkA72 = 0;
        arg0->unkA70 = 0;
        arg0->unkA78 = 0;
        arg0->unkA76 = 0;
    } else {
        arg0->unkA70 = D_08A62C68;
        arg0->unkA72 = D_08A62C6C;
        arg0->unkA76 = D_08A62C78;
        arg0->unkA78 = D_08A62C7A;
    }
}
