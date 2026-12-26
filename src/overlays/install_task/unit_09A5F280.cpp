/* unit_09A5F280: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_install_task.
 */
#include "unk_queue.h"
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
typedef unsigned char u8;

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A44C60 *D_09A44C60;

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_088B96D8(Unk089CC434 *, s32, char *);
extern void func_088B97A0(Unk089CC434 *);
extern u8 func_08881970(Unk08A62D8C *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern s32 func_088BD75C(Unk09A44C60 *);
extern void func_088BA860(Unk09A44C60 *);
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

void Unk089BAEB4::func_09A5F280_install_task() {
    s32 r;

    switch (this->unk1C) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        func_088812B4(D_08A62D8C, 7, 0x19FB, 0, 0);
        func_088B96D8(D_089CC434, 0, 0);
        D_089CC434->vfunc_34(0x25, this->unk1990, -1, 0, 0, 1);
        this->unk1C++;
        this->unk12994 = 0x1A01;
        break;
    case 1:
        if (!busy() && !func_08881970(D_08A62D8C) && D_089CC434->vfunc_3C(0x25) == 0) {
            func_088B97A0(D_089CC434);
            sound(0x24);
            this->unk64C = 0;
            this->unk1C++;
        }
        break;
    case 2:
        if (D_08A62C6C & 0x4000) {
            sound(0x13);
            if (++this->unk64C > 2) {
                this->unk650 = 0;
                this->unk64C = 2;
                this->unk1C = 10;
            }
        } else if (D_08A62C6C & 0x2000) {
            sound(0x14);
            if (--this->unk64C < 0) {
                func_0884D790(D_089CC01C, 0x10, 1);
                this->unk64C = 0;
                this->unk1C++;
            }
        }
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x50, this->unk64C + 0x49);
        func_088BA494(0xF0, 0xF0, 0x30);
        break;
    case 3:
        if (!busy()) {
            func_08882F58(D_08A62D8C, 0);
            this->unk11 = 1;
            this->unk18 = 3;
        }
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x50, this->unk64C + 0x49);
        func_088BA494(0xF0, 0xF0, 0x30);
        break;
    case 10:
        if ((D_08A62C6C & 0x80) && this->unk650 == 0) {
            this->unk650 = 1;
            sound(0x17);
        } else if ((D_08A62C6C & 0x20) && this->unk650 != 0) {
            this->unk650 = 0;
            sound(0x17);
        } else if (D_08A62C6C & 0x4000) {
            if (this->unk650 != 0) {
                sound(0x13);
                this->unk20 = 0;
                this->unk1C = 20;
                this->unk12990 = D_089CC438->unk6ADDE;
                D_089CC438->unk6ADDE = 0;
            } else {
                func_0884D790(D_089CC01C, 0x10, 1);
                this->unk1C++;
                sound(0x14);
            }
        } else if (D_08A62C6C & 0x2000) {
            sound(0x14);
            this->unk1C = 2;
        }
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x50, 0x4C);
        func_088BA2E0(0xB8, 0x70, this->unk650, 1);
        break;
    case 11:
        if (!busy()) {
            func_08882F58(D_08A62D8C, 0);
            this->unk11 = 1;
            this->unk18 = 3;
        }
        break;
    case 20:
        r = func_09A5FAB8_install_task();
        if (r != 0) {
            if (r == 2) {
                this->unk1C = 30;
                sound(0x24);
                D_089CC438->unk6ADDE = 1;
            } else {
                this->unk650 = 0;
                this->unk64C = 2;
                this->unk1C = 10;
                D_089CC438->unk6ADDE = this->unk12990;
            }
        }
        break;
    case 30:
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        func_088BA494(0xF0, 0x50, 0x4F);
        func_088BA494(0xF0, 0xB0, 0x51);
        if (D_08A62C6C & 0x4000) {
            sound(0x13);
            this->unk1C++;
            func_088BA760(D_09A44C60, 0, 0);
        }
        break;
    case 31:
        r = func_088BD75C(D_09A44C60);
        if (r == 1) {
            this->unk1C++;
            func_088BA860(D_09A44C60);
        } else if (r == 2) {
            this->unk1C++;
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
            this->unk1C++;
        }
        break;
    case 33:
        if (!busy()) {
            func_08882F58(D_08A62D8C, 0);
            this->unk11 = 1;
            this->unk18 = 3;
        }
        break;
    }
    func_09A611E8_install_task();
}
