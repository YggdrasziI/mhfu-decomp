/* unit_09C26678: 0x09C26678-0x09C267D0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C26678_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C26678_game_sub: clears the 13-entry summary table at
 * D_089CC438 + 0x682E8 (0x40 bytes per entry) and fills one entry for each
 * used 0x70-byte record at D_089CC438 + 0x69BEC, updating its flag byte. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long long u64;

extern Unk089CC438 *D_089CC438;

extern void memset(void *, s32, s32);
extern int memcpy(char *, char *, s32);
extern s32 func_08857E74(Unk089CC438 *, char *, u8);
extern s32 func_08858010(Unk089CC438 *, char *, s32);

void func_09C26678_game_sub(Unk09CFBBC8 *arg0)
{
    char *src;
    char *dst;
    u32 i;

    src = (char *)&D_089CC438->unk4A0.unk6974C;
    dst = (char *)D_089CC438->unk4A0.unk672B8.unkB90;
    memset(dst, 0, 0x340);
    for (i = 0; i < 13; i++, src += 0x70) {
        if (*(s8 *)src == 0) {
            continue;
        }
        *(s8 *)src &= ~0xC;
        if (i < 3) {
            *(s8 *)src |= 8;
        } else {
            *(s8 *)src |= 4;
        }
        dst[0] = *(s8 *)src;
        dst[1] = ((u8 *)src)[1];
        dst[2] = *(s8 *)(src + 2);
        dst[3] = ((u8 *)src)[0x16];
        *(s16 *)(dst + 4) = func_08857E74(D_089CC438, src, 1);
        *(s16 *)(dst + 6) = func_08858010(D_089CC438, src, 1);
        *(s16 *)(dst + 8) = *(s16 *)(src + 0x2A);
        dst[0xA] = ((u8 *)src)[0x4B];
        dst[0xB] = ((u8 *)src)[0x4A];
        *(u64 *)(dst + 0x10) = *(u32 *)(src + 0x34) + ((u64)*(u32 *)(src + 0x38) << 32);
        memcpy(dst + 0x18, src + 0x4E, 0x12);
        memcpy(dst + 0x2A, src + 0x60, 0x10);
        dst += 0x40;
    }
}
