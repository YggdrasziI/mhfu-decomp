/* unit_09CA2708: 0x09CA2708-0x09CA2770, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2708_game_sub.
 */

/* func_09CA2708_game_sub: by the state byte at 0x24 (0 or 11), calls
 * func_09CA2770_game_sub or func_09CA27F0_game_sub on the object, then
 * func_09C56F68_game_sub(obj).
 */

extern void func_09CA2770_game_sub(char *);
extern void func_09CA27F0_game_sub(char *);
extern void func_09C56F68_game_sub(char *);

void func_09CA2708_game_sub(char *obj)
{
    switch (*(unsigned char *)(obj + 0x24)) {
    case 0:
    case 11:
        func_09CA2770_game_sub(obj);
        break;
    default:
        func_09CA27F0_game_sub(obj);
        break;
    }
    func_09C56F68_game_sub(obj);
}
