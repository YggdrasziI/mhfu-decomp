/* unit_09B726A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B726A0_game_task.
 * Plays the sound (arg1 0 and 2) or starts the hit effect (arg1 1) of an
 * object of the current scene. Names are hypotheses read from the code.
 */
#include "unk_objects.h"
#include "unk_sound.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_088D27F4(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern s32 func_09A6F598_game_task(Unk09A652A0 *, s32);
extern s32 func_09B67BE8_game_task(Unk09C18FD0_502C *);
extern s32 func_09C556E0(char *, s32, s32, f32 *, s32, s32);

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void func_09B726A0_game_task(Unk09C18FD0_502C *p, s16 arg1) {
    char *owner = ((char *)p->unk10);
    s16 base;

    if (p->unk18 == cur_id(D_089CC438)) {
        switch (arg1) {
        case 0:
            switch (p->unkD) {
            case 0xC:
            case 0xD:
            case 0xE:
                func_08883B54(D_08A62D8C, 1, 0x4E, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)(char *)p), 0, (char *)&p->unk40, 1, 0, 0, 0);
                break;
            }
            break;
        case 1:
            if (p->unkD != 0x20) {
                if ((u8)func_088D27F4((UnkObj_A *)owner) == 1) {
                    if (*(u8 *)(owner + 0x1E8) == 1) {
                        base = 5;
                    } else {
                        base = 6;
                    }
                } else {
                    base = 0;
                }
                switch (func_09A6F598_game_task((Unk09A652A0 *)owner, p->unkD)) {
                case 0:
                    func_09C556E0(owner, base + 0xA, 0, (f32 *)((char *)p + 0x40), 1, 0);
                    break;
                case 1:
                    func_09C556E0(owner, base + 0xB, 0, (f32 *)((char *)p + 0x40), 1, 0);
                    break;
                case 2:
                    func_09C556E0(owner, base + 0xC, 0, (f32 *)((char *)p + 0x40), 1, 0);
                    break;
                }
            }
            break;
        case 2:
            func_08883B54(D_08A62D8C, 1, 0x96, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)(char *)p), 0, (char *)&p->unk40, 3, 0, 0, 0);
            break;
        }
    }
}
