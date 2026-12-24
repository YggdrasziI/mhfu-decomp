/* unit_09C34018: 0x09C34018-0x09C3424C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C34018_game_sub.
 */
#include "unk_nodes.h"

/* func_09C34018_game_sub: reads parts 1, 0 and 2 of a resource
 * (func_088B89B0), allocates from the block at +0x19004 and sets up the
 * slot's entries at +0x19040, +0x190A0 and +0x19460. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *func_088B89B0(char *, s32);
extern s32 func_088627AC(char *);
extern char *func_08859B44(void *, s32, s32);
extern char *func_08862710(char *);
extern s32 func_088623DC(char *, char *, char *, char *);
extern void func_088642FC(char *);
extern void func_09C33C48_game_sub(char *, char *, char *, f32, f32, f32);
extern void func_088640F8(char *, char *, f32, f32, f32);
extern void func_088641C0(char *);
extern s32 func_08862518(char *, char *, char *, u8);

void func_09C34018_game_sub(Unk09D19760 *arg0, char *arg1, s32 arg2) {
    char *res;
    char *buf;
    s32 cnt;
    s32 n;
    f32 x, y, z;
    char *obj;
    s32 *hdr;

    res = func_088B89B0(arg1, 1);
    if (res != 0) {
        cnt = *(u16 *)(res + 0x1C);
        buf = func_08859B44(&arg0->unk19004, (s32)((char *)(func_088627AC(res) << 4) + (cnt << 3)), 0x10);
        func_088623DC(arg0->unk19040[(u8)arg2], buf, res, func_08862710(res));
    }

    hdr = (s32 *)func_088B89B0(arg1, 0);
    if (hdr != 0) {
        n = hdr[1];
        if (hdr[0] & 0x80000000) {
            n--;
        }
        buf = func_08859B44(&arg0->unk19004, n * 0x250, 0x10);
        z = *(f32 *)((char *)((u8)arg2 * 32) + (s32)arg0 + 0x19058);
        y = *(f32 *)((char *)((u8)arg2 * 32) + (s32)arg0 + 0x19054);
        x = *(f32 *)((char *)((u8)arg2 * 32) + (s32)arg0 + 0x19050);
        obj = arg0->unk190A0[(u8)arg2];
        if (obj != 0) {
            func_088642FC(obj);
            func_09C33C48_game_sub(obj, (char *)hdr, buf, x, y, z);
            func_088640F8(obj, 0, 1.0f, 1.0f, 1.0f);
            func_088641C0(obj);
        }
    }

    hdr = (s32 *)func_088B89B0(arg1, 2);
    if (hdr != 0) {
        func_08862518(arg0->unk19460[(u8)arg2],
                      func_08859B44(&arg0->unk19004, hdr[2] << 5, 0x10), (char *)hdr, 0);
    }
}
