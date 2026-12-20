/* unit_09A68998: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68998_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    /* 0x00 */ s8 state;
    /* 0x01 */ s8 sub;
    /* 0x02 */ s8 step;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 count;
    /* 0x05 */ s8 unk5[3];
    /* 0x08 */ s8 cur;
    /* 0x09 */ s8 sel;
    /* 0x0A */ s8 yesno;
    /* 0x0B */ u8 flags;
    /* 0x0C */ s8 list[5];
    /* 0x11 */ u8 last;
    /* 0x12 */ u8 itemCur;
    /* 0x14 */ u16 itemId;
    /* 0x16 */ u16 num;
    /* 0x18 */ u16 numMax;
    /* 0x1A */ u16 price;
    /* 0x1C */ u8 unk1C[6];
    /* 0x22 */ s8 done;
    /* 0x23 */ s8 confirm;
    /* 0x24 */ s32 itemCount;
    /* 0x28 */ struct {
        u16 id;
        u16 a;
        u16 b;
    } item[1];
} Menu;

extern s32 func_09A699D0_lobby_task(Menu *);
extern s32 func_09A69A88_lobby_task(Menu *);

void func_09A68998_lobby_task(Menu *p) {
    switch (p->step) {
    case 0:
        p->step++;
    case 1:
        switch (func_09A699D0_lobby_task(p)) {
        case 0:
            p->sel = 0;
            p->step++;
            break;
        case 3:
            p->sub = 0;
            p->step = 0;
            break;
        }
        break;
    case 2:
        switch (func_09A69A88_lobby_task(p)) {
        case 3:
            p->step--;
            break;
        }
        break;
    }
}
