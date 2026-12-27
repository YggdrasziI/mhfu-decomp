#ifndef UNK_SEMA_H
#define UNK_SEMA_H

/* The semaphores of the sound driver: func_0889EEA0 creates those that have a name. */
typedef struct Unk089B1FF0 {
    /* 0x0 */ char *unk0; /* name */
    /* 0x4 */ int unk4; /* value at the start */
    /* 0x8 */ int unk8; /* highest value */
    /* 0xC */ int unkC; /* id */
} Unk089B1FF0;

extern Unk089B1FF0 D_089B1FF0[11];

#endif
