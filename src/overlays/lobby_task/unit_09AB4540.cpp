/* unit_09AB4540: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB4540_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_objects.h"

/* State byte at +0x1D5; the word at D_09CFBBF0 + 8 is the step shared by the scene. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

/* Placeholder class: only the virtual method at vtable +0x6C is used. */
struct Obj {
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
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C(s32 kind, u16 id, s32 arg);
};

extern "C" {

extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk09B22D70_12B94 *D_09B23940_lobby_task;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09B07CB0_lobby_task[][2];
extern u16 D_09B07CB2_lobby_task[][2];

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08882E24(Unk08A62D8C *, s32, s32, s32);
extern void func_088C60FC(Unk09A4F060 *, s32, char *, s32, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define F(o, k) (*(f32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))
#define SB(o, k) (*(s8 *)((o) + (k)))

void func_09AB4540_lobby_task(UnkObj_A *p) {
    s32 i;

    if (p->unk1D5 > 0 && D_09CFBBF0->unk8 == 4) {
        switch (D_09B23940_lobby_task->unk6) {
        case 0:
            func_088D5C74(p, 0x72B, 0, 0x1E);
            break;
        case 1:
            func_088D5C74(p, 0x72C, 0, 0x1E);
            break;
        case 2:
            func_088D5C74(p, 0x72D, 0, 0x42);
            break;
        case 3:
            func_088D5C74(p, 0x72E, 0, 0x66);
            break;
        }
        p->unk1D5 = 3;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk200 = 8170.0f;
        p->unk204 = 98.0f;
        p->unk208 = 9690.0f;
        p->unk20C = 0.0f;
        p->unk210 = p->unk200;
        p->unk214 = p->unk204;
        p->unk218 = p->unk208;
        p->unk21C = p->unk20C;
        UH((char *)p, 0x320) = p->unk1F4 = 0x8000;
        func_088D5C74(p, 0x729, 0, 0);
        func_088C60FC(D_09A4F060, 2, (char *)p, B((char *)D_09B23940_lobby_task, 6), 0, 0);
        p->unk410 &= ~1;
        p->unk1D5++;
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_088D5C74(p, 0x72A, 4, 0);
            p->unk1D5++;
        }
        break;
    case 2:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            i = D_09B23940_lobby_task->unk6;
            func_08882E24(D_08A62D8C, 1, D_09B07CB0_lobby_task[i][0], D_09B07CB2_lobby_task[i][0]);
            D_09CFBBF0->unk8 = 3;
            ((Obj *)(char *)p)->v6C(8, i + 0x11, 0);
        }
        break;
    case 3:
        break;
    }
}

}
