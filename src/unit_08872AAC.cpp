/* unit_08872AAC: 0x08872AAC-0x08872B2C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u8 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
} Msg;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A1DAEC *D_09A1DAEC;
extern void func_08813D40(Unk089CBBE4 *);
extern void func_088AB514(Unk09A1DAEC *, s32, Msg *);
}

static inline bool is_own(UnkObj_A *obj) {
    return obj->unk1E6 == D_089CC438->unk28;
}

extern "C" {
void func_08872AAC(Unk08A62C7C *arg0, UnkObj_A *arg1) {
    Msg msg;

    D_089CC438->unk418 = 1;
    arg0->unk678 = 0x4650;
    if (is_own(arg1) == 1) {
        func_08813D40(D_089CBBE4);
        msg.unk0 = 0x13;
        msg.unk2 = 0;
        msg.unk4 = 0;
        msg.unk6 = 0;
        func_088AB514(D_09A1DAEC, 6, &msg);
    }
}
}
