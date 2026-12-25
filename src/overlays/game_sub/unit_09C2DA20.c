/* unit_09C2DA20: 0x09C2DA20-0x09C2DB98, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2DA20_game_sub.
 */
#include "unk_files.h"
#include "unk_nodes.h"

/* func_09C2DA20_game_sub: allocates a 0x2B0-byte object from the heap at
 * D_09D19760_game_sub + 0x19004, clears it, places and constructs it
 * (vtable D_089BDC10), frees the block when placement fails, then gives it a
 * serial id and its three table entries.
 * The allocation is a static inline helper: its early returns give the
 * original b / dead-slot blocks that a flat if/else does not.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09A4F0D0 *D_09A4F0D0;
extern char D_089BDC10;
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void *memset(void *, s32, u32);
extern char *func_09C56EC8_game_sub(s32, char *);
extern char *func_09C56E00_game_sub(Unk09D19760_19030_0 *);
extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline char *create(Unk09D19760 *base)
{
    char *mem;
    char *o;

    mem = func_08859B44(&base->unk19004, 0x2B0, 0x10);
    if (mem != 0) {
        memset(mem, 0, 0x2B0);
        if ((o = func_09C56EC8_game_sub(0x2B0, mem)) != 0) {
            func_09C56E00_game_sub((Unk09D19760_19030_0 *)o);
            *(char **)o = &D_089BDC10;
        }
        if (o == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        return o;
    }
    return 0;
}

char *func_09C2DA20_game_sub(Unk09D19760 *arg0, s32 arg1)
{
    char *o;
    u32 id;
    s8 k;

    o = create(D_09D19760_game_sub);
    if (o != 0) {
        id = arg0->unk1902C++;
        *(u32 *)(o + 0x20) = (id & 0xFFFFFF) | 0x4000000;
        k = func_088DE060(D_09A4F0D0, arg1);
        func_09C56EB8_game_sub((Unk09D19760_19030_0 *)o, &arg0->unk194A0[(u8)k], &arg0->unk19520[(u8)k], &arg0->unk19A20[(u8)k]);
        return o;
    }
    return 0;
}
