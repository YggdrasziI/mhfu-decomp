/* unit_09C57528: func_09C57528_game_sub, overlay game_sub.ovl (ULES01213)
 * Speed setting (float constants built with lui/ori). Initialises the nine
 * 0x60-byte entries at +0x60 from random draws (func_088900C4), mirrors x/z
 * by i % 4, allocates a record per entry, then stores a pointer to a VIRTUAL
 * member at +0x4C. The compiler emits that constant {0, 0x20, 0} (this
 * delta, vtable slot offset, vptr offset) in the unit's .data, 12 bytes at
 * 0x09CE54C0, with no relocation: 0x20 is the seventh virtual function
 * (8-byte vtable header). C, v0..v6, Ent and Obj field names are
 * placeholders.
 */
#include "unk_main.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

struct Ent {
    Unk09D19760_19BC0 *obj;          /* 0x00 */
    char pad04[0xC];
    f32 pos[3];         /* 0x10 */
    char pad1C[4];
    f32 x;              /* 0x20 */
    f32 y;              /* 0x24 */
    f32 z;              /* 0x28 */
    char pad2C[4];
    s32 w30;            /* 0x30 */
    f32 f34;            /* 0x34 */
    s32 w38;            /* 0x38 */
    char pad3C[4];
    s32 r[3];           /* 0x40 */
    char pad4C[4];
    s16 h50;            /* 0x50 */
    char pad52[0xE];
};

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
u16 func_088900C4(Unk08A631A0 *, s32);
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BDB70::func_09C57528_game_sub() {
    Ent *e;
    s32 i;

    this->unk29 = 0;
    this->unk38 = 0;
    for (e = (Ent *)((char *)this + 0x60), i = 0; i < 9; i++, e++) {
        e->pos[0] = this->unk10.x;
        e->pos[1] = this->unk10.y;
        e->pos[2] = this->unk10.z;
        e->r[0] = func_088900C4(D_08A631A0, 1);
        e->r[1] = func_088900C4(D_08A631A0, 1);
        e->r[2] = func_088900C4(D_08A631A0, 1);
        switch (this->unk24) {
        case 0:
            e->x = 2.0f * (3.0f + 0.3f * (f32)(func_088900C4(D_08A631A0, 1) % 10));
            e->y = 2.0f * (5.0f + 0.4f * (f32)(func_088900C4(D_08A631A0, 1) % 10));
            e->z = 2.0f * (3.0f + 0.3f * (f32)(func_088900C4(D_08A631A0, 1) % 10));
            break;
        case 1:
            e->x = 2.0f * (3.0f + 0.3f * (f32)(func_088900C4(D_08A631A0, 1) % 10));
            e->y = 2.0f * (1.5f * (10.0f + 0.5f * (f32)(func_088900C4(D_08A631A0, 1) % 10)));
            e->z = 2.0f * (3.0f + 0.3f * (f32)(func_088900C4(D_08A631A0, 1) % 10));
            break;
        }
        switch (i % 4) {
        case 0:
            break;
        case 1:
            e->x *= -1.0f;
            e->z *= -1.0f;
            break;
        case 2:
            e->x *= -1.0f;
            break;
        case 3:
            e->z *= -1.0f;
            break;
        }
        e->w30 = 0;
        e->w38 = 0;
        e->f34 = 2.0f * (-1.0f * (e->y / 15.0f));
        e->h50 = func_088900C4(D_08A631A0, 1) % 5;
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
        if (e->obj != 0) {
            e->obj->unk20 = i;
            func_09C56DF8_game_sub(e->obj, this);
        }
    }
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}

}
