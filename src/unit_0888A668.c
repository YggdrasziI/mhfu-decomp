/* unit_0888A668: 0x0888A668-0x0888A73C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    s32 unk8;
} State;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern s32 func_0888D708(Unk089CBBE4_B0 *);
extern u8 func_0888A73C(Unk089CBBE4_B0 *, State *);

void func_0888A668(Unk089CBBE4_B0 *arg0, State *arg1) {
    Unk088CE05C *p = D_089CBBE4->unkA84;
    u8 r;

    arg0->unk91 = 0;
    r = func_0888D708(arg0);
    arg1->unk4 = r;
    if (r == 0) {
        arg1->unk0 = 0;
        return;
    }
    if (arg1->unk0 == 0) {
        arg1->unk0++;
        arg1->unk8 = p->unk554;
        if (D_089CC438->unk6AF0E != 0x4B) {
            *(s32 *)&arg0->unk88 = 0x3F75BE0B;
        } else {
            *(s32 *)&arg0->unk88 = 0x3F5F66F3;
        }
        *(s32 *)&arg0->unk80 = 0;
    }
    if (func_0888A73C(arg0, arg1) == 1) {
        arg0->unk91 = 1;
    }
}
