/* unit_09A96768: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A96768_download_task.
 */
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_draw.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_save.h"

/* Main steps of the download menu: fade in, question, connection, page browser
 * loop, fade out. The jump table of the steps is 0x09AA87D8 (10 words). */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Task {
    char pad0[0x11];
    u8 unk11;           /* 0x11 */
    char pad12[0x18 - 0x12];
    s32 unk18;          /* 0x18 */
    s32 step;           /* 0x1C */
    s32 sub;            /* 0x20 */
    u8 choice;          /* 0x24 */
    char pad25[0x30 - 0x25];
    u8 ready;           /* 0x30 */
    char pad31[0x38 - 0x31];
    s32 buffer;         /* 0x38 */
    s16 unk3C;          /* 0x3C */
    char pad3E[0x40 - 0x3E];
    s32 unk40;          /* 0x40 */
};

struct Files {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20(s32, s32, s32);
};

struct Pad {
    u32 time;
    u32 buttons;
    u8 x;
    u8 y;
    u8 rsrv[6];
};

extern "C" {

extern Unk089CC01C *D_089CC01C;
extern Files *D_089CC434;
extern Unk08A62C40 *D_08A62C40;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A44C60 *D_09A44C60;
extern char D_09AA80C0_download_task[];
extern s32 D_09BA4CF0_download_task;
extern s32 D_09BA4CF8_download_task;
extern s32 D_09BA4CFC_download_task;
extern u8 D_09BA4D00_download_task;
extern s32 D_09BA4D10_download_task;
extern u32 D_09BA4D18_download_task;

extern int sceCtrlReadBufferPositive(Pad *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08859218(Unk08A62C40 *);
extern void func_08880708(Unk08A62D8C *);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_08882F58(Unk08A62D8C *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088906A8(Unk08A631A0 *);
extern void func_088906DC(Unk08A631A0 *);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_088ADDBC(Unk09A1FDDC *);
extern s32 func_088ADE38(Unk09A1FDDC *);
extern void func_088ADE7C(Unk09A1FDDC *);
extern s32 func_088ADEAC(Unk09A1FDDC *);
extern void func_088B96D8(Files *, s32, s32);
extern void func_088B97A0(Files *);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA760(Unk09A44C60 *, s32, s32);
extern void func_088BA860(Unk09A44C60 *);
extern s32 func_088BEEC0(Unk09A44C60 *);
extern s32 func_0890732C(void);
extern s32 func_089076FC(void);
extern void func_08908B58(s32 (*)(s32), s32 (*)(s32));
extern void func_08908B9C(s32 (*)(s32), s32 (*)(s32));
extern s32 func_09A687D0_download_task(void);
extern void func_09A68A78_download_task(void);
extern void func_09A69A98_download_task(void);
extern s32 func_09A69B10_download_task(s32);
extern s32 func_09A69B38_download_task(s32);
extern void func_09A6AFF8_download_task(char *, u8);
extern s32 func_09A6B200_download_task(void);
extern void func_09A6B280_download_task(void);
extern void func_09A6B2A8_download_task(s32, s32, s32, u8 *);
extern s32 func_09A96FC0_download_task(Task *);
extern void func_09A974B8_download_task(Task *);
extern void func_09A97650_download_task(Task *);
extern void func_09A98160_download_task(Task *, s32);
extern void func_09A98288_download_task(Task *);

}

static inline void play_se(s32 id) {
    func_08883988(D_08A62D8C, 0, id, 0, 0, 0, 0, 0, 0);
}

/* 0 when the screen fade is over (states 0 and 3). */
static inline s32 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

static inline s32 net_on(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

extern "C" void func_09A96768_download_task(Task *self) {
    Pad pad;

    switch (self->step) {
    case 0:
        func_088812B4(D_08A62D8C, 7, 0x19FB, 0, 0);
        func_088B96D8(D_089CC434, 3, 0);
        self->step++;
        func_09A98288_download_task(self);
        break;
    case 1:
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            func_09A98160_download_task(self, 0);
            self->step++;
        }
        func_09A98288_download_task(self);
        break;
    case 2:
        if (self->ready) {
            self->step++;
            D_09BA4D10_download_task = 10;
        }
        func_09A98288_download_task(self);
        break;
    case 3:
        func_088B97A0(D_089CC434);
        self->sub = 0;
        self->choice = 1;
        play_se(0x11);
        self->step++;
    case 4:
        switch (self->sub) {
        case 0:
            if (D_08A62C6C & 0x80) {
                if (self->choice == 0) {
                    play_se(0x17);
                }
                self->choice = 1;
            } else if (D_08A62C6C & 0x20) {
                if (self->choice == 1) {
                    play_se(0x17);
                }
                self->choice = 0;
            } else if ((D_08A62C6C & 0x4000) && self->choice != 0) {
                self->sub++;
                func_088BA760(D_09A44C60, 0, 0);
                play_se(0x13);
            } else if ((D_08A62C6C & 0x2000) || ((D_08A62C6C & 0x4000) && self->choice == 0)) {
                self->step = 6;
                play_se(0x14);
            }
            func_088BA5BC(0x10, 0x54, 0x1C0, 0x78);
            func_088BA494(0xF0, 0x60, 0x1E);
            func_088BA2E0(0xB8, 0xB0, self->choice, 1);
            break;
        case 1: {
            s32 r = func_088BEEC0(D_09A44C60);

            if (r == 1) {
                func_088BA860(D_09A44C60);
                self->sub++;
                self->unk40 = 0;
            } else if (r == 2) {
                func_088BA860(D_09A44C60);
                self->sub = 3;
            }
            break;
        }
        case 2:
            if (func_09A96FC0_download_task(self) != 0) {
                self->sub++;
            }
            break;
        case 3:
            func_088906A8(D_08A631A0);
            func_088ADDBC(D_09A1FDDC);
            self->sub++;
        case 4:
            if (func_088ADE38(D_09A1FDDC) != 0) {
                if (D_09A1FDDC->unk8 != 3) {
                    self->step++;
                } else {
                    self->step = 6;
                }
            }
            break;
        }
        func_09A98288_download_task(self);
        break;
    case 5: {
        Unk09A44C60 *store;

        D_09BA4CF0_download_task = func_08898694(D_09A0B540, 0xC, 0x6800);
        self->buffer = func_08898694(D_09A0B540, 0xC, 0x50000);
        D_09BA4CF8_download_task = func_08898694(D_09A0B540, 0xC, 0x10800);
        D_09BA4CFC_download_task = func_08898694(D_09A0B540, 0xC, 0x24000);
        func_088BA760(D_09A44C60, 0, 0);
        store = D_09A44C60;
        D_089CC434->vfunc_20(0xC, (s32)store->unk10, -1);
        D_089CC434->vfunc_20(0xD, (s32)store->unk14, -1);
        func_09A6AFF8_download_task(D_09AA80C0_download_task, 1);
        D_08A62C40->unk801A0 = 1;
        func_09A687D0_download_task();
        func_09A974B8_download_task(self);
        func_08908B58(func_09A69B10_download_task, func_09A69B38_download_task);
        func_08908B9C(func_09A69B10_download_task, func_09A69B38_download_task);
        D_09BA4D00_download_task = 0;
        self->unk3C = 0;
        for (;;) {
            u32 old;

            func_09A68A78_download_task();
            func_08880708(D_08A62D8C);
            old = D_09BA4D18_download_task;
            sceCtrlReadBufferPositive(&pad, 1);
            D_09BA4D18_download_task = pad.buttons;
            func_09A6B2A8_download_task(0, pad.buttons, pad.buttons & (pad.buttons ^ old), (u8 *)&pad);
            switch (func_09A6B200_download_task()) {
            case 0:
                break;
            case 1:
                func_09A6B280_download_task();
                func_089076FC();
                func_09A69A98_download_task();
                func_08898748(D_09A0B540, 0xC);
                func_088BA860(D_09A44C60);
                func_08882F58(D_08A62D8C, 0);
                D_08A62C40->unk801A0 = 0;
                func_0884D790(D_089CC01C, 1, 1);
                self->step += 2;
                return;
            case 2:
            case -100:
                func_09A6B280_download_task();
                func_089076FC();
                func_09A69A98_download_task();
                func_08898748(D_09A0B540, 0xC);
                func_08882F58(D_08A62D8C, 0);
                func_088BA860(D_09A44C60);
                D_08A62C40->unk801A0 = 0;
                func_0884D790(D_089CC01C, 1, 1);
                self->step += 2;
                return;
            }
            func_09A97650_download_task(self);
            func_08859218(D_08A62C40);
            func_0890732C();
        }
    }
    case 6:
        D_08A62C40->unk801A0 = 0;
        func_0884D790(D_089CC01C, 0x10, 1);
        self->step++;
        func_09A98288_download_task(self);
        break;
    case 7:
        if (busy() == 0) {
            if (net_on() != 0) {
                func_088ADE7C(D_09A1FDDC);
            }
            self->step++;
        }
        func_09A98288_download_task(self);
        break;
    case 8: {
        s32 on = net_on();

        if (on == 0 || (on != 0 && func_088ADEAC(D_09A1FDDC) != 0)) {
            func_09A98160_download_task(self, 1);
            func_088906DC(D_08A631A0);
            self->step++;
        }
        break;
    }
    case 9:
        if (self->ready) {
            self->unk11 = 1;
            self->unk18 = 3;
            func_088B97A0(D_089CC434);
        }
        break;
    }
}
