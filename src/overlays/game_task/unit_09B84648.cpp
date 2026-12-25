/* unit_09B84648: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84648_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;

struct C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48(s32);
    virtual void v4C();
    virtual void v50(s32);
};

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

void func_09B84648_game_task(Unk09C18FD0_502C *o) {
    switch (o->unk8B) {
    case 1:
        ((C *)(char *)o)->v48((s32)(char *)o->unk10);
        break;
    case 2:
        ((C *)(char *)o)->v50((s32)(char *)o->unk10);
        break;
    }
    func_09B672F8_game_task((Unk09C18FD0_502C *)(char *)o);
}

}
