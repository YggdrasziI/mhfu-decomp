/* unit_09A5FA80: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FA80_edit_task.
 */
#include "unk_sound.h"
#include "unk_save.h"

/* Message pages of the save / load dialog (state at +0x1C, current message at
 * +0x34, yes/no cursor at +0x38), then the dialog itself. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A5F280_edit_task();
    void func_09A5F6E0_edit_task();
};
typedef void (C::*PMF)();

extern "C" {

extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A44C60 *D_09A44C60;
extern s32 D_09BD2100_edit_task;
extern s32 D_09BD2108_edit_task;
extern s32 D_09BD2110_edit_task;
extern char D_09A68000_edit_task[];

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08883A80(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA54C(s32, s32, u16);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern void func_088BA860(Unk09A44C60 *);
extern s32 func_088C1828(Unk09A44C60 *);
extern s32 func_088C2168(Unk09A44C60 *);
extern void func_09A61DD8_edit_task(char *, s32);

}

#define STATE(p) (*(s32 *)((p) + 0x1C))
#define SOUND(id) func_08883988(D_08A62D8C, 0, id, 0, 0, 0, 0, 0, 0)

extern "C" void func_09A5FA80_edit_task(char *arg0) {
    s32 r;

    switch (STATE(arg0)) {
    case 0:
        if (*(u8 *)(arg0 + 0x39) != 0) {
            D_09BD2100_edit_task = 0x26;
            D_09BD2108_edit_task = 0x29;
            D_09BD2110_edit_task = 0x2A;
        } else {
            D_09BD2100_edit_task = 0x5B;
            D_09BD2108_edit_task = 0x5D;
            D_09BD2110_edit_task = 0x5E;
        }
        *(s32 *)(arg0 + 0x34) = D_09BD2100_edit_task;
        STATE(arg0)++;
    case 1:
        if (*(s32 *)(arg0 + 0x34) == D_09BD2100_edit_task) {
            if (D_08A62C6C & 0x4000) {
                SOUND(0x13);
                (*(s32 *)(arg0 + 0x34))++;
            } else if (D_08A62C6C & 0x2000) {
                STATE(arg0) = 0;
                {
                    PMF pm = &C::func_09A5F280_edit_task;

                    if (pm) {
                        *(PMF *)(arg0 + 0x4) = pm;
                    }
                }
                SOUND(0x14);
            }
        } else if (*(s32 *)(arg0 + 0x34) == D_09BD2108_edit_task) {
            if ((D_08A62C6C & 0x80) && *(u8 *)(arg0 + 0x38) == 0) {
                SOUND(0x17);
                *(u8 *)(arg0 + 0x38) = 1;
            } else if ((D_08A62C6C & 0x20) && *(u8 *)(arg0 + 0x38) == 1) {
                SOUND(0x17);
                *(u8 *)(arg0 + 0x38) = 0;
            } else if (D_08A62C6C & 0x2000) {
                (*(s32 *)(arg0 + 0x34))--;
                SOUND(0x14);
            } else if (D_08A62C6C & 0x4000) {
                if (*(u8 *)(arg0 + 0x38) != 0) {
                    SOUND(0x13);
                    STATE(arg0)++;
                } else {
                    STATE(arg0) = 0;
                    {
                        PMF pm = &C::func_09A5F280_edit_task;

                        if (pm) {
                            *(PMF *)(arg0 + 0x4) = pm;
                        }
                    }
                    SOUND(0x14);
                }
            }
        } else {
            *(u8 *)(arg0 + 0x38) = 1;
            if (D_08A62C6C & 0x4000) {
                SOUND(0x13);
                (*(s32 *)(arg0 + 0x34))++;
            } else if (D_08A62C6C & 0x2000) {
                SOUND(0x14);
                (*(s32 *)(arg0 + 0x34))--;
            }
        }
        func_088BA5BC(0x10, 0x34, 0x1C0, 0xD6);
        if (*(s32 *)(arg0 + 0x34) == D_09BD2100_edit_task) {
            func_088BA494(0xF0, 0x60, *(s32 *)(arg0 + 0x34));
            func_088BA494(0xF0, 0xF0, 0x30);
        } else if (*(s32 *)(arg0 + 0x34) == D_09BD2108_edit_task) {
            func_088BA54C(0x1B, 0x40, *(s32 *)(arg0 + 0x34));
            func_088BA494(0xF0, 0xE0, 0x2B);
            func_088BA2E0(0xB8, 0xF0, *(u8 *)(arg0 + 0x38), 1);
        } else {
            func_088BA54C(0x1B, 0x40, *(s32 *)(arg0 + 0x34));
            func_088BA494(0xF0, 0xF0, 0x30);
        }
        break;
    case 2:
        if (D_08A62C6C & 0x4000) {
            SOUND(0x13);
            STATE(arg0)++;
            func_088BA760(D_09A44C60, 0, D_09A68000_edit_task);
        } else if (D_08A62C6C & 0x2000) {
            SOUND(0x14);
            STATE(arg0)--;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, D_09BD2110_edit_task);
        break;
    case 3:
        if (*(u8 *)(arg0 + 0x39) != 0) {
            r = func_088C1828(D_09A44C60);
        } else {
            r = func_088C2168(D_09A44C60);
        }
        if (r == 2) {
            func_08883A80(D_08A62D8C, 1, 2, 0, 0, 0, 0, 0);
            func_088BA860(D_09A44C60);
            STATE(arg0)--;
        } else if (r == 4) {
            func_08883A80(D_08A62D8C, 1, 2, 0, 0, 0, 0, 0);
            STATE(arg0) = 0;
            func_088BA860(D_09A44C60);
            {
                PMF pm = &C::func_09A5F280_edit_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x4) = pm;
                }
            }
        } else if (r == 1) {
            *(u8 *)(arg0 + 0x90) = 1;
            func_088BA860(D_09A44C60);
            {
                PMF pm = &C::func_09A5F6E0_edit_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x4) = pm;
                }
            }
            STATE(arg0) = 0;
        }
        break;
    }
    func_09A61DD8_edit_task(arg0, 8);
}
