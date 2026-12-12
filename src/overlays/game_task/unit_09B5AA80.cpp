/* unit_09B5AA80: 0x09B5AA80-0x09B5ACC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5AA80_game_task.
 */

/* func_09B5AA80_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): sets the float at +0x4B0 to 1.0,
 * dispatches on the code returned by func_09AC7908_game_task (jump table
 * jtbl_09C0F9A8_game_task, 19 words) to virtual slot 0x88, then runs the
 * common tail. VObj is a placeholder class; field names are their offsets.
 */

typedef unsigned char u8;
typedef int s32;
typedef float f32;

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
    char pad004[0x280 - 0x4];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x4B0 - 0x29A];
    f32 f4B0; /* 0x4B0 */
    char pad4B4[0x4B5 - 0x4B4];
    u8 b4B5; /* 0x4B5 */
    char pad4B6[0x4B7 - 0x4B6];
    u8 b4B7; /* 0x4B7 */
};

extern "C" {
extern s32 func_09AC9810_game_task(VObj *p);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern void func_09AC9A20_game_task(VObj *p);
extern void func_09ACC930_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09B5ACC8_game_task(VObj *p);
}

extern "C" void func_09B5AA80_game_task(VObj *p) {
    s32 out;

    p->f4B0 = 1.0f;
    func_09AC9810_game_task(p);
    switch ((u8)func_09AC7908_game_task(p, &out)) {
    case 1:
    case 2:
        if (p->b280 == 2) {
            p->v88(5, 2, 2);
        } else {
            p->v88(5, 0, 2);
        }
        p->b4B5 = 0;
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        p->v88(4, 1, 2);
        break;
    case 6:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        func_09AC9A20_game_task(p);
        p->v88(4, 3, 2);
        break;
    case 12:
    case 13:
        if (p->b280 == 2) {
            p->v88(4, 1, 2);
        }
        break;
    case 14:
        if (p->b280 == 2) {
            p->v88(4, 0, 2);
        }
        break;
    case 17:
        func_09ACC930_game_task(p);
        break;
    case 15:
    case 16:
        if (p->b280 == 2) {
            p->v88(4, 4, 2);
        }
        break;
    case 0:
    case 3:
    case 4:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 18:
        break;
    }
    func_09AD8278_game_task(p);
    func_09AD8248_game_task(p);
    func_09B5ACC8_game_task(p);
    if (p->b4B7 != 0) {
        func_09B5ACC8_game_task(p);
        p->b4B7 = 0;
    }
}
