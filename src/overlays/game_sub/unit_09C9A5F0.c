/* unit_09C9A5F0: 0x09C9A5F0-0x09C9A6C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9A5F0_game_sub.
 */
#include "unk_objects.h"

/* func_09C9A5F0_game_sub: if arg1 is non-null and func_08865BAC(arg1) is
 * non-zero, creates an object with func_09C2F6D8_game_sub, initialises it
 * (func_09C56ED8_game_sub, arg1 at 0xC, arg0 byte at 0x24) and appends it
 * to the list whose tail is at D_09D19760_game_sub + 0x19030 (links at 0x4
 * and 0x8), then increments the count at + 0x19034. */

typedef int s32;
typedef unsigned char u8;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_09C2F6D8_game_sub(char *);
extern void func_09C56ED8_game_sub(char *);

void func_09C9A5F0_game_sub(u8 arg0, char *arg1) {
    char *o;
    char *g;

    if (arg1 != 0 && (u8)func_08865BAC((UnkObj_A *)arg1) != 0) {
        o = func_09C2F6D8_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            *(char **)(o + 0xC) = arg1;
            *(u8 *)(o + 0x24) = arg0;
            g = D_09D19760_game_sub;
            *(char **)(o + 0x8) = 0;
            *(char **)(o + 0x4) = 0;
            if (*(char **)(g + 0x19030) != 0) {
                *(char **)(o + 0x4) = *(char **)(g + 0x19030);
                *(char **)(*(char **)(g + 0x19030) + 0x8) = o;
            }
            *(char **)(g + 0x19030) = o;
            *(s32 *)(g + 0x19034) += 1;
        }
    }
}
