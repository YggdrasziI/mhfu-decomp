/* unit_09AB4368: 0x09AB4368-0x09AB462C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB4368_game_task.
 *
 * NonMatching (97.74 %): the original puts the count store in the delay
 * slot of the call to func_09AB42B0_game_task, which happens only when
 * that callee is static and defined earlier in the same file (a trial
 * merge with unit_09AB3FE8.cpp and the helpers 0x09AB42B0-0x09AB4364
 * matches both functions at 100 %).
 */

/* func_09AB4368_game_task: same code as func_09AB3FE8_game_task (unit_09AB3FE8.cpp) and func_088DC40C
 * in BOOT.BIN: builds a tree of `n` 0x250-byte nodes in `arg1` from the
 * data `arg2`, links them, records the root nodes and applies the identity
 * matrix scaled by 1 / (arg3, arg4, arg5). The small helpers that follow it
 * in the overlay are called, not inlined. Optimized for speed.
 */
#pragma optimize_for_size off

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

struct Node {
    char pad0[0x250];
};

struct Model {
    char pad0[0x110];
    Node *node[4];
    u16 count;
    u16 unk122;
    s32 total;
};

extern "C" {

extern char *func_08860758(s32, Node *);
extern void func_0886005C(Node *, Block *);
extern void func_0886053C(Node *, float *);
extern void func_088640F8(Model *, char *, float, float, float);
extern void func_088641C0(Model *);
extern void func_088642FC(Model *);
extern Block *func_09AB42C8_game_task(Node *, Block *);
extern void func_09AB42D8_game_task(Node *, Node *);
extern void func_09AB42E0_game_task(Node *, Node *);
extern void func_09AB42E8_game_task(Node *, Node *);
extern Block *func_09AB42F0_game_task(Node *, Header *);
extern Header *func_09AB4300_game_task(Node *, char *);
extern char *func_09AB4630_game_task(char *);
extern s32 func_09AB4340_game_task(char *);

extern void func_09AB42B0_game_task(float *m);

s32 func_09AB4368_game_task(Model *arg0, Node *arg1, char *arg2, float arg3, float arg4, float arg5) {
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
        n = func_09AB4340_game_task(arg2);
        arg0->total = n;
        for (i = 0; i < n; i++) {
            p = func_08860758(sizeof(Node), (Node *)((char *) arg1 + i * sizeof(Node)));
            if (p != 0) {
                func_09AB4630_game_task(p);
            }
        }
        hdr = func_09AB4300_game_task(arg1, arg2);
        blk = func_09AB42F0_game_task(arg1, hdr);
        arg0->unk122 = 0;
        for (k = 0; k < n; k++) {
            func_0886005C(&arg1[k], blk);
            if (blk->unk10 != -1) {
                func_09AB42E8_game_task(&arg1[k], &arg1[blk->unk10]);
            }
            if (blk->unk14 != -1) {
                func_09AB42E0_game_task(&arg1[k], &arg1[blk->unk14]);
            }
            if (blk->unk18 != -1) {
                func_09AB42D8_game_task(&arg1[k], &arg1[blk->unk18]);
            }
            if (arg0->unk122 <= blk->unk50) {
                arg0->unk122 = blk->unk50 + 1;
            }
            blk = func_09AB42C8_game_task(&arg1[k], blk);
        }
        idx = hdr->index;
        for (j = 0; j < hdr->count; j++) {
            arg0->node[j] = &arg1[idx[j]];
        }
        arg0->count = hdr->count;
        func_09AB42B0_game_task(mtx);
        mtx[0] /= arg3;
        mtx[5] /= arg4;
        mtx[10] /= arg5;
        for (m = 0; m < arg0->count; m++) {
            func_0886053C(arg0->node[m], mtx);
        }
        func_088640F8(arg0, 0, 1.0f, 1.0f, 1.0f);
        func_088641C0(arg0);
        return 1;
    }
    return 0;
}


}
