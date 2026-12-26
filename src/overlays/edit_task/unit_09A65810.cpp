/* unit_09A65810: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65810_edit_task.
 */
#include "unk_classes.h"
#include "unk_objects.h"
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_draw.h"
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_save.h"

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C58 *D_08A62C58;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A44C60 *D_09A44C60;
extern s32 D_08A62C6C;
extern u16 D_089ACAE6;
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_08815964(Unk089CBBE4 *);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0884C22C(Unk089CBFFC *);
extern void func_0884C9B8(Unk089CBFFC *, s32, UnkObj_A *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088607F8(Unk08A62C58 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08883A80(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_088BA860(Unk09A44C60 *);
extern void func_09A66B08_edit_task(Unk089BAEFC *, u8, u8, s32, u8);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

#define SET_STATE(name, f) \
static inline void name(Unk089BAA80 *p) { \
    PMF pm = (PMF)&Unk089BAA80::f; \
    if (pm) { \
        p->unk4 = pm; \
    } \
}

SET_STATE(set_a, func_09A65D08_edit_task)
SET_STATE(set_b, func_09A61600_edit_task)
SET_STATE(set_c, func_09A61600_edit_task)
SET_STATE(set_d, func_09A61948_edit_task)

void Unk089BAA80::func_09A65810_edit_task() {
    Unk089CBBEC *pad = D_089CBBEC;
    Unk089CC438_4A0 *e;
    s32 i;

    pad->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)pad);
    switch (this->unk1C) {
    case 0:
        this->unk1C += 1;
        this->unk29 = 0;
        /* fall through */
    case 1:
        if (D_08A62C6C & 0x4000) {
            if (this->unk29 == 1) {
                this->unk1C = 0;
                set_a(this);
            } else {
                this->unk1C = 0;
                set_b(this);
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if (D_08A62C6C & 0x2000) {
            this->unk1C = 0;
            set_c(this);
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if (D_08A62C6C & 0x80) {
            if (this->unk29 == 0) {
                this->unk29 = 1;
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
        } else if (D_08A62C6C & 0x20) {
            if (this->unk29 == 1) {
                this->unk29 = 0;
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 2:
        if (--this->unk26 <= 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08883A80(D_08A62D8C, 1, 2, 0, 0, 0, 0, 0);
            this->unk1C += 1;
        }
        break;
    case 3:
        if (!busy()) {
            this->unk1C = 0;
            func_088BA860(D_09A44C60);
            set_d(this);
        }
        break;
    }
    if (this->unk90 == 0) {
        func_09A61DD8_edit_task(1);
    } else {
        func_09A61DD8_edit_task(8);
    }
    func_0882DCA0(D_089CBBEC, 0x10, 0xC0, 0x1C0, 0x48, 0xFF);
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_09A62D60_edit_task(0xF0, 0xCC, func_0885151C(D_089CC438, D_089ACAE6), 0xE);
    func_088BA2E0(0xB8, 0xEC, this->unk29, 1);
    func_08815964(D_089CBBE4);
    e = &D_089CC438->unk4A0;
    func_0884C22C(D_089CBFFC);
    func_088607F8(D_08A62C58);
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
