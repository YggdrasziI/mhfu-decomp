/* unit_09CB22E8: 0x09CB22E8-0x09CB22F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB22E8_game_sub (tail call).
 */

typedef int s32;

extern void func_09CB22F8_game_sub(void *, s32, s32, char *, float);

void func_09CB22E8_game_sub(void *a, s32 b, float f)
{
    func_09CB22F8_game_sub(a, b, 0, 0, f);
}
