/* unit_0890DB28: 0x0890DB28-0x0890DB88 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0890DB28: finds the first free slot (word 0 == 0) among 16
 * two-word entries at D_09A5F120, stores arg0 in its first word, arg1 then
 * arg1 - 12 in its second word, returns the index, or -1 when
 * no slot is free. Derived from the assembly only. */

typedef int s32;

typedef struct {
    void *unk0;
    char *unk4;
} Pair;

extern Pair D_09A5F120[];

s32 func_0890DB28(void *arg0, char *arg1) {
    s32 i;
    Pair *p;

    i = 0;
    p = D_09A5F120;
    do {
        if (p->unk0 == 0) {
            D_09A5F120[i].unk0 = arg0;
            D_09A5F120[i].unk4 = arg1;
            D_09A5F120[i].unk4 = arg1 - 12;
            return i;
        }
        i++;
        p++;
    } while (i < 16);
    return -1;
}
