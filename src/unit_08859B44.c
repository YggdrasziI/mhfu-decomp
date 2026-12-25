/* unit_08859B44: 0x08859B44-0x08859C40 (ULES01213)
 *
 * The allocator of the heaps (hypothesis): the first block of the list with enough room after it is cut there. The sizes are in
 * units of 0x10 bytes. unit_08859C40 frees the blocks.
 *
 * NonMatching: other instructions (the size of a block and its padding are read in the other order, one branch is likely). Same
 * behaviour on random heaps.
 */

typedef int s32;
typedef unsigned int u32;

/* as in unit_08859C40; the sizes are in units of 0x10 bytes */
typedef struct Blk {
    struct Blk *unk0; /* next one in memory */
    struct Blk *unk4; /* previous one in memory */
    struct Blk *unk8; /* next one with room */
    struct Blk *unkC; /* previous one with room */
    u32 unk10; /* size, with this header */
    u32 unk14; /* room after it */
    s32 unk18; /* bytes added for the alignment */
    s32 unk1C;
} Blk;

typedef struct Heap {
    s32 unk0;
    char *unk4;
    Blk unk8; /* head of the list: only its unk8 is used */
} Heap;

void *func_08859B44(Heap *heap, u32 size, s32 align) {
    Blk *prev;
    Blk *b;
    Blk *n;
    Blk *next;
    u32 cnt;
    s32 used;
    s32 pad;
    u32 end;
    u32 mask;

    if (size == 0) {
        return 0;
    }
    cnt = (size + (align + 0x20) + 0xF) >> 4;
    prev = &heap->unk8;
    if ((b = heap->unk8.unk8) != 0) do {
        if (b->unk14 >= cnt) {
            used = b->unk10 * 16;
            end = (u32)b + used + 0x20 - b->unk18;
            mask = -align;
            n = (Blk *)(((~mask + end) & mask) - 0x20);
            pad = b->unk18 + ((char *)n - (char *)b - used);
            n->unk0 = b->unk0;
            if (n->unk0 != 0) {
                n->unk0->unk4 = n;
            }
            n->unk4 = b;
            n->unk10 = cnt;
            n->unk18 = pad;
            n->unk14 = b->unk14 - cnt;
            b->unk0 = n;
            b->unk14 = 0;
            b->unkC = 0;
            next = b->unk8;
            if (n->unk14 != 0) {
                n->unkC = prev;
                prev->unk8 = n;
                n->unk8 = next;
                if (next != 0) {
                    next->unkC = n;
                }
            } else {
                n->unk8 = 0;
                n->unkC = 0;
                prev->unk8 = next;
                if (next != 0) {
                    next->unkC = prev;
                }
            }
            return (char *)n + 0x20;
        }
        prev = b;
        b = b->unk8;
    } while (b != 0);
    return 0;
}
