/* unit_088572E8: 0x088572E8-0x088574A4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

/* func_088572E8: copies a block of fields from 0x6ADD8 to 0x6AF1C. */

typedef int s32;
typedef signed char s8;

typedef struct {
    float x;
    float y;
} Vec2;

void func_088572E8(Unk089CC438 *arg0) {

    arg0->unk6AF1C = *(s8 *)((char *)arg0 + 0x6ADD8);
    arg0->unk6AF1D = arg0->unk6ADD9;
    arg0->unk6AF1E = arg0->unk6ADDA;
    arg0->unk6AF1F = arg0->unk6ADDB;
    arg0->unk6AF20 = arg0->unk6ADDC;
    arg0->unk6AF21 = arg0->unk6ADDD;
    arg0->unk6AF22 = arg0->unk6ADDE;
    arg0->unk6AF23 = arg0->unk6ADDF;
    arg0->unk6AF24 = arg0->unk6ADE0;
    arg0->unk6AF25 = arg0->unk6ADE1;
    arg0->unk6AF26 = arg0->unk6ADE2;
    arg0->unk6AF27 = arg0->unk6ADE3;
    arg0->unk6AF28 = arg0->unk6ADE4;
    arg0->unk6AF29 = arg0->unk6ADE5;
    *(Vec2 *)((char *)arg0 + 0x6AF2C) = *(Vec2 *)((char *)arg0 + 0x6ADE8);
    *(Vec2 *)((char *)arg0 + 0x6AF34) = *(Vec2 *)((char *)arg0 + 0x6ADF0);
    arg0->unk6AF3C = arg0->unk6ADF8;
}
