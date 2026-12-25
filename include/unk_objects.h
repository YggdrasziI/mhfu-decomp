#ifndef UNK_OBJECTS_H
#define UNK_OBJECTS_H

/* Objects of the game read by many units. Each field is proven by the matched code that
 * reads it; its name is its offset. Plain C types only (and the virtual tables, for the C++ units): the units define their own
 * u8/s16/f32 typedefs and vectors. */

/* The object handled by the em overlays, game_task, game_sub, lobby_task and BOOT.BIN
 * (2026-12-22: 1912 variables in 21 modules). A field is listed when one of these holds:
 *  - at least 6 modules read it, at least 20 times, most of them with the type given here;
 *  - at least 2 modules read it, at least 80 % of the time with this type (2026-12-24);
 *  - it is read with one type, in a unit whose code matches only when the raw offsets are
 *    members (2026-12-24): some of these are read once, by one module.
 *  - the units whose functions receive this object read it with one type only, or at least
 *    10 times and 80 % of the time with this type (2026-12-24, from the calls).
 * 0x464-0x560 and 0x672-0x687 are read with several types: some of these bytes seem to
 * depend on the kind of object (hypothesis); an access with another type is a cast.
 * For the characters, 0x4E8-0x52F is six elements of 0xC (func_09AE8CF0_lobby_task).
 * The fields are in unk_obj_a.inc: the larger objects below start with the same ones.
 * The signedness of the 32-bit fields is the most frequent one, not proven. The other
 * offsets stay raw in the units: their type is not settled, or they are past the last field
 * and may belong to a larger object that starts with this one. The size is not known.
 * 0x80 and 0x790 hold smaller objects, only seen here through their address (0x94, 0xBC,
 * 0xBE and 0xFC may be fields of the first). 0x1F0, 0x200, 0x220, 0x240, 0x250 and 0x5D0
 * are the starts of vectors: (Vec *)&p->unk200. */
typedef struct UnkObj_A {
#include "unk_obj_a.inc"
} UnkObj_A;

/* The monsters: constructor func_09AC46B0_game_task (it calls the one of UnkObj_A), table D_089BBF78; the 60 kinds are made by
 * func_09AB15D8_game_task, 0x7A0 to 0x820 bytes, each with its own table. The bytes from 0x790 depend on the kind.
 * The virtual functions are named after their offset in the table; their types are those of the calls, and those of the
 * functions of the table where nothing calls them. */
typedef struct Unk09AC46B0 {
#include "unk_obj_c.inc"
} Unk09AC46B0;

/* The base of the characters, 0x10F0 bytes: constructor func_088CE05C (it calls the one of
 * UnkObj_A, func_08864440), made on the stack by func_09AE8CF0_lobby_task. The constructor
 * gives the parts it clears or builds: 0x8D0 is five objects of 0x140. */
typedef struct Unk088CE05C {
#include "unk_obj_b.inc"
} Unk088CE05C;

/* The character of game_task, 0x1610 bytes: allocated by func_088DC774, constructor
 * func_09A72C50, on top of func_09A652A0 and func_088CE05C. The other objects that start with
 * Unk088CE05C (lobby_task, 0x1110 bytes and more) have other fields from 0x10F0. */
