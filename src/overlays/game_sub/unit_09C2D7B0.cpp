/* unit_09C2D7B0: 0x09C2D7B0-0x09C2D8E4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2D7B0_game_sub.
 */
#include "unk_lists.h"

#pragma exceptions off

/* func_09C2D7B0_game_sub: allocates a 0x70-byte object from the heap at
 * D_09D19760_game_sub + 0x19004, clears and constructs it (vtable
 * D_089BDBC0), frees the block if construction failed, then gives it the
 * next serial number from arg0 + 0x1902C and initialises it. */

typedef int s32;

extern "C" Unk09D19760 *D_09D19760_game_sub;
extern "C" char *func_08859B44(char *, s32, s32);
extern "C" void func_08859C40(char *, char *);
extern "C" int memset(void *, s32, s32);
extern "C" void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline Unk089BDBC0 *new_obj(void)
{
    Unk09D19760 *s;
    char *p;
    Unk089BDBC0 *o;

    s = D_09D19760_game_sub;
    p = func_08859B44((char *)&s->unk19004, 0x70, 0x10);
    if (p != 0) {
        memset(p, 0, 0x70);
        o = new (p) Unk089BDBC0;
        if (o == 0) {
            func_08859C40((char *)&s->unk19004, p);
        }
        return o;
    }
    return 0;
}

extern "C" char *func_09C2D7B0_game_sub(Unk09D19760 *arg0)
{
    Unk089BDBC0 *o;
    s32 n;

    o = new_obj();
    if (o != 0) {
        n = arg0->unk1902C;
        arg0->unk1902C = n + 1;
        o->unk20 = (n & 0xFFFFFF) | 0x2000000;
        func_09C56EB8_game_sub(o, &arg0->unk19040[0], &arg0->unk190A0[0], &arg0->unk19460[0]);
        return (char *)o;
    }
    return 0;
}
