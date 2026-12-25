/* unit_09ADB7E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB7E0_lobby_task.
 */
/* Same code as func_09AB3FE8_game_task (overlay game_task) with other helpers. */
#include "unk_model.h"
#include "unk_objects.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Header {
    s32 unk0;
    u32 count;
    s32 unk8;
    s32 index[1];
};

struct Block {
    char pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    char pad1C[0x34];
    u32 unk50;
};

extern "C" {

extern char *func_08860758(s32, UnkObj_A_80_110 *);
extern void func_0886005C(UnkObj_A_80_110 *, Block *);
extern void func_0886053C(UnkObj_A_80_110 *, float *);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_088642FC(UnkObj_A_80 *);
extern Block *func_09ADBAC0_lobby_task(UnkObj_A_80_110 *, Block *);
extern void func_09ADBAD0_lobby_task(UnkObj_A_80_110 *, UnkObj_A_80_110 *);
extern void func_09ADBAD8_lobby_task(UnkObj_A_80_110 *, UnkObj_A_80_110 *);
extern void func_09ADBAE0_lobby_task(UnkObj_A_80_110 *, UnkObj_A_80_110 *);
extern Block *func_09ADBAE8_lobby_task(UnkObj_A_80_110 *, Header *);
extern Header *func_09ADBAF8_lobby_task(UnkObj_A_80_110 *, char *);
extern char *func_09ADBB00_lobby_task(char *);
extern s32 func_09ADBB28_lobby_task(char *);
extern void func_09ADBAA8_lobby_task(float *m);

#pragma optimize_for_size off

s32 func_09ADB7E0_lobby_task(UnkObj_A_80 *arg0, UnkObj_A_80_110 *arg1, char *arg2, float arg3, float arg4, float arg5) {
    float mtx[16];
    s32 i;
    char *p;
    Block *blk;
    Header *hdr;
    s32 k;
    s32 n;
    s32 *idx;
    u32 j;
    s32 m;

    if (arg0 != 0) {
        func_088642FC(arg0);
        n = func_09ADBB28_lobby_task(arg2);
        arg0->unk124 = n;
        for (i = 0; i < n; i++) {
            p = func_08860758(sizeof(UnkObj_A_80_110), (UnkObj_A_80_110 *)((char *) arg1 + i * sizeof(UnkObj_A_80_110)));
            if (p != 0) {
                func_09ADBB00_lobby_task(p);
            }
        }
        hdr = func_09ADBAF8_lobby_task(arg1, arg2);
        blk = func_09ADBAE8_lobby_task(arg1, hdr);
        arg0->unk122 = 0;
        for (k = 0; k < n; k++) {
            func_0886005C(&arg1[k], blk);
            if (blk->unk10 != -1) {
                func_09ADBAE0_lobby_task(&arg1[k], &arg1[blk->unk10]);
            }
            if (blk->unk14 != -1) {
                func_09ADBAD8_lobby_task(&arg1[k], &arg1[blk->unk14]);
            }
            if (blk->unk18 != -1) {
                func_09ADBAD0_lobby_task(&arg1[k], &arg1[blk->unk18]);
            }
            if (arg0->unk122 <= blk->unk50) {
                arg0->unk122 = blk->unk50 + 1;
            }
            blk = func_09ADBAC0_lobby_task(&arg1[k], blk);
        }
        idx = hdr->index;
        for (j = 0; j < hdr->count; j++) {
            arg0->unk110[j] = &arg1[idx[j]];
        }
        arg0->unk120 = hdr->count;
        func_09ADBAA8_lobby_task(mtx);
        mtx[0] /= arg3;
        mtx[5] /= arg4;
        mtx[10] /= arg5;
        for (m = 0; m < arg0->unk120; m++) {
            func_0886053C((arg0->unk110[m]), mtx);
        }
        func_088640F8(arg0, 0, 1.0f, 1.0f, 1.0f);
        func_088641C0(arg0);
        return 1;
    }
    return 0;
}

}
