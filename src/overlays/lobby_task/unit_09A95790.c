/* unit_09A95790: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95790_lobby_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 sub;
    /* 0x08 */ u8 f8;
    /* 0x09 */ u8 pad9[0x13];
    /* 0x1C */ u8 f1C;
    /* 0x1D */ u8 pad1D[0xF];
    /* 0x2C */ s32 text;
    /* 0x30 */ s32 w30;
    /* 0x34 */ s32 w34;
    /* 0x38 */ u8 f38;
    /* 0x39 */ s8 step;
    /* 0x3A */ u8 f3A;
    /* 0x3B */ u8 kind;
    /* 0x3C */ u16 id;
    /* 0x3E */ u16 h3E;
} Talk;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern s32 D_09CFB798;

extern void *memset(void *, int, unsigned int);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_09A959A8_lobby_task(Talk *, char *, s32);
extern void func_088131FC(Unk089CBBE4 *, char *, u8);
extern void func_09ABE3A8_lobby_task(UnkObj_A *);
extern u8 func_09C19580(s32, u16);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09A9F320_lobby_task(Talk *, u8);
extern u16 func_09A9F850_lobby_task(Talk *);

void func_09A95790_lobby_task(Talk *p, char *a1) {
    memset(&p->text, 0, 0x14);
    if (*(u8 *)(a1 + 0x480) == 0x1D && p->f1C != 0) {
        return;
    }
    p->f8 = 1;
    if ((u32)(*(u8 *)(a1 + 0x299) - 0x70) < 2) {
        p->state = 6;
    } else {
        p->state = 5;
    }
    func_09ABD3B8_lobby_task((UnkObj_A *)a1, 0, 0x64);
    *(u8 *)(a1 + 0x484) = 0;
    func_09A959A8_lobby_task(p, a1, 0);
    switch (*(u8 *)(a1 + 0x480)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 27:
    case 28:
    case 30:
    case 31:
    case 32:
        func_088131FC(D_089CBBE4, a1, 0);
        func_09ABE3A8_lobby_task((UnkObj_A *)a1);
        break;
    case 26:
        if (func_09C19580(D_09CFB798, 0x5F) == 0) {
            func_088131FC(D_089CBBE4, a1, 0);
        }
        break;
    case 29:
        if (p->f1C == 0) {
            if (func_0884FB38(D_089CC438, 0x1D) == 0) {
                p->text = func_09A9F320_lobby_task(p, *(u8 *)(a1 + 0x480));
                p->id = 4;
                p->w34 = 0;
                p->f38 = 0;
                p->kind = *(u8 *)(a1 + 0x480);
                p->h3E = func_09A9F850_lobby_task(p);
            }
            p->state = 0xE;
            func_088131FC(D_089CBBE4, a1, 0);
        }
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 19:
    case 20:
        break;
    }
}
