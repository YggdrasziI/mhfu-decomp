/* unit_09A65D08: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65D08_edit_task.
 */
#include "unk_objects.h"
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_draw.h"
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_save.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct Model {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};

struct C {
    void func_09A61948_edit_task();
};
typedef void (C::*PMF)();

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
extern u16 D_089ACAE4;
extern u16 D_089ACAEA;
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_09A61150_edit_task(char *, char *, s16, s16);
extern void func_09A612F8_edit_task(char *);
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
extern void func_09A61DD8_edit_task(char *, s32);
extern void func_09A62D60_edit_task(char *, s16, s16, char *, s16);
extern void func_09A66B08_edit_task(char *, u8, u8, s32, u8);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline void set_state(char *p) {
    PMF pm = &C::func_09A61948_edit_task;

    if (pm) {
        *(PMF *)(p + 4) = pm;
    }
}

extern "C" void func_09A65D08_edit_task(char *arg0) {
    Unk089CBBEC *pad = D_089CBBEC;
    Unk089CC438_4A0 *e;
    s32 i;

    pad->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)pad);
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        func_08883A80(D_08A62D8C, 1, 2, 0, 0, 0, 0, 0);
        func_08883988(D_08A62D8C, 6, 0x2E, 0, 0, 1, 0, 0, 0);
        *(u8 *)(arg0 + 0x26) = 10;
        *(s32 *)(arg0 + 0x1C) += 1;
        /* fall through */
    case 1:
        if (--*(u8 *)(arg0 + 0x26) <= 0) {
            *(u8 *)(arg0 + 0x26) = 0x5A;
            *(u16 *)(*(char **)(arg0 + 0x60) + 0x320) = 0;
            *(u16 *)(*(char **)(arg0 + 0x64) + 0x320) = 0;
            func_09A61150_edit_task(arg0, *(char **)(arg0 + 0x60), 2, 0);
            func_09A612F8_edit_task(arg0);
            *(s32 *)(arg0 + 0x1C) += 1;
        }
        break;
    case 2:
        if (--*(u8 *)(arg0 + 0x26) <= 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            *(s32 *)(arg0 + 0x1C) += 1;
        }
        break;
    case 3:
        if (!busy() && func_088855C4(D_08A62D8C, 6, 0, 1) == 0) {
            func_088BA860(D_09A44C60);
            *(s32 *)(arg0 + 0x1C) = 0;
            set_state(arg0);
        }
        break;
    }
    if (*(u8 *)(arg0 + 0x90) == 0) {
        func_09A61DD8_edit_task(arg0, 1);
    } else {
        func_09A61DD8_edit_task(arg0, 8);
    }
    func_0882DCA0(D_089CBBEC, 0x10, 0xC0, 0x1C0, 0x48, 0xFF);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    if (*(u8 *)(arg0 + 0x90) == 0 || (*(u8 *)(arg0 + 0x90) != 0 && *(u8 *)(arg0 + 0x39) == 0)) {
        func_09A62D60_edit_task(arg0, 0xF0, 0xDC, func_0885151C(D_089CC438, D_089ACAE4), 0xE);
    } else {
        func_09A62D60_edit_task(arg0, 0xF0, 0xDC, func_0885151C(D_089CC438, D_089ACAEA), 0xE);
    }
    func_08815964(D_089CBBE4);
    func_0884C22C(D_089CBFFC);
    func_088607F8(D_08A62C58);
    e = &D_089CC438->unk4A0;
    for (i = 0; i < 2; i++, arg0 += 4) {
        func_09A66B08_edit_task(*(char **)(arg0 + 0x60), e->unk16, e->unk17,
                                e->unk1C, e->unk15);
        (*(Model **)(arg0 + 0x60))->v14();
        if (D_089CC438->unk4A0.unk13 == i) {
            *(u8 *)(*(char **)(arg0 + 0x60) + 0x230) = 0xFF;
        } else {
            *(u8 *)(*(char **)(arg0 + 0x60) + 0x230) = 0;
        }
        func_0884C9B8(D_089CBFFC, 5, (UnkObj_A *)*(char **)(arg0 + 0x60), 1);
    }
}
