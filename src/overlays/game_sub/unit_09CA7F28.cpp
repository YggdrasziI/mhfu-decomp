/* unit_09CA7F28: 0x09CA7F28-0x09CA8098, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA7F28_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09CA7F28_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates two objects with func_09C2FB78_game_sub; each is
 * initialised (func_09C56ED8_game_sub), gets the owner and its index byte;
 * object 0 gets a scale by mode (0..3), object 1 the mode byte; each is
 * pushed at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034). Field names are hypotheses. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk089BE048 *func_09C2FB78_game_sub(Unk09D19760 *);

void func_09CA7F28_game_sub(Unk09A652A0 *owner, s32 mode) {
    s32 i;
    Unk089BE048 *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC((UnkObj_A *)owner) & 0xFF)) {
        i = 0;
        do {
            o = func_09C2FB78_game_sub(D_09D19760_game_sub);
            if (o == 0) {
                return;
            }
            (o)->func_09C56ED8_game_sub();
            o->unkC = owner;
            o->unk24 = i;
            switch (i) {
            case 0:
                switch ((u8)mode) {
                case 0:
                    *(s32 *)&o->unk3C = 0x3F4CCCCD;
                    break;
                case 1:
                    *(s32 *)&o->unk3C = 0x3F99999A;
                    break;
                case 2:
                    *(s32 *)&o->unk3C = 0x3F99999A;
                    break;
                case 3:
                    *(s32 *)&o->unk3C = 0x40000000;
                    break;
                }
                break;
            case 1:
                o->unk2B = mode;
                break;
            }
            w = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (w->unk19030.unk0 != 0) {
                o->unk4 = (Unk089BE048 *)w->unk19030.unk0;
                w->unk19030.unk0->unk8 = o;
            }
            w->unk19030.unk0 = o;
            w->unk19030.unk4++;
            i++;
        } while (i < 2);
    }
}

}
