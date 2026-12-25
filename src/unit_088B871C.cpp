/* unit_088B871C: 0x088B871C-0x088B89A8 (ULES01213)
 *
 * Bounds (hypothesis): 3 functions on the ring of include/unk_queue.h between
 * code already in units.
 *
 * C++: the structure copy of func_088B88F8 is member by member only in C++ (C
 * copies it word by word).
 */

#include "unk_queue.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {

extern int sceKernelSuspendDispatchThread(void);
extern int sceKernelResumeDispatchThread(int);

void func_088B88F8(Unk089CC434 *q, s32 i);

void func_088B871C(Unk089CC434 *q) {
    s32 state;
    Unk089CC434_4 *e;
    s32 i;

    state = sceKernelSuspendDispatchThread();
    e = q->unk4;
    for (i = 0; i < 0x80; i++, e++) {
        if (i != q->unk1004) {
            e->unk0 = 0;
        }
        if (e->unk14 != 0) {
            *e->unk14 = 1;
        }
    }
    if (q->unk4[q->unk1004].unk0 == 0) {
        q->unk1008 = q->unk1004;
    } else {
        q->unk1008 = q->unk1004 + 1;
        q->unk1008 = q->unk1008 & 0x7F;
    }
    sceKernelResumeDispatchThread(state);
}

void func_088B87B0(Unk089CC434 *q, u8 tag) {
    s32 state;
    Unk089CC434_4 *e;
    s32 j;
    s32 n;

    state = sceKernelSuspendDispatchThread();
    e = &q->unk4[q->unk1004];
    if (e->unk0 != 0) {
        if (e->unk18 == tag) {
            if (e->unk14 != 0) {
                *e->unk14 = 1;
            }
        }
        n = 0;
        j = (q->unk1004 + 1) & 0x7F;
        do {
            e = &q->unk4[j];
            if (e->unk0 == 0) {
                break;
            }
            if (e->unk18 == tag) {
                if (e->unk14 != 0) {
                    *e->unk14 = 1;
                }
                func_088B88F8(q, j);
            } else {
                j = (j + 1) & 0x7F;
            }
            n++;
        } while (n < 0x7F);
        n = 0;
        q->unk1008 = q->unk1004;
        do {
            if (q->unk4[q->unk1008].unk0 == 0) {
                break;
            }
            q->unk1008 = (q->unk1008 + 1) & 0x7F;
            n++;
        } while (n < 0x7F);
    }
    sceKernelResumeDispatchThread(state);
}

void func_088B88F8(Unk089CC434 *q, s32 i) {
    s32 j;

    j = (i + 1) & 0x7F;
    if (j != q->unk1004) {
        do {
            q->unk4[i] = q->unk4[j];
            i = (i + 1) & 0x7F;
            j = (j + 1) & 0x7F;
        } while (j != q->unk1004);
    }
    q->unk4[i].unk0 = 0;
}

}
