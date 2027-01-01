/* func_08821890: copies six 12-byte records (one, then five in a loop). */

#include "unk_ui.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern "C" void func_08821890(Unk089CBBEC *dst, Unk088CE05C *src) {
    s32 i;

    dst->unk11BE = src->unk4E8;
    for (i = 0; i < 5; i++) {
        dst->unk11CA[i] = src->unk4F4[i];
    }
    dst->unk1206 = 0;
}
