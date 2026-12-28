#ifndef UNK_HEAP_H
#define UNK_HEAP_H

#include "unk_nodes.h"
#include "unk_singleton.h"

/* a block of the heap; 0xC bytes */
typedef struct Unk09A0B540_83C030 {
    /* 0x0 */ int unk0; /* number given by the caller, -1: free */
    /* 0x4 */ char *unk4; /* address */
    /* 0x8 */ int unk8; /* size */
} Unk09A0B540_83C030;

/* Object of D_09A0B540: a heap whose blocks have a number. It is the part 0x6A7590 of Unk08A631A0,
 * destructor func_08898540, and its table ends where the next member starts. */
#ifdef __cplusplus
struct Unk09A0B540;
extern "C" Unk09A0B540 *D_09A0B540;
struct Unk09A0B540 : public UnkSingleton<Unk09A0B540, &D_09A0B540> {
    Unk09A0B540(); /* func_08898530 */
    ~Unk09A0B540(); /* func_08898540 */
#else
typedef struct Unk09A0B540 {
#endif
    /* 0x0 */ Unk09C18FD0_5000 unk0; /* heap */
    char pad28[0x8];
    /* 0x30 */ char unk30[0x83C000]; /* its memory */
    /* 0x83C030 */ Unk09A0B540_83C030 unk83C030[0x200];
#ifdef __cplusplus
};
#else
} Unk09A0B540;
#endif

#endif
