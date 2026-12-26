/* unit_09B99608: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B99608_game_task.
 */
#include "unk_sound.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_mtx.h"
#include "unk_lists.h"
#pragma exceptions off
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s8 D_089AA1C8[];
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09C9BD10(Vec *, s32, s32, f32, s32);
extern void func_09AB0668_game_task(UnkObj_A *, Vec *);
extern void func_08812F18(Unk089CBBE4 *, s32, Vec *);
extern void func_09B64140_game_task(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09B63C58_game_task(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern f32 func_088575C0(Unk089CC438 *, Vec *, Vec *);
extern void func_08884C9C(Unk08A62D8C *, f32);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09C7F420(Vec *, u16, s32, s32, f32);
extern void func_09C8AAF8(Vec *, s32, s32, f32);

static inline u8 same_id(Unk089CC438 *g, u16 id) {
    return id == g->unk6AF0E;
}

#define EFFECT(n, v, k) func_09ACB3E0_game_task(p, n, D_089AA1C8[p->unk1E8], func_08866284(p), 0, v, k)
#define ID ((u16)this->unk90[1])
#define POS (&this->unk40)

void Unk089BD83C::func_09B99608_game_task(s32 mode, Vec *v)
{
    UnkObj_A *p = this->unk10;

    if (same_id(D_089CC438, this->unk18)) {
        switch (this->unkD) {
        case 2:
            EFFECT(0xF, v, 3);
            func_09C9BD10(v, ID, 0x2D, 1.0f, this->unk10->unk1E8);
            func_09AB0668_game_task(this->unk10, v);
            func_08812F18(D_089CBBE4, 4, v);
            func_09B64140_game_task(D_09C18FD0_game_task, this->unk10, v, 0x27);
            break;
        case 3:
            func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &this->unkA0, POS));
        case 8:
            if ((u8)func_08865BAC(p) == 1) {
                EFFECT(0x39, POS, 0x11);
            }
            func_08883B54(D_08A62D8C, 1, 0x4F, 0, this->func_09B67BE8_game_task(), 0, POS, 0x11, 0, 0, 0);
            func_09C752D0(v, 1, 0.45000002f);
            func_09C7F420(v, ID, 4, 0, 0.45000002f);
            func_09C7F420(v, ID, 9, 0, 3.0f);
            switch ((s16)mode) {
            case 0:
                func_09C7F420(v, ID, 0xB, 0, 3.0f);
                func_08812F18(D_089CBBE4, 5, v);
                break;
            case 1:
                break;
            }
            break;
        case 9:
            switch (this->unk8B) {
            case 0:
            default:
                EFFECT(0x3B, POS, 3);
                func_09C9BD10(v, ID, 0x20, 1.0f, this->unk10->unk1E8);
                func_09B63C58_game_task(D_09C18FD0_game_task, this->unk10, v, 7);
                switch ((s16)mode) {
                case 0:
                    func_09C9BD10(v, ID, 0x21, 1.0f, this->unk10->unk1E8);
                    break;
                case 1:
                    break;
                }
                break;
            case 1:
                EFFECT(0x3E, POS, 3);
                func_09C8AAF8(v, 0x1D, 0, 1.2f);
                func_09B63C58_game_task(D_09C18FD0_game_task, this->unk10, v, 0xE);
                break;
            }
            break;
        case 13:
            EFFECT(0x25, POS, 0xE);
            func_09C9BD10(v, ID, 0x11, 1.0f, this->unk10->unk1E8);
            func_08812F18(D_089CBBE4, 4, v);
            func_09B64140_game_task(D_09C18FD0_game_task, this->unk10, v, 0x28);
            break;
        }
    }
}

}
