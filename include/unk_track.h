#ifndef UNK_TRACK_H
#define UNK_TRACK_H

/* A key of a track: its time, then a speed; the track ends on a key of time -1. */
typedef struct Unk09C12308_1C {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4[3];
} Unk09C12308_1C;

/* A track in progress, D_09C12308_game_task (and one or two in em75, em82, em83). */
typedef struct Unk09C12308 {
    /* 0x0 */ float unk0; /* time */
    /* 0x4 */ float unk4; /* time of the next key */
    /* 0x8 */ float unk8; /* time between the two keys */
    /* 0xC */ short unkC; /* key */
    /* 0xE */ short unkE; /* 1: finished */
    /* 0x10 */ float unk10[3]; /* the next key less this one */
    /* 0x1C */ Unk09C12308_1C *unk1C;
} Unk09C12308; /* 0x20 bytes */

/* The same with angles, D_09C12550_game_task. */
typedef struct Unk09C12550_18 {
    /* 0x0 */ float unk0;
    /* 0x4 */ short unk4[3];
} Unk09C12550_18; /* 0xC bytes */

typedef struct Unk09C12550 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ short unk10[3];
    /* 0x18 */ Unk09C12550_18 *unk18;
} Unk09C12550; /* 0x1C bytes */

#endif
