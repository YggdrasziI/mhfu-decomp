/* unit_09C2BF00: 0x09C2BF00-0x09C2C0F8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BF00_game_sub.
 */

/* func_09C2BF00_game_sub: walks the object list at +0x19030, unlinks each
 * node (inlined), calls its first virtual method with 1 and frees it with
 * func_08859C40 on +0x19004; then clears the count, the two pools at
 * +0x19A60/+0x19AB2, resets the 0x30-byte records at +0x19BC0 (0x52) and
 * +0x1AB20 (0x100), re-creates the heap and clears a few fields. C++ for the
 * virtual call through $t9.
 */

typedef int s32;
typedef unsigned char u8;

struct Node {
    virtual void vfunc_08(s32);
    Node *next;
    Node *prev;
};

struct List {
    Node *head;
    s32 count;
};

extern "C" {

extern void func_08859C40(void *, Node *);
extern void func_08859AE4(char *, char *, s32);
extern void memset(void *, s32, s32);
extern void func_09C56DA8_game_sub(char *);

static inline void unlink(List *l, Node *n) {
    Node *a = n->next;
    Node *b = n->prev;
    if (a == 0 && b == 0) {
        if (l->head != n) return;
        l->head = 0;
    }
    if (a != 0) {
        if (b != 0) a->prev = b;
        else { l->head = a; a->prev = 0; }
    }
    if (b != 0) {
        if (a != 0) b->next = a;
        else b->next = 0;
    }
    l->count--;
}

void func_09C2BF00_game_sub(char *p) {
    Node *n;
    Node *next;
    s32 i;
    char *r;
    s32 j;
    char *q;

    n = ((List *)(p + 0x19030))->head;
    /* The repeated test is what gives the guard plus the beql top test. */
    if (n != 0) {
        if (n != 0) do {
            next = n->next;
            unlink((List *)(p + 0x19030), n);
            if (n != 0) n->vfunc_08(1);
            func_08859C40(p + 0x19004, n);
        } while ((n = next) != 0);
    }
    ((List *)(p + 0x19030))->count = 0;
    memset(p + 0x19A60, 0, 0x52);
    memset(p + 0x19AB2, 0, 0x100);
    for (i = 0, q = p; i < 0x52; i++, q += 0x30) func_09C56DA8_game_sub(q + 0x19BC0);
    for (j = 0, r = p; j < 0x100; j++, r += 0x30) func_09C56DA8_game_sub(r + 0x1AB20);
    func_08859AE4(p + 0x19004, p + 4, 0x19000);
    *(s32 *)(p + 0x1902C) = 0;
    *(u8 *)(p + 0x19490) = 0;
    *(u8 *)(p + 0x19491) = 0;
    *(u8 *)(p + 0x19492) = 0;
    *(u8 *)(p + 0x19493) = 0;
    *(u8 *)(p + 0) = 0;
    *(u8 *)(p + 1) = 0;
}

}
