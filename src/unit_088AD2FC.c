/* unit_088AD2FC: 0x088AD2FC-0x088AD63C (ULES01213)
 *
 * Bounds (hypothesis): 5 functions between unit_088AD1EC and unit_088AD63C.
 * func_088AD2FC and func_088AD348 are `static` and defined before their
 * only callers (func_088AD378, func_088AD4EC): the original keeps $a3 /
 * $a0 across those calls, which the compiler does only for a static
 * function it has already compiled; with extern callees the registers are
 * saved or reloaded.
 *
 * Block heap set up by func_088AD1EC: a list of blocks from head to tail,
 * each with a size, an address and the next block. func_088AD188 /
 * func_088AD1BC take and release the heap lock.
 */

#include "unk_types_boot.h"

typedef unsigned short u16;
typedef int s32;

extern void func_088AD188(Unk088AD1EC_0 *);
extern void func_088AD1BC(Unk088AD1EC_0 *);
extern int memmove(void *, void *, s32);

/* First free entry (size 0) of the 0xC-byte block table. */
static Unk088AD1EC_0_C *func_088AD2FC(Unk088AD1EC_0 *h) {
    s32 i;

    for (i = 0; i < h->unk10; i++) {
        if (h->unkC[i].unk0 == 0) {
            return &h->unkC[i];
        }
    }
    return 0;
}

/* Lookup of the block at an address. */
static Unk088AD1EC_0_C *func_088AD348(Unk088AD1EC_0 *h, char *addr) {
    Unk088AD1EC_0_C *n = h->unk18;

    do {
        if (n->unk4 == addr) {
            return n;
        }
        n = n->unk8;
    } while (n != h->unk1C);
    return 0;
}

/* Allocation in the first gap large enough, the size rounded up to the
 * granularity in unk0. */
char *func_088AD378(Unk088AD1EC_0 *h, s32 size) {
    Unk088AD1EC_0_C *n;
    Unk088AD1EC_0_C *next;
    Unk088AD1EC_0_C *m;
    s32 r;

    if (size == 0) {
        return 0;
    }
    r = size % h->unk0;
    if (r != 0) {
        size += h->unk0 - r;
    }
    func_088AD188(h);
    n = h->unk18;
    do {
        next = n->unk8;
        if (size <= next->unk4 - (n->unk4 + n->unk0)) {
            m = func_088AD2FC(h);
            if (m == 0) {
                func_088AD1BC(h);
                return 0;
            }
            m->unk0 = size;
            m->unk4 = n->unk4 + n->unk0;
            m->unk8 = n->unk8;
            n->unk8 = m;
            func_088AD1BC(h);
            return m->unk4;
        }
        if (next == h->unk1C) {
            func_088AD1BC(h);
            return 0;
        }
        n = next;
    } while (1);
}

/* Release of the block at an address. */
void func_088AD46C(Unk088AD1EC_0 *h, char *addr) {
    Unk088AD1EC_0_C *prev;
    Unk088AD1EC_0_C *n;
    Unk088AD1EC_0_C *tail;

    func_088AD188(h);
    prev = h->unk18;
    tail = h->unk1C;
    n = prev;
    for (;;) {
        if (n->unk8 == tail) {
            func_088AD1BC(h);
            return;
        }
        n = prev->unk8;
        if (n->unk4 == addr) {
            n->unk0 = 0;
            n->unk4 = 0;
            prev->unk8 = n->unk8;
            n->unk8 = 0;
            func_088AD1BC(h);
            return;
        }
        prev = n;
    }
}

/* Reallocation. The lock flag unk14 is cleared around the nested allocation
 * and release so that they do not take the lock again. */
char *func_088AD4EC(Unk088AD1EC_0 *h, char *addr, s32 size) {
    Unk088AD1EC_0_C *n;
    char *m;
    s32 old;
    u16 lock;
    s32 r;

    r = size % h->unk0;
    if (r != 0) {
        size += h->unk0 - r;
    }
    if (addr == 0) {
        return func_088AD378(h, size);
    }
    if (size == 0) {
        func_088AD46C(h, addr);
        return 0;
    }
    func_088AD188(h);
    n = func_088AD348(h, addr);
    if (n == 0) {
        func_088AD1BC(h);
        return 0;
    }
    old = n->unk0;
    lock = h->unk14;
    h->unk14 = 0;
    m = func_088AD378(h, size);
    h->unk14 = lock;
    if (m == 0) {
        func_088AD1BC(h);
        return 0;
    }
    lock = h->unk14;
    h->unk14 = 0;
    func_088AD46C(h, addr);
    h->unk14 = lock;
    if (old < size) {
        memmove(m, addr, old);
    } else {
        memmove(m, addr, size);
    }
    func_088AD1BC(h);
    return m;
}
