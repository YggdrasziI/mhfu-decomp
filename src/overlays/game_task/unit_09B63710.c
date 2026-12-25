/* unit_09B63710: func_09B63710_game_task, overlay game_task.ovl (ULES01213)
 * Picks a kind (flags & 0x7F when bit 0x80 is set, else the byte at +0x55C
 * of the entity), and when func_08865BAC accepts the entity, plays effects
 * for it by kind (15..31, jump table jtbl_09C0FBE8_game_task) with
 * func_09C85A58 / func_09C858D0 (scale 0.5f when func_088D27F4 gives 1 or
 * mode is 2, else 1.0f). Then allocates a 0x140-byte object from
 * D_09C18FD0_game_task + 0x5000, builds it (func_09B67158_game_task,
 * func_09B6D1B0_game_task) and initialises it with func_09B6D278_game_task.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;
typedef short s16;
typedef unsigned short u16;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_088D27F4(UnkObj_A *);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_09C858D0(UnkObj_A *, u16, s32, float);
extern void func_09C85A58(UnkObj_A *, s16, s32, s32, float);
extern void func_09B6D350_game_task(float *, char *, float *, s16);
extern void func_09C79468(float *, s32, s32, u16, float, UnkObj_A *);
extern void func_09CB22F8(float *, s32, s32, UnkObj_A *, float);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B6D1B0_game_task(Unk09C18FD0_502C *);
extern void func_09B6D278_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, s16, u8, float);

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0x140);
    p = func_09B67158_game_task(0x140, mem);
    if (p != 0) {
        p = func_09B6D1B0_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

static inline u8 get_kind(UnkObj_A *ent, s32 flags) {
    return (flags & 0x80) == 0 ? *(u8 *)((char *)ent + 0x55C) : flags & 0x7F;
}

void func_09B63710_game_task(Unk09C18FD0 *unused, UnkObj_A *ent, s32 flags, s32 id, float arg5,
                             s32 mode) {
    float b[4];
    float a[4];
    float scale;
    u8 kind;
    char *mem;
    char *p;

    kind = get_kind(ent, flags);
    if ((u8)func_088D27F4(ent) == 1 || mode == 2) {
        scale = 0.5f;
    } else {
        scale = 1.0f;
    }
    if ((u8)func_08865BAC((UnkObj_A *)(char *)ent) == 1) {
        switch (kind) {
        default:
            func_09C858D0(ent, id, 0, scale);
            if ((u8)func_088D27F4(ent) == 1 || mode == 2) {
                func_09C85A58(ent, id, 1, 1, 1.0f);
            } else {
                func_09C85A58(ent, id, 1, 0, 1.0f);
            }
            break;
        case 20:
        case 21:
            func_09C85A58(ent, id, 5, 0, scale);
            func_09C85A58(ent, id, 6, 0, 1.0f);
            break;
        case 26:
        case 27:
        case 28:
            func_09C85A58(ent, id, 5, 3, scale);
            func_09C85A58(ent, id, 6, 3, 1.0f);
            break;
        case 22:
        case 23:
            func_09C85A58(ent, id, 5, 1, scale);
            func_09C85A58(ent, id, 6, 1, 1.0f);
            break;
        case 24:
        case 25:
            func_09C85A58(ent, id, 5, 2, scale);
            func_09C85A58(ent, id, 6, 2, 1.0f);
            break;
        case 29:
            func_09C85A58(ent, id, 5, 8, scale);
            func_09C85A58(ent, id, 6, 8, 1.0f);
            break;
        case 30:
            func_09C85A58(ent, id, 5, 6, scale);
            func_09C85A58(ent, id, 6, 6, 1.0f);
            break;
        case 31:
            func_09C85A58(ent, id, 5, 7, scale);
            func_09C85A58(ent, id, 6, 7, 1.0f);
            break;
        case 19:
            func_09B6D350_game_task(a, (char *)ent, b, id);
            func_09C85A58(ent, id, 5, 9, scale);
            func_09C79468(a, 8, 1, *(u16 *)&ent->unk1F4, 0.25f, ent);
            break;
        case 17:
            func_09B6D350_game_task(a, (char *)ent, b, id);
            func_09C85A58(ent, id, 5, 10, scale);
            func_09C79468(a, 9, 1, *(u16 *)&ent->unk1F4, 0.25f, ent);
            break;
        case 16:
            func_09B6D350_game_task(a, (char *)ent, b, id);
            func_09C85A58(ent, id, 5, 11, scale);
            func_09C79468(a, 2, 1, *(u16 *)&ent->unk1F4, 0.4f, ent);
            break;
        case 15:
            func_09C85A58(ent, id, 5, 12, scale);
            func_09C85A58(ent, id, 6, 12, 1.0f);
            break;
        case 18:
            func_09B6D350_game_task(a, (char *)ent, b, id);
            func_09C85A58(ent, id, 5, 13, scale);
            func_09CB22F8(a, 12, 1, ent, 0.4f);
            break;
        }
    }
    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x140, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        if (mode == 0) {
            func_09B6D278_game_task((Unk09C18FD0_502C *)p, (UnkObj_A *)(char *)ent, flags, id, 0, arg5);
        } else {
            func_09B6D278_game_task((Unk09C18FD0_502C *)p, (UnkObj_A *)(char *)ent, flags, id, 1, arg5);
        }
    }
}
