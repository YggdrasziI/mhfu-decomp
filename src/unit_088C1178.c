/* unit_088C1178: 0x088C1178-0x088C12BC (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088C1178 asm piece, 1 function
 * between unit_088C0E58 and unit_088C12BC.
 *
 * For each of the three 0x8C-byte entries of D_089CC438 + 0x30 that is set,
 * flags its object (func_088DCEBC) with bit 2 unless it is entry sel; the
 * selected object's angle at +0x1F4 is turned back by 0x1000 while its
 * magnitude exceeds 0x1000, or set from +0x9A0. Then refreshes the scene.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_camera.h"
#include "unk_save.h"
#include "unk_game.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CBBE4 *D_089CBBE4;

extern s32 abs(s32);
extern void func_08815964(Unk089CBBE4 *);
extern void func_088DB068(Unk09A4F0C4 *);
extern void func_088DB0A0(Unk09A4F0C4 *);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_088DB39C(Unk09A4F0C4 *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_088C1178(Unk09A44C60 *arg0, s16 sel) {
    s32 i;
    s32 off;
    Unk088CE05C *o;
    s16 a;
    s32 v;

    i = 0;
    off = 0;
    do {
        if (*(u8 *) ((char *)D_089CC438 + off + 0x30) != 0) {
            o = func_088DCEBC(D_09A4F0C4, i);
            if (i == sel) {
                o->unk4 &= ~4;
                v = arg0->unk9A0;
                if (v == 0) {
                    a = *(s16 *)&o->unk1F4;
                    if (abs(a) > 0x1000) {
                        if (a < 0) {
                            o->unk1F4 += 0x1000;
                        } else {
                            o->unk1F4 -= 0x1000;
                        }
                    } else {
                        o->unk1F4 = arg0->unk9A0;
                    }
                } else {
                    o->unk1F4 = (u16) v;
                }
            } else {
                o->unk4 |= 4;
            }
        }
        i++;
        off += 0x8C;
    } while (i < 3);
    func_088DB068(D_09A4F0C4);
    func_088DB338(D_09A4F0C4);
    func_088DB39C(D_09A4F0C4);
    func_088DB0A0(D_09A4F0C4);
    func_08815964(D_089CBBE4);
}
