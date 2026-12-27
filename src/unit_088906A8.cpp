/* unit_088906A8: 0x088906A8-0x088906DC (ULES01213) */
#include "unk_queue.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk089CC434 *D_089CC434;

void func_088906A8(Unk08A631A0 *arg0) {
    arg0->unkF7A57C |= 1;
    D_089CC434->unk2FBDC = 0;
}
}
