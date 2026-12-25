/* func_09C62E58_game_sub: clears field 0x36 and fills 0x2E/0x30/0x32 from func_088900C4. */
#include "unk_main.h"

typedef int s32;
typedef unsigned short u16;
typedef short s16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09C62E58_game_sub(char *arg0, char *p) {
    *(s16 *)(p + 0x36) = 0;
    *(s16 *)(p + 0x2E) = func_088900C4(D_08A631A0, 1);
    *(s16 *)(p + 0x30) = func_088900C4(D_08A631A0, 1);
    *(s16 *)(p + 0x32) = func_088900C4(D_08A631A0, 1);
}
