#ifndef UNK_MODELS_H
#define UNK_MODELS_H

#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_singleton.h"

/* a part of a model; 0x8 bytes */
typedef struct Unk08A62C5C_800A8 {
    /* 0x0 */ unsigned char unk0; /* 0: free; 1, 2: element of unk80228 that holds it */
    /* 0x4 */ int unk4; /* size, -1 for none */
} Unk08A62C5C_800A8;

/* memory for the parts; 0x18 bytes */
typedef struct Unk08A62C5C_80228 {
    /* 0x0 */ int unk0; /* size, used and address of a block of the heap D_09A0B540 */
    /* 0x4 */ int unk4;
    /* 0x8 */ char *unk8;
    /* 0xC */ int unkC; /* the same for a block of D_089CBBE0 */
    /* 0x10 */ int unk10;
    /* 0x14 */ char *unk14;
} Unk08A62C5C_80228;

/* Object of D_08A62C5C: the objects in play, in 15 lists, and the parts of the models of the
 * characters (role read from the code that uses it). It is the part 0x626F00 of Unk08A631A0,
 * destructor func_088664A8; the next member is at + 0x80468 and the tables fill it without a gap. */
#ifdef __cplusplus
struct Unk08A62C5C;
extern "C" Unk08A62C5C *D_08A62C5C;
struct Unk08A62C5C : public UnkSingleton<Unk08A62C5C, &D_08A62C5C> {
    Unk08A62C5C(); /* func_088662B8 */
    ~Unk08A62C5C(); /* func_088664A8 */
#else
typedef struct Unk08A62C5C {
#endif
    /* 0x0 */ char unk0[0x80000]; /* memory of the heap */
    /* 0x80000 */ Unk09C18FD0_5000 unk80000; /* heap of the objects */
    /* 0x80028 */ UnkObj_A *unk80028[15]; /* first object of each list; the next one is at 0x1C4 */
    /* 0x80064 */ UnkObj_A *unk80064[15]; /* last one */
    /* 0x800A0 */ int unk800A0; /* number of objects */
    /* 0x800A4 */ unsigned char unk800A4;
    /* 0x800A8 */ Unk08A62C5C_800A8 unk800A8[48]; /* the parts, 8 for each character */
    /* 0x80228 */ Unk08A62C5C_80228 unk80228[2];
    /* 0x80258 */ char *unk80258[48]; /* address of each part */
    /* 0x80318 */ int unk80318[48]; /* its size */
    /* 0x803D8 */ unsigned char unk803D8[48]; /* its state */
    /* 0x80408 */ unsigned short unk80408[48]; /* its file, 0xFFFF for none */
#ifdef __cplusplus
};
#else
} Unk08A62C5C;
#endif

#endif
