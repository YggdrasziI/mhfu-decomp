/* unit_08879FA4: 0x08879FA4-0x0887A34C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088854A0(Unk08A62D8C *, s32, s32);
extern u16 func_0884FB6C(Unk089CC438 *p);
extern s32 func_0885058C(Unk089CC438 *, s32);

s32 func_08879FA4(Unk08A62CB4 *obj) {
    s32 n;

    (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (obj->unkAA > 0) {
        obj->unkAA--;
    }
    switch (obj->unkA4) {
    case 0:
        if (--obj->unkA8 < 0) {
            obj->unkA4++;
            obj->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x10, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 1:
        if (--obj->unkA8 < 0) {
            obj->unkA4++;
            obj->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 2:
        if (--obj->unkA8 < 0) {
            obj->unkA4++;
            obj->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 3:
        if (--obj->unkA8 < 0) {
            obj->unkA4++;
            obj->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 4:
        if (--obj->unkA8 < 0) {
            obj->unkA4++;
            obj->unkA8 = 10;
            obj->unkAE = 0;
        }
        break;
    case 5:
        if (D_08A62CB4->unk10.unk4 <= 0) {
            func_088854A0(D_08A62D8C, obj->unkC8, 0);
            obj->unkA4++;
            obj->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x19, 0, 0, 0, 0, 0, 0);
            break;
        }
        n = 1;
        if (func_0884FB6C(D_089CC438) & 0x4000) {
            n = D_08A62CB4->unk10.unk4;
        }
        D_08A62CB4->unk10.unk4 -= n;
        func_0885058C(D_089CC438, n);
        if (obj->unkAE == 0) {
            obj->unkC8 = func_08883988(D_08A62D8C, 0, 8, 0, 0, 0, 0, 0, 0);
            obj->unkAE++;
        }
        break;
    case 6:
        if (obj->unkAA > 0) {
            if (!(func_0884FB6C(D_089CC438) & 0x4000)) {
                break;
            }
        }
        obj->unkA4++;
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    return 0;
}
