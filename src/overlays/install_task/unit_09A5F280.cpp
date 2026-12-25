/* unit_09A5F280: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_install_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_save.h"

/* State machine of the install task (step at +0x1C): pages of explanation, yes / no
 * choice, the install itself (func_09A5FAB8_install_task), then the end pages. */

typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct Files {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual s32 size(u16 i);                                    /* 0x1C */
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void load(u16 i, char *dst, s32, s32, s32, s32);    /* 0x34 */
    virtual s32 busy();                                         /* 0x38 */
    virtual s32 loading(s32 i);                                 /* 0x3C */
};

struct Task {
    char pad0[0x11];
    u8 end;             /* 0x11 */
    char pad12[6];
    s32 next;           /* 0x18 */
    s32 step;           /* 0x1C */
    s32 sub;            /* 0x20 */
    char pad24[0x64C - 0x24];
    s32 page;           /* 0x64C */
    u8 yes;             /* 0x650 */
    char pad651[0x1990 - 0x651];
    char buf[0x11000];  /* 0x1990 */
    s8 saved;           /* 0x12990 */
    s32 count;          /* 0x12994 */
};

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Files *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A44C60 *D_09A44C60;

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_088B96D8(Files *, s32, s32);
extern void func_088B97A0(Files *);
extern u8 func_08881970(Unk08A62D8C *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_088BA760(Unk09A44C60 *, s32, s32);
extern s32 func_088BD75C(Unk09A44C60 *);
extern void func_088BA860(Unk09A44C60 *);
extern s32 func_09A5FAB8_install_task(Task *);
extern void func_09A611E8_install_task(Task *);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline void sound(s32 id) {
    func_08883988(D_08A62D8C, 0, id, 0, 0, 0, 0, 0, 0);
}

extern "C" void func_09A5F280_install_task(Task *o) {
    s32 r;

    switch (o->step) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        func_088812B4(D_08A62D8C, 7, 0x19FB, 0, 0);
        func_088B96D8(D_089CC434, 0, 0);
        D_089CC434->load(0x25, o->buf, -1, 0, 0, 1);
        o->step++;
        o->count = 0x1A01;
        break;
    case 1:
        if (!busy() && !func_08881970(D_08A62D8C) && D_089CC434->loading(0x25) == 0) {
            func_088B97A0(D_089CC434);
            sound(0x24);
            o->page = 0;
            o->step++;
        }
        break;
    case 2:
        if (D_08A62C6C & 0x4000) {
            sound(0x13);
            if (++o->page > 2) {
                o->yes = 0;
                o->page = 2;
                o->step = 10;
            }
        } else if (D_08A62C6C & 0x2000) {
            sound(0x14);
            if (--o->page < 0) {
                func_0884D790(D_089CC01C, 0x10, 1);
                o->page = 0;
                o->step++;
            }
        }
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x50, o->page + 0x49);
        func_088BA494(0xF0, 0xF0, 0x30);
        break;
    case 3:
        if (!busy()) {
            func_08882F58(D_08A62D8C, 0);
            o->end = 1;
            o->next = 3;
        }
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x50, o->page + 0x49);
        func_088BA494(0xF0, 0xF0, 0x30);
        break;
    case 10:
        if ((D_08A62C6C & 0x80) && o->yes == 0) {
            o->yes = 1;
            sound(0x17);
        } else if ((D_08A62C6C & 0x20) && o->yes != 0) {
            o->yes = 0;
            sound(0x17);
        } else if (D_08A62C6C & 0x4000) {
            if (o->yes != 0) {
                sound(0x13);
                o->sub = 0;
                o->step = 20;
                o->saved = D_089CC438->unk6ADDE;
                D_089CC438->unk6ADDE = 0;
            } else {
                func_0884D790(D_089CC01C, 0x10, 1);
                o->step++;
                sound(0x14);
            }
        } else if (D_08A62C6C & 0x2000) {
            sound(0x14);
            o->step = 2;
        }
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x50, 0x4C);
        func_088BA2E0(0xB8, 0x70, o->yes, 1);
        break;
    case 11:
        if (!busy()) {
            func_08882F58(D_08A62D8C, 0);
            o->end = 1;
            o->next = 3;
        }
        break;
    case 20:
        r = func_09A5FAB8_install_task(o);
        if (r != 0) {
            if (r == 2) {
                o->step = 30;
                sound(0x24);
                D_089CC438->unk6ADDE = 1;
            } else {
                o->yes = 0;
                o->page = 2;
                o->step = 10;
                D_089CC438->unk6ADDE = o->saved;
            }
        }
        break;
    case 30:
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x50, 0x4F);
        func_088BA494(0xF0, 0xB0, 0x51);
        if (D_08A62C6C & 0x4000) {
            sound(0x13);
            o->step++;
            func_088BA760(D_09A44C60, 0, 0);
        }
        break;
    case 31:
        r = func_088BD75C(D_09A44C60);
        if (r == 1) {
            o->step++;
            func_088BA860(D_09A44C60);
        } else if (r == 2) {
            o->step++;
            func_088BA860(D_09A44C60);
        }
        break;
    case 32:
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x50, 0x50);
        func_088BA494(0xF0, 0xB0, 0x51);
        if (D_08A62C6C & 0x4000) {
            sound(0x13);
            func_0884D790(D_089CC01C, 0x10, 1);
            o->step++;
        }
        break;
    case 33:
        if (!busy()) {
            func_08882F58(D_08A62D8C, 0);
            o->end = 1;
            o->next = 3;
        }
        break;
    }
    func_09A611E8_install_task(o);
}
