/* unit_09A9E898: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9E898_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 sub;
    /* 0x08 */ u8 f8;
    /* 0x09 */ u8 pad9[0xB];
    /* 0x14 */ u8 b14[4];
    /* 0x18 */ u8 pad18[0x14];
    /* 0x2C */ char *text;
    /* 0x30 */ char *line;
    /* 0x34 */ s32 time;
    /* 0x38 */ s8 cursor;
    /* 0x39 */ s8 step;
    /* 0x3A */ s8 done;
    /* 0x3B */ u8 kind;
    /* 0x3C */ u16 id;
    /* 0x3E */ u16 count;
} Talk;

extern void func_09A95EE8_lobby_task(Talk *, char *);
extern void func_09A9ED58_lobby_task(Talk *, char *, s32);

void func_09A9E898_lobby_task(Talk *p, char *a1, s32 a2) {
    if (p->state == 0x24) {
        switch (p->sub) {
        default:
            p->id = 0;
            break;
        case 0:
            p->id = 0xE;
            return;
        case 0x56:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x13;
            return;
        case 0x57:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x19;
            return;
        case 0x58:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x2B;
            return;
        case 0x59:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x32;
            return;
        case 0x5A:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x38;
            return;
        case 0x5B:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x3F;
            return;
        case 0x5C:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x45;
            return;
        case 0x5D:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x4E;
            return;
        case 0x5E:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x57;
            return;
        case 0x5F:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->id = 0x5E;
            return;
        }
        return;
    }
    func_09A95EE8_lobby_task(p, a1);
}
