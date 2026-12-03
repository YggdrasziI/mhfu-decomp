/* unit_09CB6628: 0x09CB6628-0x09CB66F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB6628_game_sub.
 */

/* func_09CB6628_game_sub (game_sub.ovl, ULES01213)
 *
 * Stores a byte count in D_09D1A0C0_game_sub, clears that many bytes of
 * D_09D1A0C8_game_sub, then stores the three other arguments in
 * D_09D1A0E8/F0/F8_game_sub. Optimized for speed (unrolled clear loop).
 * Matching notes: the loop bound is the global just stored, not the
 * parameter; the store is forwarded as a fresh `andi` at each use.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;

extern u8 D_09D1A0C0_game_sub;
extern u8 D_09D1A0C8_game_sub[];
extern s32 D_09D1A0E8_game_sub;
extern s32 D_09D1A0F0_game_sub;
extern s32 D_09D1A0F8_game_sub;

void func_09CB6628_game_sub(u8 n, s32 a, s32 b, s32 c)
{
    s32 i;

    D_09D1A0C0_game_sub = n;
    for (i = 0; i < D_09D1A0C0_game_sub; i++) {
        D_09D1A0C8_game_sub[i] = 0;
    }
    D_09D1A0E8_game_sub = a;
    D_09D1A0F0_game_sub = b;
    D_09D1A0F8_game_sub = c;
}
