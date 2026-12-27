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
extern s32 func_08857E74(Unk089CC438 *, Unk089CC438_696FC *, u8);
extern s32 func_08858010(Unk089CC438 *, Unk089CC438_696FC *, s32);

void func_09C26678_game_sub(Unk09CFBBC8 *arg0)
{
    Unk089CC438_696FC *src;
    Unk089CC438_682E8 *dst;
    u32 i;

    src = D_089CC438->unk4A0.unk6974C;
    dst = D_089CC438->unk4A0.unk672B8.unkB90;
    memset(dst, 0, 0x340);
    for (i = 0; i < 13; i++, src++) {
        if (src->unk0 == 0) {
            continue;
        }
        src->unk0 &= ~0xC;
        if (i < 3) {
            src->unk0 |= 8;
        } else {
            src->unk0 |= 4;
        }
        dst->unk0 = src->unk0;
        dst->unk1 = src->unk1;
        dst->unk2 = src->unk2;
        dst->unk3 = src->unk16;
        dst->unk4 = func_08857E74(D_089CC438, src, 1);
        dst->unk6 = func_08858010(D_089CC438, src, 1);
        dst->unk8 = src->unk2A;
        dst->unkA = src->unk4B;
        dst->unkB = src->unk4A;
        dst->unk10 = src->unk34.unk0[0] + ((u64)src->unk34.unk0[1] << 32);
        memcpy(dst->unk18, src->unk4E.unk0, 0x12);
        memcpy((char *)dst->unk2A, src->unk60.unk0, 0x10);
        dst++;
    }
}
