/* unit_08848630: 0x08848630-0x088487B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function before code still in assembly.
 *
 * Optimized for speed: divisions by a constant are multiplications.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    char unk0[0x10];
    s32 unk10;
    s32 unk14;
} Unk10;

extern Unk089CC438 *D_089CC438;
extern char *D_08A62CB4;
extern Unk08A62D8C *D_08A62D8C;

extern s32 func_0884FB6C(Unk089CC438 *arg0);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_08848630(Unk089CBBEC *arg0) {
    Unk10 *m;
    s32 prev;
    s32 n;

    arg0->unk1194 |= 0x33;
    m = (Unk10 *) (D_08A62CB4 + 0x10);
    prev = m->unk10;
    n = (m->unk14 - 1) / 10 + 1;
    if ((u16) func_0884FB6C(D_089CC438) & 0x80) {
        m->unk10--;
        if (m->unk10 < 0) {
            m->unk10 = n - 1;
        }
    } else if ((u16) func_0884FB6C(D_089CC438) & 0x20) {
        m->unk10++;
        if (n - 1 < m->unk10) {
            m->unk10 = 0;
        }
    }
    if (prev != m->unk10) {
        func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
    }
    if ((u16) func_0884FB6C(D_089CC438) & 0x2000) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        arg0->unk530->unk614 ^= 0x200;
        arg0->unk1194 &= ~0x33;
    }
}