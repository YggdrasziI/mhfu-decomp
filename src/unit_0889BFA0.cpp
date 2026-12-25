/* unit_0889BFA0: 0x0889BFA0-0x0889C0D4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

typedef struct {
    float unk0;
    float unk4;
    float unk8;
    float unkC;
    float unk10;
} Arg;

extern "C" {
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_088B3744(u8 *);
extern void func_0889CD24(Unk09A0B544 *, u8 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void memset(void *, s32, s32);
void func_0889BFA0(Arg *arg0);
}

void func_0889BFA0(Arg *arg0) {
    Unk09A0B544 *p;
    s32 i;
    s32 r;

    Arg copy = *arg0;
    u8 buf[8];
    p = *(Unk09A0B544 **)&copy.unk8;
    func_088B3744(buf);
    func_0889CD24((Unk09A0B544 *)p, buf);
    for (i = 0; i < 6; i++) {
        u8 a = buf[i];
        u8 b = p->unk12C8[i];
        if (b < a) {
            r = -1;
            goto done;
        }
        if (a < b) {
            r = 1;
            goto done;
        }
    }
    r = 0;
done:
    if (r != 0) {
        return;
    }
    p->unk12C4 |= 0x200;
    if (D_089CC434->unk2930C == 0) {
        func_08883988(D_08A62D8C, 3, 0x1D, 0, 0, 0, 0, 0, 0);
        if ((bool) (D_089CC438->unk6AF14 & 8) != 0) {
            memset(p->unk12C8, 0, 8);
        }
    }
}
