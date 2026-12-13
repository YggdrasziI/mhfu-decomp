/* unit_09B62DA0: func_09B62DA0_game_task, overlay game_task.ovl (ULES01213)
 * If the word at +0x5034 is set, walks the list headed at +0x502C (next at
 * +0x04) and calls the fourth virtual (vtable +0x14) of each node with the
 * second argument. Offsets are raw; bounds are a hypothesis.
 */
typedef int s32;

struct Node {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(s32);
    Node *next;
};

extern "C" void func_09B62DA0_game_task(char *p, s32 a) {
    Node *n;
    if (*(s32 *)(p + 0x5034) != 0) {
        n = *(Node **)(p + 0x502C);
        if (n != 0) {
            do {
                n->v14(a);
                n = n->next;
            } while (n != 0);
        }
    }
}
