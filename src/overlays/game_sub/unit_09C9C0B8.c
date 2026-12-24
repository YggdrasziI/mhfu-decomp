/* unit_09C9C0B8: 0x09C9C0B8-0x09C9C1D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C0B8_game_sub.
 */
#include "unk_objects.h"

/* func_09C9C0B8_game_sub: creates an entry for owner a with kind b and value f
 * (kinds 0xC and 0x1D always, others only when func_08865BAC(a) is set),
 * appends it to the list whose tail is at +0x19030 of D_09D19760_game_sub and
 * bumps the count at +0x19034. Returns the entry or 0. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_09C2F810_game_sub(char *);
extern void func_09C56ED8_game_sub(char *);

char *func_09C9C0B8_game_sub(char *a, s32 b, f32 f) {
    char *e;
    char *g;

    if ((u8)b != 0xC && (u8)b != 0x1D && (u8)func_08865BAC((UnkObj_A *)a) == 0) {
        return 0;
    }
    e = func_09C2F810_game_sub(D_09D19760_game_sub);
    if (e == 0) {
        return 0;
    }
    func_09C56ED8_game_sub(e);
    *(char **)(e + 0xC) = a;
    e[0x24] = b;
    *(f32 *)(e + 0x3C) = f;
    e[0x460] = *(u8 *)(a + 0x1E8);
    g = D_09D19760_game_sub;
    *(char **)(e + 0x8) = 0;
    *(char **)(e + 0x4) = 0;
    if (*(char **)(g + 0x19030) != 0) {
        *(char **)(e + 0x4) = *(char **)(g + 0x19030);
        *(char **)(*(char **)(g + 0x19030) + 0x8) = e;
    }
    *(char **)(g + 0x19030) = e;
    (*(s32 *)(g + 0x19034))++;
    return e;
}
