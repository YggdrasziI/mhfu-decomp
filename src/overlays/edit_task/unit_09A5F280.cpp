/* unit_09A5F280: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_edit_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"

/* Three-line menu (state at +0x1C, cursor at +0x30): fade wait, choice, then
 * the next step at +0x4 (pointer to member function) or the exit. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA4F0(s32, s32, u16);
extern void func_08831F3C(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
}

#define SOUND(id) func_08883988(D_08A62D8C, 0, id, 0, 0, 0, 0, 0, 0)

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

static inline void next_5F6E0(Unk089BAA80 *arg0) {
    PMF pm = (PMF)&Unk089BAA80::func_09A5F6E0_edit_task;

    if (pm) {
        arg0->unk4 = pm;
    }
}

static inline void next_5FA80_a(Unk089BAA80 *arg0) {
    PMF pm = (PMF)&Unk089BAA80::func_09A5FA80_edit_task;

    if (pm) {
        arg0->unk4 = pm;
    }
}

static inline void next_5FA80_b(Unk089BAA80 *arg0) {
    PMF pm = (PMF)&Unk089BAA80::func_09A5FA80_edit_task;

    if (pm) {
        arg0->unk4 = pm;
    }
}

void Unk089BAA80::func_09A5F280_edit_task() {
    switch (this->unk1C) {
    case 0:
        if (!busy()) {
            this->unk1C++;
        }
        break;
    case 1:
        if (!busy()) {
            if (D_08A62C6C & 0x10) {
                (this->unk30)--;
                SOUND(0x17);
                if (this->unk30 < 0) {
                    this->unk30 = 2;
                }
            } else if (D_08A62C6C & 0x40) {
                (this->unk30)++;
                SOUND(0x17);
                if (this->unk30 > 2) {
                    this->unk30 = 0;
                }
            } else if (D_08A62C6C & 0x2000) {
                func_0884D790(D_089CC01C, 0x10, 1);
                this->unk1C++;
                SOUND(0x14);
            } else if (D_08A62C6C & 0x4000) {
                SOUND(0x13);
                this->unk1C = 0;
                switch (this->unk30) {
                case 0:
                    next_5F6E0(this);
                    this->unk90 = 0;
                    break;
                case 1:
                    next_5FA80_a(this);
                    this->unk90 = 1;
                    this->unk39 = 1;
                    break;
                default:
                    next_5FA80_b(this);
                    this->unk90 = 1;
                    this->unk39 = 0;
                    break;
                }
            }
        }
        break;
    case 2:
        if (!busy()) {
            this->unk11 = 1;
            this->unk18 = 3;
        }
        break;
    }
    if (this->unk1C > 0) {
        func_088BA5BC(0x10, 0x44, 0x1C0, 0x34);
        func_088BA5BC(0x10, 0x80, 0x1C0, 0x34);
        func_088BA5BC(0x10, 0xBC, 0x1C0, 0x34);
        {
            s16 offs[7] = { 0, 8, 0, 0, 0, 0, 8 };
            s32 y;

            y = D_08A631A0->unkF7A574;
            func_088BA4F0(0xF0, 0x58, 0x57);
            y = offs[y];
            func_088BA4F0(0xF0, y + 0x8C, 0x58);
            func_088BA4F0(0xF0, y + 0xC8, 0x59);
            func_08831F3C(D_089CBBEC, 0x10, this->unk30 * 0x3C + 0x49, 0x1C0, 0x2A, 0, 0x80, 0);
        }
    }
    func_09A61DD8_edit_task(1);
}
