/* unit_09AB53C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB53C8_lobby_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

struct Node {
    virtual void v08();
    virtual void v0C(Mtx *, Mtx *, f32, f32, f32);
};

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline char *model(char *o) {
    return *(u8 *)(o + 0x10F1) < 5 ? o + 0x80 : o + 0xF80;
}

extern "C" {

extern void func_088D2E18(char *, char *, Mtx *, Mtx *);
extern void func_088DAD58(Unk088CE05C *, u16);
extern void func_088CF210(Unk088CE05C *, u8);
extern void func_09AB8088_lobby_task(char *);
extern void func_09AB8230_lobby_task(char *);

void func_09AB53C8_lobby_task(char *o, u8 kind, u8 slot, u16 id, u8 a4, u8 a5, u8 a6, u16 a7) {
    Mtx m;
    Node *n;
    s32 i;

    *(u8 *)(o + 0x10F1) = kind;
    *(u8 *)(o + 0x10F2) = slot;
    *(u8 *)(o + 0x10FE) = a5;
    *(u16 *)(o + 0x10F4) = id;
    *(u8 *)(o + 0x4E0) = a4;
    *(u8 *)(o + 0x10FF) = a6;
    *(u16 *)(o + 0x10F6) = a7;
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        if (*(u8 *)(o + 0x10F2) == 2) {
            if (*(u8 *)(o + 0x10FE) == 1) {
                *(u8 *)(o + 0x10F0) = 0x11;
            } else {
                *(u8 *)(o + 0x10F0) = slot;
            }
            func_09AB8088_lobby_task(o);
            mtx_identity(&m);
            n = *(Node **)(model(o) + 0x110);
            for (i = 0; i < 50; i++) {
                n->v0C(&m, &m, 1.0f, 1.0f, 1.0f);
                func_088D2E18(o, model(o), (Mtx *)((char *)n + 0x7C0), (Mtx *)((char *)n + 0x320));
            }
        } else {
            *(u8 *)(o + 0x10F0) = slot;
        }
        break;
    case 5:
    case 6:
        *(u8 *)(o + 0x1E8) = *(u8 *)(o + 0x10F2);
        *(u8 *)(o + 0x4E9) = kind;
        *(u16 *)(o + 0x4EA) = id;
        *(u16 *)(o + 0x4EC) = a7;
        *(u8 *)(o + 0x10F0) = slot + 6;
        func_088DAD58((Unk088CE05C *)o, *(u16 *)(o + 0x10F4));
        func_09AB8230_lobby_task(o);
        func_088CF210((Unk088CE05C *)o, *(u8 *)(o + 0x612));
        break;
    }
}

}
