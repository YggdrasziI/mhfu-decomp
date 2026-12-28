/* unit_088474DC: 0x088474DC-0x088476F4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_types_boot.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

/* func_088474DC (ULES01213), 0x088474DC-0x088476F4. */

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk0899D198 D_0899D198[];
extern char D_0893B650[];
extern char D_0893B6F4[];
extern u16 D_0893B6F2;
extern u16 D_089AC848;

extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern char *func_08851528(Unk089CC438 *, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

s32 func_088474DC(Unk089CBBEC *arg0, u8 arg1, s16 arg2) {
    char buf[0x20];
    Unk088CE05C *obj;
    Unk0899D198 *ent;
    u8 cnt;
    u8 key;
    u16 id;
    u8 ofs;
    s32 v;
    s32 w;

    obj = arg0->unk530;
    key = arg1;
    ofs = 0;
    if (key == 0xFF) {
        return 0;
    }
    id = func_08856884(D_089CC438, key)->unk0;
    ent = &D_0899D198[id];
    if (!(ent->unk1 & 6)) {
        return 0;
    }
    cnt = *(u8 *)&func_08856884(D_089CC438, key)->unk2;
    if (cnt == 0) {
        return 0;
    }
    if (obj->unk1E8 != 10) {
        if ((u8)ent->unk8 != obj->unk689) {
            v = 5;
        } else {
            v = 0;
        }
    } else {
        if (key == obj->unk5F6) {
            v = 5;
        } else {
            v = 0;
        }
    }
    func_08890E38(D_08A631A8, v);
    if (id == 0x80) {
        sprintf(buf, D_0893B650, func_08851528(D_089CC438, id));
        ofs = 4;
    } else if (ent->unk3 == 0xFF) {
        char *fmt = func_0885151C(D_089CC438, D_089AC848);
        sprintf(buf, fmt, func_08851528(D_089CC438, id));
    } else {
        sprintf(buf, D_0893B6F4, func_08851528(D_089CC438, id), cnt);
    }
    w = func_08890E48(D_08A631A8, buf);
    func_08891474(D_08A631A8, (s16)(u16)(D_0893B6F2 - ofs - ((w * 14) >> 2)), arg2, D_0893B650, buf);
    return 1;
}
