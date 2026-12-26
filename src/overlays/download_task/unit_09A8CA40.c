/* unit_09A8CA40: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8CA40_download_task.
 */
#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Code point of a UTF-8 sequence of one to three bytes. */
u16 func_09A8CA40_download_task(Unk09B23820 *s) {
    s32 c = *(unsigned char *)&s->unk0;
    u16 w;

    if ((c & 0x80) == 0) {
        return c;
    }
    if ((c & 0xE0) == 0xC0) {
        w = (c & 0x1F) << 6;
        w |= *(unsigned char *)&s->unk1 & 0x3F;
        return w;
    }
    w = (c & 0xF) << 12;
    w |= (*(unsigned char *)&s->unk1 & 0x3F) << 6;
    w |= *(unsigned char *)&s->unk2 & 0x3F;
    return w;
}