typedef struct Unk09A652A0 {
#include "unk_obj_b.inc"
    /* 0x10F0 */ unsigned char unk10F0;
    /* 0x10F1 */ unsigned char unk10F1;
    /* 0x10F2 */ short unk10F2;
    /* 0x10F4 */ short unk10F4;
    /* 0x10F6 */ unsigned short unk10F6;
    /* 0x10F8 */ unsigned short unk10F8;
    /* 0x10FA */ short unk10FA;
    /* 0x10FC */ short unk10FC;
    /* 0x10FE */ unsigned char unk10FE;
    /* 0x10FF */ unsigned char unk10FF;
    /* 0x1100 */ short unk1100;
    /* 0x1102 */ unsigned char unk1102;
    /* 0x1103 */ unsigned char unk1103;
    /* 0x1104 */ unsigned char unk1104;
    /* 0x1105 */ unsigned char unk1105;
    /* 0x1106 */ unsigned char unk1106;
    /* 0x1107 */ unsigned char unk1107;
    /* 0x1108 */ unsigned char unk1108;
    /* 0x1109 */ unsigned char unk1109;
    /* 0x110A */ unsigned char unk110A;
    char pad110B[0x1];
    /* 0x110C */ short unk110C;
    /* 0x110E */ short unk110E;
    /* 0x1110 */ short unk1110;
    /* 0x1112 */ short unk1112;
    /* 0x1114 */ float unk1114;
    /* 0x1118 */ short unk1118;
    char pad111A[0x2];
    /* 0x111C */ int unk111C;
    /* 0x1120 */ int unk1120;
    /* 0x1124 */ int unk1124;
    /* 0x1128 */ int unk1128;
    /* 0x112C */ int unk112C;
    /* 0x1130 */ int unk1130;
    /* 0x1134 */ int unk1134;
    /* 0x1138 */ unsigned short unk1138;
    /* 0x113A */ unsigned short unk113A;
    /* 0x113C */ short unk113C;
    /* 0x113E */ unsigned char unk113E;
    char pad113F[0x1];
    /* 0x1140 */ short unk1140;
    /* 0x1142 */ short unk1142;
    /* 0x1144 */ short unk1144;
    /* 0x1146 */ short unk1146;
    /* 0x1148 */ signed char unk1148;
    /* 0x1149 */ signed char unk1149;
    /* 0x114A */ unsigned char unk114A;
    /* 0x114B */ unsigned char unk114B;
    char pad114C[0x64];
    /* 0x11B0 */ unsigned int unk11B0;
    /* 0x11B4 */ unsigned short unk11B4;
    /* 0x11B6 */ short unk11B6;
    char pad11B8[0x8];
    /* 0x11C0 */ unsigned char unk11C0;
    char pad11C1[0x3];
    /* 0x11C4 */ int unk11C4;
    /* 0x11C8 */ float unk11C8;
    /* 0x11CC */ float unk11CC;
    /* 0x11D0 */ float unk11D0;
    /* 0x11D4 */ signed char unk11D4;
    char pad11D5[0x3];
    /* 0x11D8 */ int unk11D8;
    char pad11DC[0x4];
    /* 0x11E0 */ unsigned long long unk11E0;
    /* 0x11E8 */ unsigned char unk11E8;
    /* 0x11E9 */ signed char unk11E9;
    /* 0x11EA */ signed char unk11EA;
    /* 0x11EB */ unsigned char unk11EB;
    /* 0x11EC */ unsigned char unk11EC;
    /* 0x11ED */ signed char unk11ED;
    /* 0x11EE */ signed char unk11EE;
    char pad11EF[0x1];
    /* 0x11F0 */ signed char unk11F0;
    /* 0x11F1 */ signed char unk11F1;
    char pad11F2[0x2];
    /* 0x11F4 */ int unk11F4;
    /* 0x11F8 */ signed char unk11F8;
    /* 0x11F9 */ signed char unk11F9;
    /* 0x11FA */ signed char unk11FA;
    /* 0x11FB */ signed char unk11FB;
    /* 0x11FC */ signed char unk11FC;
    /* 0x11FD */ signed char unk11FD;
    /* 0x11FE */ signed char unk11FE;
    /* 0x11FF */ signed char unk11FF;
    /* 0x1200 */ signed char unk1200;
    /* 0x1201 */ signed char unk1201;
    /* 0x1202 */ signed char unk1202;
    /* 0x1203 */ signed char unk1203;
    /* 0x1204 */ signed char unk1204;
    /* 0x1205 */ signed char unk1205;
    /* 0x1206 */ signed char unk1206;
    /* 0x1207 */ signed char unk1207;
    /* 0x1208 */ signed char unk1208;
    char pad1209[0x1];
    /* 0x120A */ signed char unk120A;
    char pad120B[0x1];
    /* 0x120C */ unsigned char unk120C;
    /* 0x120D */ unsigned char unk120D;
    /* 0x120E */ unsigned char unk120E;
    /* 0x120F */ unsigned char unk120F;
    /* 0x1210 */ unsigned char unk1210;
    char pad1211[0x3];
    /* 0x1214 */ char *unk1214;
    /* 0x1218 */ short unk1218;
    char pad121A[0x2];
    /* 0x121C */ char *unk121C;
    /* 0x1220 */ char *unk1220;
    char pad1224[0x5];
    /* 0x1229 */ unsigned char unk1229;
    char pad122A[0x18A];
    /* 0x13B4 */ short unk13B4;
    char pad13B6[0x6];
    /* 0x13BC */ short unk13BC;
    /* 0x13BE */ short unk13BE;
    /* 0x13C0 */ short unk13C0;
    /* 0x13C2 */ short unk13C2;
    /* 0x13C4 */ short unk13C4;
    /* 0x13C6 */ short unk13C6;
    /* 0x13C8 */ unsigned char unk13C8;
    /* 0x13C9 */ unsigned char unk13C9;
    /* 0x13CA */ unsigned char unk13CA;
    /* 0x13CB */ unsigned char unk13CB;
    /* 0x13CC */ signed char unk13CC;
    /* 0x13CD */ unsigned char unk13CD;
    char pad13CE[0x2];
    /* 0x13D0 */ float unk13D0;
    /* 0x13D4 */ float unk13D4;
    /* 0x13D8 */ float unk13D8;
    /* 0x13DC */ float unk13DC;
    /* 0x13E0 */ unsigned short unk13E0;
    char pad13E2[0x1E2];
    /* 0x15C4 */ int unk15C4;
    /* 0x15C8 */ unsigned char unk15C8;
    /* 0x15C9 */ unsigned char unk15C9;
    /* 0x15CA */ unsigned char unk15CA;
    /* 0x15CB */ unsigned char unk15CB;
    /* 0x15CC */ unsigned char unk15CC;
    /* 0x15CD */ signed char unk15CD;
    /* 0x15CE */ unsigned char unk15CE;
    /* 0x15CF */ unsigned char unk15CF;
    /* 0x15D0 */ unsigned char unk15D0;
    /* 0x15D1 */ unsigned char unk15D1;
    /* 0x15D2 */ unsigned char unk15D2;
    /* 0x15D3 */ unsigned char unk15D3;
    /* 0x15D4 */ short unk15D4;
    /* 0x15D6 */ unsigned char unk15D6;
    char pad15D7[0x9];
    /* 0x15E0 */ float unk15E0;
    /* 0x15E4 */ float unk15E4;
    /* 0x15E8 */ float unk15E8;
    /* 0x15EC */ float unk15EC;
    /* 0x15F0 */ float unk15F0;
    /* 0x15F4 */ unsigned char unk15F4;
    /* 0x15F5 */ unsigned char unk15F5;
    char pad15F6[0x6];
    /* 0x15FC */ short unk15FC;
    /* 0x15FE */ short unk15FE;
    /* 0x1600 */ unsigned short unk1600;
    /* 0x1602 */ unsigned char unk1602;
    char pad1603[0xD];
} Unk09A652A0;

#endif
