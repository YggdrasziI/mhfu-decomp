/* unit_09A60190: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A60190_edit_task.
 */
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Character edit screen (state at +0x1C, yes/no cursor at +0x29): item choice,
 * name entry, colour step, reset, confirmation, then the next step at +0x4. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A5F280_edit_task();
    void func_09A60F50_edit_task();
    void func_09A61600_edit_task();
};
typedef void (C::*PMF)();

typedef struct { s16 v[3]; } S3;
typedef struct { s8 v[0x14]; } Name;

typedef struct {
    u8 b0;
    u8 b1;
    u16 h2;
    u16 h4;
    S3 s6;
} Ent;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62C60 *D_08A62C60;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0D0 *D_09A4F0D0;

extern void *memcpy(void *, const void *, u32);
extern void func_08815964(char *);
extern void func_0883D66C(Unk089CBBEC *, s32);
extern void func_0884FAC4(char *, s32);
extern void func_0884FAFC(Unk089CC438 *, s32);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern u16 func_08850724(Unk089CC438 *, u8, s16, s16);
extern void func_08853C88(Unk089CC438 *);
extern void func_08856C94(Unk089CC438 *);
extern void func_088578A0(Unk089CC438 *);
extern u8 func_08857C98(Unk089CC438_4A0 *, u16);
extern void func_088665A8(Unk08A62C5C *);
extern void func_088669F4(Unk08A62C5C *);
extern void func_08866D40(Unk08A62C5C *);
extern void func_08867048(Unk08A62C5C *, u8);
extern void func_08868C04(Unk08A62C60 *, s32, s32, char *, char *, s32, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08883A80(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern s32 func_09A61C10_edit_task(char *);
extern void func_09A61E28_edit_task(char *, u8);
extern void func_09A62DF0_edit_task(char *);
extern void func_09A63568_edit_task(char *);
extern void func_09A65258_edit_task(char *);
extern void func_09A65430_edit_task(char *);
extern s32 func_09A654F8_edit_task(char *);
extern void func_09A662B0_edit_task(char *);

}

#pragma optimize_for_size off

#define STATE(p) (*(s32 *)((p) + 0x1C))
#define SOUND(id) func_08883988(D_08A62D8C, 0, id, 0, 0, 0, 0, 0, 0)

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

extern "C" void func_09A60190_edit_task(char *arg0) {
    char *src = (char *)&D_089CC438->unk4A0;
    char *dst = (char *)D_089CC438->unk30;
    s32 i;

    func_08815964((char *)D_089CBBE4);
    switch (STATE(arg0)) {
    case 0:
        func_09A62DF0_edit_task(arg0);
        *(s32 *)(arg0 + 0x20) = 0;
        *(u8 *)(arg0 + 0x29) = 0;
        *(u8 *)(arg0 + 0x27) = 0;
        *(u8 *)(arg0 + 0x26) = 0;
        STATE(arg0) = 1;
        SOUND(0x24);
        break;
    case 1:
        if (!busy()) {
            STATE(arg0) = 2;
        }
        break;
    case 2:
        switch (func_09A61C10_edit_task(arg0)) {
        case 0:
            if (*(s32 *)(arg0 + 0x30) != 1) {
                func_08868C04(D_08A62C60, 2, 0, arg0 + 0x7E, arg0 + 0x6C, 9, 1);
                {
                    PMF pm = &C::func_09A60F50_edit_task;

                    if (pm) {
                        *(PMF *)(arg0 + 0x4) = pm;
                    }
                }
                SOUND(0x13);
            }
            break;
        case 1:
            STATE(arg0) = 9;
            SOUND(0x14);
            break;
        case 2:
            *(u8 *)dst = 1;
            *(u8 *)(dst + 0x10) = *(u8 *)(src + 0x13);
            *(u8 *)(dst + 0x11) = *(u8 *)(src + 0x14);
            *(u8 *)(dst + 0x12) = *(u8 *)(src + 0x15);
            *(u8 *)(dst + 0x13) = *(u8 *)(src + 0x16);
            *(u8 *)(dst + 0x14) = *(u8 *)(src + 0x17);
            *(s32 *)(dst + 0x2C) = *(s32 *)(src + 0x1C);
            *(u8 *)(dst + 0x30) = *(u8 *)(src + 0x20);
            *(u8 *)(dst + 0x31) = *(u8 *)(src + 0x21);
            *(u16 *)(dst + 0x32) = *(u16 *)(src + 0x22);
            *(u16 *)(dst + 0x34) = *(u16 *)(src + 0x24);
            *(S3 *)(dst + 0x36) = *(S3 *)(src + 0x26);
            for (i = 0; i < 5; i++) {
                ((Ent *)(dst + i * 0xC + 0x3C))->b0 = ((Ent *)(src + i * 0xC + 0x2C))->b0;
                ((Ent *)(dst + i * 0xC + 0x3C))->b1 = ((Ent *)(src + i * 0xC + 0x2C))->b1;
                ((Ent *)(dst + i * 0xC + 0x3C))->h2 = ((Ent *)(src + i * 0xC + 0x2C))->h2;
                ((Ent *)(dst + i * 0xC + 0x3C))->h4 = ((Ent *)(src + i * 0xC + 0x2C))->h4;
                ((Ent *)(dst + i * 0xC + 0x3C))->s6 = ((Ent *)(src + i * 0xC + 0x2C))->s6;
                *(Name *)(dst + 0x15) = *(Name *)(src + 0x6A79E);
            }
            memcpy(src, arg0 + 0x7E, 0x12);
            STATE(arg0) = 4;
            SOUND(0x13);
            break;
        case 5:
            *(u8 *)(arg0 + 0x25) = 0;
            *(u8 *)(arg0 + 0x24) = 0;
            *(u8 *)(arg0 + 0x28) = 0;
            STATE(arg0) = 3;
            *(s32 *)(arg0 + 0x2C) = *(s32 *)(src + 0x1C);
            SOUND(0x13);
            break;
        case 4:
            STATE(arg0) = 7;
            SOUND(0x13);
            break;
        case 3:
            STATE(arg0) = 8;
            SOUND(0x13);
            break;
        case 6:
            break;
        }
        break;
    case 3:
        if ((u8)func_09A654F8_edit_task(arg0) == 1) {
            STATE(arg0) = 2;
        }
        break;
    case 4:
        if (D_08A62C6C & 0x4000) {
            if (*(u8 *)(arg0 + 0x29) == 1) {
                *(u8 *)(arg0 + 0x29) = 1;
                *(u16 *)(*(char **)(arg0 + 0x60) + 0x320) = 0;
                *(u16 *)(*(char **)(arg0 + 0x64) + 0x320) = 0;
                func_08853C88(D_089CC438);
                func_08856C94(D_089CC438);
                if (*(u8 *)(arg0 + 0x90) != 0) {
                    SOUND(0x13);
                    STATE(arg0) = 0xA;
                } else {
                    STATE(arg0) = 5;
                    func_08883988(D_08A62D8C, 1, 0x73, 0, 0, 1, 0, 0, 0);
                }
            } else {
                STATE(arg0) = 2;
                SOUND(0x14);
            }
        } else if (D_08A62C6C & 0x2000) {
            STATE(arg0) = 2;
            SOUND(0x14);
        } else if (D_08A62C6C & 0x80) {
            if (*(u8 *)(arg0 + 0x29) == 0) {
                *(u8 *)(arg0 + 0x29) = 1;
                SOUND(0x17);
            }
        } else if (D_08A62C6C & 0x20) {
            if (*(u8 *)(arg0 + 0x29) == 1) {
                *(u8 *)(arg0 + 0x29) = 0;
                SOUND(0x17);
            }
        }
        break;
    case 0xA:
        func_0884FAC4((char *)D_089CC438, 0x2C);
        D_089CC438->unk4A0.unk672B8.unk9A.unk0 = 2;
        if (*(u8 *)(arg0 + 0x39) != 0) {
            func_09A63568_edit_task(arg0);
            func_0884FAC4((char *)D_089CC438, 0x63);
            func_0884FAC4((char *)D_089CC438, 0);
            func_0884FAC4((char *)D_089CC438, 0x2C);
            func_09A65430_edit_task(arg0);
            func_0884FAC4((char *)D_089CC438, 0xEB);
            if (func_0884FB38(D_089CC438, 2) == 0) {
                func_08850724(D_089CC438, 2, 0xF2, 0);
                func_08850724(D_089CC438, 3, 0xED, 0);
                func_08850724(D_089CC438, 4, 0xEC, 0);
                func_08850724(D_089CC438, 0, 0xEB, 0);
            }
            func_0884FAFC(D_089CC438, 2);
            func_088578A0(D_089CC438);
            func_0884FAC4((char *)D_089CC438, 0xCB);
            func_09A65258_edit_task(arg0);
            if (D_089CC438->unk4A0.unk18 >= 7) {
                func_0884FAC4((char *)D_089CC438, 0xEF);
            }
            if (D_089CC438->unk4A0.unk18 >= 8) {
                func_0884FAC4((char *)D_089CC438, 0xEE);
            }
            if (func_08857C98(&D_089CC438->unk4A0, 0x340)) {
                func_0883D66C(D_089CBBEC, 0x340);
            }
            if (func_08857C98(&D_089CC438->unk4A0, 0x341)) {
                func_0883D66C(D_089CBBEC, 0x341);
            }
            func_09A662B0_edit_task(arg0);
        }
        func_09A61E28_edit_task(arg0, 1);
        STATE(arg0) = 0;
        {
            PMF pm = &C::func_09A61600_edit_task;

            if (pm) {
                *(PMF *)(arg0 + 0x4) = pm;
            }
        }
        return;
    case 5:
        if (D_08A62C6C & 0x4000) {
            if (*(u8 *)(arg0 + 0x29) == 1) {
                func_0884FAFC(D_089CC438, 0x2C);
                D_089CC438->unk4A0.unk672B8.unk9A.unk0 = 1;
            } else {
                func_0884FAC4((char *)D_089CC438, 0x2C);
                D_089CC438->unk4A0.unk672B8.unk9A.unk0 = 2;
            }
            func_09A61E28_edit_task(arg0, 1);
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A61600_edit_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x4) = pm;
                }
            }
            SOUND(0x13);
            return;
        } else if (D_08A62C6C & 0x2000) {
            func_0884FAC4((char *)D_089CC438, 0x2C);
            D_089CC438->unk4A0.unk672B8.unk9A.unk0 = 2;
            func_09A61E28_edit_task(arg0, 1);
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A61600_edit_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x4) = pm;
                }
            }
            SOUND(0x13);
            return;
        } else if (D_08A62C6C & 0x80) {
            if (*(u8 *)(arg0 + 0x29) == 0) {
                *(u8 *)(arg0 + 0x29) = 1;
                SOUND(0x17);
            }
        } else if (D_08A62C6C & 0x20) {
            if (*(u8 *)(arg0 + 0x29) == 1) {
                *(u8 *)(arg0 + 0x29) = 0;
                SOUND(0x17);
            }
        }
        break;
    case 6:
        func_08867048(D_08A62C5C, 0);
        func_08867048(D_08A62C5C, 1);
        func_088DDF50(D_09A4F0D0, 7);
        func_08866D40(D_08A62C5C);
        func_088669F4(D_08A62C5C);
        func_088665A8(D_08A62C5C);
        STATE(arg0) = 0;
        {
            PMF pm = &C::func_09A5F280_edit_task;

            if (pm) {
                *(PMF *)(arg0 + 0x4) = pm;
            }
        }
        return;
    case 7:
    case 8:
        if (D_08A62C6C & 0x6000) {
            STATE(arg0) = 2;
            SOUND(0x14);
        }
        break;
    case 9:
        if (D_08A62C6C & 0x4000) {
            if (*(u8 *)(arg0 + 0x29) == 1) {
                STATE(arg0) = 6;
                func_08883A80(D_08A62D8C, 1, 2, 0, 0, 0, 0, 0);
                SOUND(0x13);
            } else {
                STATE(arg0) = 2;
                SOUND(0x14);
            }
        } else if (D_08A62C6C & 0x2000) {
            STATE(arg0) = 2;
            SOUND(0x14);
        } else if (D_08A62C6C & 0x80) {
            if (*(u8 *)(arg0 + 0x29) == 0) {
                *(u8 *)(arg0 + 0x29) = 1;
                SOUND(0x17);
            }
        } else if (D_08A62C6C & 0x20) {
            if (*(u8 *)(arg0 + 0x29) == 1) {
                *(u8 *)(arg0 + 0x29) = 0;
                SOUND(0x17);
            }
        }
        break;
    }
    func_09A61E28_edit_task(arg0, 1);
}
