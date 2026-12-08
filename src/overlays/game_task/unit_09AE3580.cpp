/* func_09AE3580_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): decrements the counter at +0x7AC,
 * then dispatches on the code returned by func_09AC7908_game_task (jump
 * table jtbl_09C0D380_game_task, 19 words) to virtual slot 0x88. VObj is a
 * placeholder class; field names are their offsets.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[0x1C];
    u16 h1C; /* 0x7AC */
} Sub790;

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x4B6 - 0x29A];
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x790 - 0x4B8];
    Sub790 s790; /* 0x790 */
};

extern "C" {
extern u8 func_08865CB8(VObj *, s32, s32);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern void func_09AC9A20_game_task(VObj *p);
extern void func_09AC9A58_game_task(VObj *p);
extern void func_09ACC558_game_task(VObj *p);
extern void func_09ACC930_game_task(VObj *p);
extern void func_09AD3B10_game_task(VObj *p, s16 a1);
extern void func_09AD8550_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09AE39A0_game_task(VObj *p);
}

extern "C" void func_09AE3580_game_task(VObj *p) {
    s32 out;
    Sub790 *s;

    s = &p->s790;
    if (s->h1C != 0) {
        s->h1C--;
    }
    switch ((u8)func_09AC7908_game_task(p, &out)) {
    case 1:
    case 2:
        if (p->b280 == 2) {
            p->v88(5, 0, 2);
        } else {
            p->v88(5, 1, 2);
        }
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 2) {
            break;
        }
        p->v88(4, 2, 2);
        break;
    case 6:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 2) {
            break;
        }
        func_09AC9A20_game_task(p);
        p->v88(4, 3, 2);
        break;
    case 7:
        p->v88(4, 2, 2);
        break;
    case 8:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 2) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->v88(0, 10, 2);
        break;
    case 10:
        p->b4B6 = 0;
        func_09ACC558_game_task(p);
        if (p->b280 == 2) {
            p->v88(4, 2, 2);
        } else {
            p->v88(4, 1, 2);
        }
        break;
    case 12:
        if (p->b280 == 2) {
            p->v88(4, 2, 2);
        } else if (func_08865CB8(p, 4, 0) != 0) {
            p->v88(4, 1, 2);
        } else {
            p->v88(4, 0, 2);
        }
        break;
    case 13:
        if (p->b280 == 2) {
            p->v88(4, 2, 2);
        } else {
            p->v88(4, 1, 2);
        }
        func_09AD3B10_game_task(p, 0);
        break;
    case 17:
        if (p->b1E8 == 5) {
            if (p->b298 == 4 && p->b299 == 5) {
                break;
            }
            if (p->b298 == 4 && p->b299 == 1) {
                break;
            }
            if (p->b298 == 4 && p->b299 == 2) {
                break;
            }
            func_09AD8550_game_task(p);
            p->v88(4, 5, 2);
        } else {
            func_09ACC930_game_task(p);
        }
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 11:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    func_09AD8278_game_task(p);
    func_09AD8248_game_task(p);
    func_09AE39A0_game_task(p);
    if (p->b4B7 != 0) {
        func_09AE39A0_game_task(p);
        p->b4B7 = 0;
    }
}
