/* unit_09B8B288: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8B288_game_task.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

struct Obj;

typedef struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    struct Unk089BD6A4 *self; /* 0x30 */
    f32 draw[3];    /* 0x34 */
} Part;

typedef struct Obj : Unk09C18FD0_502C {
    u8 bE0;
} Obj;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1C8[];
extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void Unk089BD6A4::func_09B8B288_game_task(s16 step) {
    char *e;
    s16 i;

    if (this->unk18 != cur_id(D_089CC438)) {
        return;
    }
    switch (this->unkD) {
    case 0:
        switch (step) {
        case 0:
            func_08883B54(D_08A62D8C, 6, 0x38, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 8, 0, 0, 0);
            break;
        case 1:
            func_08883B54(D_08A62D8C, 6, 0x30, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 8, 0, 0, 0);
            break;
        }
        break;
    case 1:
        switch (step) {
        case 0:
            break;
        case 1:
            func_08883B54(D_08A62D8C, 6, 0x32, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 8, 0, 0, 0);
            break;
        }
        break;
    case 2:
    case 3:
    case 8:
        switch (step) {
        case 0:
            func_08883B54(D_08A62D8C, 6, 0x34, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 8, 0, 0, 0);
            break;
        }
        break;
    case 4:
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0_game_task, i);
            if (e != 0 && *(u8 *)(e + 0x1E9) != 0 && (*(u8 *)(e + 0x1E8) == 7 || *(u8 *)(e + 0x1E8) == 0x32)) {
                break;
            }
        }
        switch (step) {
        case 0:
            func_09ACB3E0_game_task((UnkObj_A *)e, 0x2C, D_089AA1C8[*(u8 *)(e + 0x1E8)], this->func_09B67BE8_game_task(), 0, &this->unk40, 1);
            break;
        case 1:
            func_09ACB3E0_game_task((UnkObj_A *)e, 0x2D, D_089AA1C8[*(u8 *)(e + 0x1E8)], this->func_09B67BE8_game_task(), 0, &this->unk40, 1);
            break;
        case 2:
            func_09ACB3E0_game_task((UnkObj_A *)e, 0x2B, D_089AA1C8[*(u8 *)(e + 0x1E8)], this->func_09B67BE8_game_task(), 0, &this->unk40, 1);
            break;
        }
        break;
    case 7:
        switch (step) {
        case 1:
            func_08883B54(D_08A62D8C, 6, 0x34, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 8, 0, 0, 0);
            break;
        case 2:
            func_08883B54(D_08A62D8C, 6, 0x36, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 8, 0, 0, 0);
            break;
        }
        break;
    }
}

}
