/* unit_09A85510: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85510_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_models.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

/* Step of the model viewer (+0x2C): waits for the files of the selected entry, then
 * rebuilds the object at +0x9E0C. */

struct Obj {
    virtual void v08(s32);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};

typedef struct { s32 unk0; char *name; s16 type; u8 kind; u8 unkB; u16 id; u16 unkE; } Ent;

extern "C" {
extern s32 D_089B7E54;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A62C5C *D_08A62C5C;
extern Unk09B23690 *D_09B23690_lobby_task;

extern s32 func_088516A4(Unk089CC438 *, u8, s32, u16, u8);
extern u8 func_08851E54(Unk089CC438 *, s32, s32);
extern u16 func_08851EC8(Unk089CC438 *, u8, u16);
extern s32 func_08856CA0(Unk089CC438 *, u8);
extern s32 func_0885CCD0(Unk08A62C54 *, s32);
extern void func_08867B34(Unk08A62C5C *, char *, s32);
extern void func_08867D10(Unk08A62C5C *, char *);
extern void func_08868778(Unk08A62C5C *, char *);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);
extern void func_09A7D2D8_lobby_task(Unk09B23690 *, u8, u16, u8);
extern void func_09A7D370_lobby_task(Unk09B23690 *, u8, u16);
extern void func_09A85AE8_lobby_task(char *, s32);
extern s32 func_09AA6520_lobby_task(Unk09B23698 *, u16);
extern s32 func_09AA6530_lobby_task(Unk09B23698 *, u8, u16);
extern u8 func_09AA6678_lobby_task(Unk09B23698 *, u8, u16);
extern void func_09AB53C8_lobby_task(char *, u8, s32, s32, u8, u8, u8, u16);
extern void func_09AB5558_lobby_task(char *, s32);
extern void func_09AB5740_lobby_task(char *, s32);
extern void func_09AB5748_lobby_task(char *, u8);
extern void func_09AB7178_lobby_task(char *);
extern void func_09AB7428_lobby_task(char *);
}

#define MODEL(p) (*(char **)((p) + 0x9E0C))

extern "C" void func_09A85510_lobby_task(Unk09B23698 *arg0) {
    char *obj = (char *)arg0;
    u8 kind = (*(Ent **)(obj + 0x10))[*(s32 *)(obj + 0x40)].kind;
    u16 id = (*(Ent **)(obj + 0x10))[*(s32 *)(obj + 0x40)].id;
    u8 own;
    s32 part;

    switch (*(s8 *)(obj + 0x2C)) {
    case 0:
        if ((*(s32 *)(obj + 0x4C) & 0x10) == 0 && *(s8 *)(obj + 0x2B) == 0 &&
            (u8)func_09AA6520_lobby_task((Unk09B23698 *)obj, id) == 0 &&
            (u8)func_09AA6530_lobby_task((Unk09B23698 *)obj, kind, id) == 0) {
            (*(Obj **)(obj + 0x9E0C))->v14();
        }
        break;
    case 1:
        if ((u8)func_09AA6520_lobby_task((Unk09B23698 *)obj, id) == 0 &&
            (u8)func_09AA6530_lobby_task((Unk09B23698 *)obj, kind, id) == 0) {
            if (kind < 5) {
                func_09A7D2D8_lobby_task(D_09B23690_lobby_task, kind, id, 1);
            } else {
                func_09A7D370_lobby_task(D_09B23690_lobby_task, kind, id);
            }
        }
        (*(s8 *)(obj + 0x2C))++;
    case 2:
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) != 0) {
            break;
        }
        if ((u8)func_09AA6520_lobby_task((Unk09B23698 *)obj, id) == 0 &&
            (u8)func_09AA6530_lobby_task((Unk09B23698 *)obj, kind, id) == 0) {
            func_08868778(D_08A62C5C, MODEL(obj));
            func_09AB7178_lobby_task(MODEL(obj));
            if (kind < 5) {
                func_08867B34(D_08A62C5C, MODEL(obj), func_08856CA0(D_089CC438, kind));
                own = 1;
                part = func_088516A4(D_089CC438, *(u8 *)(*(char **)obj + 0x4E0),
                                     func_08856CA0(D_089CC438, kind), id, 1);
                if (kind == 1 && part == 0) {
                    own = 0;
                    part = *(u16 *)(*(char **)obj + 0x53A);
                }
                func_09AB53C8_lobby_task(MODEL(obj), kind, func_08856CA0(D_089CC438, kind), (u16)part,
                                         *(u8 *)(*(char **)obj + 0x4E0), 0, own, 0);
                if (kind == 1) {
                    func_09AB5558_lobby_task(MODEL(obj), *(s32 *)(*(char **)obj + 0x4E4));
                }
                switch (func_08851E54(D_089CC438, kind, id)) {
                case 0:
                    func_09AB5748_lobby_task(MODEL(obj), 0);
                    break;
                case 1:
                    func_09AB5748_lobby_task(MODEL(obj), 1);
                    func_09AB5740_lobby_task(MODEL(obj), 0xFF808080);
                    break;
                case 2:
                case 3:
                    func_09AB5748_lobby_task(MODEL(obj), 1);
                    func_09AB5740_lobby_task(MODEL(obj), D_089B7E54);
                    break;
                default:
                    func_09AB5748_lobby_task(MODEL(obj), 0);
                    break;
                }
            } else {
                func_08867D10(D_08A62C5C, MODEL(obj));
                if (*(s8 *)(obj + 0x23) == 2 && *(s8 *)(obj + 0x24) == 0 && *(s8 *)(obj + 0x25) == 1 &&
                    (u8)func_09AA6678_lobby_task((Unk09B23698 *)obj, kind, id) == 1) {
                    s32 m = func_0885CCD0(D_08A62C54, func_08851EC8(D_089CC438, kind, id));

                    func_09AB53C8_lobby_task(MODEL(obj), kind, m, func_08851EC8(D_089CC438, kind, id),
                                             *(u8 *)(*(char **)obj + 0x4E0), 0, 1,
                                             *(u16 *)(obj + 0x9E18));
                } else {
                    s32 m = func_0885CCD0(D_08A62C54, func_08851EC8(D_089CC438, kind, id));

                    func_09AB53C8_lobby_task(MODEL(obj), kind, m, func_08851EC8(D_089CC438, kind, id),
                                             0, 0, 1, 0);
                }
            }
            func_09AB7428_lobby_task(MODEL(obj));
            (*(Obj **)(obj + 0x9E0C))->v14();
        }
        func_09A85AE8_lobby_task(obj, 0);
        break;
    }
}
