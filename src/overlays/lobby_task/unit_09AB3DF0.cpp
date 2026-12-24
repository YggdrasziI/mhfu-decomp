/* unit_09AB3DF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB3DF0_lobby_task.
 */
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

extern char *D_09CFBBF0;
extern char *D_09A4F060;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_088C60FC(char *, s32, char *, s32, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define F(o, k) (*(f32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09AB3DF0_lobby_task(char *p) {
    switch (B(p, 0x1D5)) {
    case 0:
        F(p, 0x200) = 7849.0f;
        F(p, 0x204) = 113.0f;
        F(p, 0x208) = 9586.0f;
        F(p, 0x20C) = 0.0f;
        UH(p, 0x320) = W(p, 0x1F4) = 0xE39;
        F(p, 0x210) = F(p, 0x200);
        F(p, 0x214) = F(p, 0x204);
        F(p, 0x218) = F(p, 0x208);
        F(p, 0x21C) = F(p, 0x20C);
        func_088C60FC(D_09A4F060, 4, p, 0, 0, 0);
        func_088D5C74((UnkObj_A *)p, 1, 0, 0);
        B(p, 0x1D5)++;
        break;
    case 1:
        if (W(D_09CFBBF0, 8) == 1) {
            func_088D5C74((UnkObj_A *)p, 0x586, 0, 0);
            UH(p, 0x680) = 0;
            F(p, 0x2C4) = 0.0f;
            B(p, 0x1D5)++;
        }
        break;
    case 2:
    default:
        if (!(UH(p, 0xBC) & 1)) {
            ((Obj *)p)->v6C(8, 0xF, 0);
        }
        break;
    }
}

}
