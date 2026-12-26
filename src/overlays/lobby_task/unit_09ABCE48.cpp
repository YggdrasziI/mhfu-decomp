/* unit_09ABCE48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABCE48_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

class Obj {
public:
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C();
    virtual char *vfunc_20(u16 id);
};

#define F(type, off) (*(type *)((char *)self + (off)))

extern "C" {
extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1B698(Unk09CFB898 *, s32);
extern u32 func_09C1B720(Unk09CFB898 *, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_08863E70(char *, char *, s32, s32, s32);

static inline void play(Obj *self, s32 i) {
    char *data;

    if ((data = self->vfunc_20(*(u16 *)((char *)self + 0x324 + i * 2))) != 0) {
        func_08863E70((char *)self + 0x80, data, *(u16 *)((char *)self + 0x32C + i * 2),
                      *(s16 *)((char *)self + 0x334 + i * 2), i);
    }
}

void func_09ABCE48_lobby_task(Obj *self, s32 start) {
    s32 frame = 0;
    s32 id;

    if (F(u8, 0x481) == 8) {
        switch (func_09C1B698(D_09CFB898, F(u16, 0x1E6))) {
        case 1:
            id = 0x431;
            break;
        case 2:
            id = 0x410;
            frame = 0x82;
            break;
        case 3:
            id = 0x408;
            frame = 0x3A;
            break;
        case 8:
        case 9:
            id = 0x3F6;
            break;
        case 10:
            id = 0x3F7;
            break;
        case 17:
            id = 0x441;
            break;
        default:
            id = 0x3E9;
            break;
        }
    } else {
        switch (func_09C1B720(D_09CFB898, F(u16, 0x1E6))) {
        case 0:
            id = 0x431;
            break;
        case 1:
            id = 0x44D;
            break;
        case 2:
            id = 0x44E;
            break;
        case 3:
            id = 0x44C;
            break;
        case 4:
            id = 0x44F;
            break;
        case 5:
            id = 0x450;
            break;
        default:
            id = 0x3E9;
            break;
        }
    }
    func_09ABD108_lobby_task((UnkObj_A *)self, id, 0, frame, 0);
    if (start != 0) {
        play(self, 0);
    }
}

}
