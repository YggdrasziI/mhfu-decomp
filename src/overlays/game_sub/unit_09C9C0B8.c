/* unit_09C9C0B8: 0x09C9C0B8-0x09C9C1D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C0B8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C9C0B8_game_sub: creates an entry for owner a with kind b and value f
 * (kinds 0xC and 0x1D always, others only when func_08865BAC(a) is set),
 * appends it to the list whose tail is at +0x19030 of D_09D19760_game_sub and
 * bumps the count at +0x19034. Returns the entry or 0. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_09C2F810_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

char *func_09C9C0B8_game_sub(char *a, s32 b, f32 f) {
    char *e;
    Unk09D19760 *g;

    if ((u8)b != 0xC && (u8)b != 0x1D && (u8)func_08865BAC((UnkObj_A *)a) == 0) {
        return 0;
    }
    e = func_09C2F810_game_sub(D_09D19760_game_sub);
    if (e == 0) {
        return 0;
    }
    func_09C56ED8_game_sub((Unk09D19760_19030_0 *)e);
    *(char **)(e + 0xC) = a;
    e[0x24] = b;
    *(f32 *)(e + 0x3C) = f;
    e[0x460] = *(u8 *)(a + 0x1E8);
    g = D_09D19760_game_sub;
    *(char **)(e + 0x8) = 0;
    *(char **)(e + 0x4) = 0;
    if (g->unk19030.unk0 != 0) {
        *(char **)(e + 0x4) = (char *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)e;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)e;
    g->unk19030.unk4++;
    return e;
}
