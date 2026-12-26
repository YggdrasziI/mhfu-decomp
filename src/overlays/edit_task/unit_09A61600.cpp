/* unit_09A61600: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61600_edit_task.
 */
#include "unk_classes.h"
#include "unk_objects.h"
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_draw.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_save.h"

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C58 *D_08A62C58;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A44C60 *D_09A44C60;
extern Unk09A4F0D0 *D_09A4F0D0;

extern void func_08825DA8(Unk089CBBEC *);
extern void func_0884C22C(Unk089CBFFC *);
extern void func_0884C9B8(Unk089CBFFC *, s32, UnkObj_A *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_088607F8(Unk08A62C58 *);
extern void func_088665A8(Unk08A62C5C *);
extern void func_088669F4(Unk08A62C5C *);
extern void func_08866D40(Unk08A62C5C *);
extern void func_08867048(Unk08A62C5C *, u8);
extern s32 func_08883A80(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern void func_088BA860(Unk09A44C60 *);
extern s32 func_088BA870(Unk09A44C60 *);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_09A66B08_edit_task(Unk089BAEFC *, u8, u8, s32, u8);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline void set_state_a(Unk089BAA80 *p) {
    PMF pm = (PMF)&Unk089BAA80::func_09A65D08_edit_task;

    if (pm) {
        p->unk4 = pm;
    }
}

static inline void set_state_b(Unk089BAA80 *p) {
    PMF pm = (PMF)&Unk089BAA80::func_09A65810_edit_task;

    if (pm) {
        p->unk4 = pm;
    }
}

void Unk089BAA80::func_09A61600_edit_task() {
    Unk089CBBEC *pad = D_089CBBEC;
    Unk089CC438_4A0 *e;
    s32 flags;
    s32 r;
    s32 i;

    pad->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)pad);
    switch (this->unk1C) {
    case 0:
        flags = 0x20;
        if (this->unk90 != 0) {
            flags |= 0x40;
        }
        func_088BA760(D_09A44C60, flags, 0);
        this->unk1C += 1;
        /* fall through */
    case 1:
        r = func_088BA870(D_09A44C60);
        if (r == 1) {
            this->unk1C = 0;
            set_state_a(this);
            func_088BA860(D_09A44C60);
        } else if (r == 2) {
            this->unk1C = 0;
            set_state_b(this);
            func_088BA860(D_09A44C60);
        } else if (r == 4) {
            this->unk1C = 2;
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08883A80(D_08A62D8C, 1, 2, 0, 0, 0, 0, 0);
            func_088BA860(D_09A44C60);
        }
        break;
    case 2:
        if (!busy()) {
            func_08867048(D_08A62C5C, 0);
            func_08867048(D_08A62C5C, 1);
            func_088DDF50(D_09A4F0D0, 7);
            func_08866D40(D_08A62C5C);
            func_088669F4(D_08A62C5C);
            func_088665A8(D_08A62C5C);
            this->unk11 = 1;
            this->unk18 = 3;
            return;
        }
        break;
    }
    if (this->unk90 == 0) {
        func_09A61DD8_edit_task(1);
    } else {
        func_09A61DD8_edit_task(8);
    }
    func_0884C22C(D_089CBFFC);
    func_088607F8(D_08A62C58);
    e = &D_089CC438->unk4A0;
    for (i = 0; i < 2; i++) {
        func_09A66B08_edit_task(this->unk60[i], e->unk16, e->unk17,
                                e->unk1C, e->unk15);
        this->unk60[i]->vfunc_14();
        if (D_089CC438->unk4A0.unk13 == i) {
            this->unk60[i]->unk230 = 0xFF;
        } else {
            this->unk60[i]->unk230 = 0;
        }
        func_0884C9B8(D_089CBFFC, 5, this->unk60[i], 1);
    }
}
