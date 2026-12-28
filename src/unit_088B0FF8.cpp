/* unit_088B0FF8: 0x088B0FF8-0x088B118C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly and
 * unit_088B118C.
 *
 * C++: structure copied member by member.
 */

#include "unk_types_boot.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    char unk3[0x11];
} Unk14;

extern "C" {

extern Unk09A1FDE0 D_09A1FDE0;
extern Unk09A2851C D_09A2851C;
extern Unk09A2887C_0 D_09A2887C;

extern void memset(void *p, int v, int n);
extern s32 func_088AF848(Unk09A2887C *);
extern void func_088B1204(Unk14 *);

void func_088B0FF8(Unk088B48A4_0 *arg0) {
    Unk14 state;
    Unk09A2887C copy;

    (arg0->unk22)++;
    D_09A2851C.unk359 = 0;
    if (D_09A1FDE0.unk0 == 1) {
        memset(&D_09A1FDE0.unkB8, 0, 0x320);
        (Unk09A2887C_0 &) copy = D_09A2887C;
        func_088AF848(&copy);
        arg0->unkC = 0x5A;
        func_088B1204(&state);
        if (state.unk2 == 0) {
            arg0->unk26 = 0x8003;
            arg0->unk21 = 2;
            arg0->unk22 = 0;
        }
    } else {
        arg0->unk21 = 1;
        arg0->unk22 = 0;
        D_09A1FDE0.unk0 = 1;
    }
}

}