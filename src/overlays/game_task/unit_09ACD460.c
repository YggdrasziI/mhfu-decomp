/* unit_09ACD460: 0x09ACD460-0x09ACD4B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD460_game_task.
 */

typedef struct Mtx {
    float m[16];
} __attribute__((aligned(16))) Mtx;

extern void func_08863B70(char *, void *, Mtx *);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

void func_09ACD460_game_task(char *arg0, void *arg1) {
    Mtx m;
    float z = *(float *)(arg0 + 0x228);
    float y = *(float *)(arg0 + 0x224);
    float x = *(float *)(arg0 + 0x220);

    mtx_identity(&m);
    m.m[0] = x;
    m.m[5] = y;
    m.m[10] = z;
    func_08863B70(arg0 + 0x80, arg1, &m);
}
