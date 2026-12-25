/* unit_08866F6C: 0x08866F6C-0x08866FB0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_models.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern s32 func_088673CC(Unk08A62C5C *, u16, unsigned short);

s32 func_08866F6C(Unk08A62C5C *arg0, u8 arg1, s32 arg2) {
    return (func_088673CC(arg0, ((arg2 & 0xFFFF) + 0xD50) & 0xFFFF, (((arg1 & 0xFF) * 8) + 6) & 0xFF) & 0xFF) == 1;
}
