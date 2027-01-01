/* unit_09A6BDF8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BDF8_arcade_task.
 */
#include "unk_task.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern int memcpy(char *, char *, s32);
}

void Unk089BAD98::func_09A6BDF8_arcade_task() {
    Unk089CC438_4A0 *st;
    char *sv;

    sv = (char *)D_089CC438->unk6ADFC;
    st = &D_089CC438->unk4A0;
    memcpy(sv, (char *)st->unk3F28, 0x60);
    memcpy(sv + 0x60, (char *)st->unk20, 0xC);
    memcpy(sv + 0x6C, (char *)&st->unk20[1], 0x3C);
}
