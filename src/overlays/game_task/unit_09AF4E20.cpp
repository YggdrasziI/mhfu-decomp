/* unit_09AF4E20: 0x09AF4E20-0x09AF4F48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4E20_game_task.
 */
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

struct Obj {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19();
    virtual void v_20();
    virtual void v_21();
    virtual void v_22();
    virtual void v_23();
    virtual void v_24();
    virtual void v_25();
    virtual void v_26();
    virtual void v_27();
    virtual void v_28();
    virtual void v_29();
    virtual void v_30();
    virtual void v_31();
    virtual void v_32(s32 a1, s32 a2, s32 a3);
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0_game_task;

extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864348(float, char *, s32);
extern void func_09AB3460_game_task(Unk09C121B0 *s, char *id);
extern void func_0886C1E0(Unk08A62C7C *arg0, u16 arg1, s16 arg2);
extern void func_09ADA340_game_task(Obj *p);

/* func_09AF4E20_game_task (game_task.ovl, ULES01213) */
void func_09AF4E20_game_task(Obj *o) {
    UnkObj_A *b = (UnkObj_A *)o;
    char *p;
    s16 id;

    switch (b->unk1D5) {
    case 0:
        b->unk1D5 = b->unk1D5 + 1;
        func_09AC5228_game_task(o, 0x11, 0, 0);
        break;
    case 1:
        if (func_08864348(144.0f, b->unk80, 0)) {
            b->unk1D5 = b->unk1D5 + 1;
        }
        break;
    case 2:
        b->unk35E = 10;
        b->unk2BA = 10;
        if ((bool)(b->unkBC & 1) == 0) {
            p = b->unk790;
            if (*(u8 *)((char *)b + 0x7EB) == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, p + 0x20);
                *(u8 *)(p + 0x5B) = 2;
            }
            id = *(s16 *)(p + 0x56);
            if (id != -1) {
                func_0886C1E0(D_08A62C7C, id, *(s16 *)(p + 0x58));
            }
            func_09ADA340_game_task(o);
            o->v_32(0, 1, 0);
        }
        break;
    }
}

}
