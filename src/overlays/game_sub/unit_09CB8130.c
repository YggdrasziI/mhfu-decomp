/* unit_09CB8130: 0x09CB8130-0x09CB81F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8130_game_sub.
 */

/* func_09CB8130_game_sub: when the byte at +0x1E8 of the owner is 10, gets a
 * 0x70-byte object from func_09C30B60_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the owner at +0xC, sets bit 2 of +0x48
 * and pushes it at the head of the list kept at D_09D19760_game_sub + 0x19030
 * (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;

extern char *D_09D19760_game_sub;

extern char *func_09C30B60_game_sub(char *p);
extern void func_09C56ED8_game_sub(char *e);

void func_09CB8130_game_sub(char *owner)
{
    char *e;
    char *b;

    if (*(u8 *)(owner + 0x1E8) == 10) {
        e = func_09C30B60_game_sub(D_09D19760_game_sub);
        if (e != 0) {
            func_09C56ED8_game_sub(e);
            *(char **)(e + 0xC) = owner;
            *(s32 *)(e + 0x48) |= 4;
            b = D_09D19760_game_sub;
            *(char **)(e + 0x8) = 0;
            *(char **)(e + 0x4) = 0;
            if (*(char **)(b + 0x19030) != 0) {
                *(char **)(e + 0x4) = *(char **)(b + 0x19030);
                *(char **)(*(char **)(b + 0x19030) + 0x8) = e;
            }
            *(char **)(b + 0x19030) = e;
            *(s32 *)(b + 0x19034) += 1;
        }
    }
}
