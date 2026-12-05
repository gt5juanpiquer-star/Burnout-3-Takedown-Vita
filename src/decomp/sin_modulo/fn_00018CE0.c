// @difftest args=ecx:ptr ret=void
/* 0x00018CE0 — decrementa (si > 0, con signo) una lista de contadores del objeto en ECX; si el de
 * +0x988 llega a 0 pone +0x984 = -1. Tiene también varios bucles sobre arrays de contadores.
 * Convención: ECX (conservado). */
/* NOMBRE: (sin nombre) — decrementa (si > 0, con signo) una lista de contadores del objeto en ECX; si el de * +0x988 llega a 0 pone +0x984 = -1. Tiene también varios bucles sobre arrays de contadores. * Convención: ECX (conservado). */
#include "decomp/decomp.h"

#define DEC(b, o) do { int32_t v_ = S32((b), (o)); if (v_ > 0) S32((b), (o)) = (int32_t)((uint32_t)v_ - 1u); } while (0)

void fn_00018CE0(uint32_t c)
{
    XB_COV(90);
    XB_SIN_ENT("fn_00018CE0"); /* SINENT */
    static const uint16_t l1[] = {0x54, 0x64, 0x74, 0x84, 0x94, 0xa4, 0xb4, 0xc4, 0xd4, 0xe4, 0xf4,
        0x14, 0x24, 0x34, 0x344, 0x174, 0x164, 0x354, 0x184, 0x194, 0x1a4, 0x1b4, 0x1c4, 0x1d4,
        0x1e4, 0x1f4, 0x204, 0x214};
    static const uint16_t l2[] = {0x104, 0x424, 0x114, 0x434, 0x124, 0x444, 0x134, 0x454, 0x144,
        0x464, 0x154, 0x474, 0x8e4, 0x8f4, 0x924, 0x914, 0x934, 0x944, 0x964, 0x974, 0x904, 0x954};
    static const uint16_t l3[] = {0x364, 0x824, 0x374, 0x834, 0x384, 0x844, 0x394, 0x854, 0x3a4,
        0x864, 0x3b4, 0x874};
    uint32_t i, j, a;
    int32_t v;

    v = S32(c, 0x988);
    if (v > 0) {
        v = (int32_t)((uint32_t)v - 1u);
        S32(c, 0x988) = v;
        if (v == 0) U32(c, 0x984) = 0xffffffffu;
    }
    for (i = 0; i < sizeof(l1) / sizeof(l1[0]); i++) DEC(c, l1[i]);

    a = c + 0x234;
    for (i = 0; i < 3; i++) {
        DEC(a, -0x10);
        DEC(a, 0);
        DEC(a, 0x10);
        DEC(a, 0x20);
        DEC(a, 0x30);
        DEC(a, 0x40);
        a += 0x60;
    }
    DEC(c, 0x804);
    DEC(c, 0x494);
    DEC(c, 0x484);
    DEC(c, 0x814);

    a = c + 0x4a4;
    for (i = 0; i < 0x13; i++) {
        DEC(a, 0);
        a += 0x10;
    }

    a = c + 0x5e4;
    for (i = 0; i < 7; i++) {
        DEC(a, -0x10);
        DEC(a, 0);
        DEC(a, 0x10);
        DEC(a, 0x20);
        DEC(a, 0x30);
        a += 0x50;
    }
    DEC(c, 4);
    DEC(c, 0x44);

    for (i = 0; i < 2; i++) {
        for (j = 0; j < sizeof(l3) / sizeof(l3[0]); j++) DEC(c + i * 0x60, l3[j]);
    }

    for (i = 0; i < sizeof(l2) / sizeof(l2[0]); i++) DEC(c, l2[i]);
}
