/* unit_09B1CC70: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CC70_game_task.
 * Its jump table jtbl_09C0E468_game_task (19 words) stays in data.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

struct VObj {
    virtual void v08();
    char pad004[0x4B6 - 0x4];
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x4C0 - 0x4B8];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x794 - 0x4C1];
    s16 h794; /* 0x794 */
};

extern "C" {
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern void func_09AC8630_game_task(VObj *p, s32 a, s32 b);
extern void func_09AD3B10_game_task(VObj *p, s16 a1);
extern void func_09ACC930_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09B1CD58_game_task(VObj *p);
}

extern "C" void func_09B1CC70_game_task(VObj *p) {
    s32 out;

    p->b4B6 = 2;
    if (p->h794 != 0) {
        p->b4C0 = 10;
    }
    switch ((u8)func_09AC7908_game_task(p, &out)) {
    case 1:
        func_09AC8630_game_task(p, 5, 0);
        break;
    case 12:
    case 13:
        func_09AC8630_game_task(p, 4, 0);
        func_09AD3B10_game_task(p, 0);
        break;
    case 17:
        func_09ACC930_game_task(p);
        break;
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    func_09AD8278_game_task(p);
    func_09AD8248_game_task(p);
    func_09B1CD58_game_task(p);
    if (p->b4B7 != 0) {
        func_09B1CD58_game_task(p);
        p->b4B7 = 0;
    }
}
