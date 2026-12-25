/* unit_09CA7038: 0x09CA7038-0x09CA7180, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA7038_game_sub.
 */
#include "unk_stage.h"
#include "unk_nodes.h"

/* func_09CA7038_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointers to member). Clears a few state fields,
 * allocates a record (func_09C336F0_game_sub, mode = flag 0x4 of +0x48)
 * into +0x44. On failure stores &C::v7 at +0x4C. Otherwise links the
 * record (func_09C56DF8_game_sub), sets byte +0xA2C8 of D_09A4F060, calls
 * the object's virtual v6 and stores &C::v6 at +0x4C.
 * Owns two pointer-to-member constants: {0, 0x24, 0} = &C::v7 at
 * 0x09CF5F98 (12 bytes, split by splat as D_09CF5F98_game_sub +
 * D_09CF5FA0_game_sub) and {0, 0x20, 0} = &C::v6 at 0x09CF5FA8 (12 bytes,
 * D_09CF5FA8_game_sub + D_09CF5FB0_game_sub).
 * C, v0..v7 and Obj field names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern Unk09D19760 *D_09D19760_game_sub;
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Unk09D19760_19030_0 *v);

void func_09CA7038_game_sub(Unk09D19760_19030_0 *o) {
    o->unk29 = 0;
    o->unk2A = 0;
    o->unk2B = 0;
    o->unk38 = 0;
    o->unk3A = 0;
    o->unk40 = 0;
    *(char **)&o->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->unk20 & 0xFF000000) >> 24, (o->unk48 & 4) != 0);
    if (((char *)o->unk44) != 0) {
        ((char *)o->unk44)[0x20] = 0;
        func_09C56DF8_game_sub(((char *)o->unk44), o);
        D_09A4F060->unkA2C8 = 1;
    } else {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
        return;
    }
    o->vfunc_20();
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            o->unk4C = pm;
        }
    }
}
}
