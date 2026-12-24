/* unit_09BA2D68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA2D68_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

/* VObj: placeholder class; the method at vtable offset 0x6C is called. */
struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};
#define V6C(p, a, b, c) ((VObj *)(p))->vfunc_6C(a, b, c)

extern "C" {

extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern s32 func_09A8AF58_game_task(char *);
extern s32 func_09A8B000_game_task(UnkObj_A *);
extern s32 func_09BA2D28_game_task(Unk09A652A0 *);

void func_09BA2D68_game_task(Unk09A652A0 *p, s32 kind) {
    s32 k;

    if ((u8)func_09A8AF58_game_task((char *)p) != 0) {
        func_09A8B000_game_task((UnkObj_A *)p);
        p->unk111C &= ~0x800;
        func_09A8BB90_game_task(p);
        k = (u8)func_09BA2D28_game_task(p);
        if (k == 0 || k == kind) {
            return;
        }
        switch (k) {
        case 1:
            switch (kind) {
            case 3:
            case 4:
                if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 1) {
                    V6C((char *)p, 1, 7, 4);
                } else {
                    V6C((char *)p, 1, 5, 4);
                }
                break;
            case 2:
                if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 1) {
                    V6C((char *)p, 1, 8, 4);
                } else {
                    V6C((char *)p, 1, 6, 4);
                }
                break;
            }
            break;
        case 2:
            switch (kind) {
            case 3:
            case 4:
                if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x200000) == 1) {
                    V6C((char *)p, 1, 0xB, 4);
                } else {
                    V6C((char *)p, 1, 9, 4);
                }
                break;
            case 1:
                if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x200000) == 1) {
                    V6C((char *)p, 1, 0xC, 4);
                } else {
                    V6C((char *)p, 1, 0xA, 4);
                }
                break;
            }
            break;
        case 4:
            switch (kind) {
            case 1:
                if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 1) {
                    V6C((char *)p, 1, 0x18, 4);
                } else {
                    V6C((char *)p, 1, 0x16, 4);
                }
                break;
            case 2:
                if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x200000) == 1) {
                    V6C((char *)p, 1, 0x19, 4);
                } else {
                    V6C((char *)p, 1, 0x15, 4);
                }
                break;
            case 3:
                break;
            }
            break;
        }
    }
}

}
