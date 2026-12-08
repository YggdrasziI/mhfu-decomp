/* unit_09AECE70: 0x09AECE70-0x09AECEF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AECE70_game_task.
 */

/* func_09AECE70_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Obj {
    char pad[0x80];
    Ent ent[1];
    char pad2[0x1D5 - 0xC0];
    u8 state;
    char pad3[0x280 - 0x1D6];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
} Obj;

extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09AE93A8_game_task(Obj *p);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09AECE70_game_task(Obj *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->flags410 &= ~2;
        p->b280 = 0;
        func_09AC5228_game_task(p, 0x24, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->state++;
            func_09AE93A8_game_task(p);
        }
        break;
    }
}
