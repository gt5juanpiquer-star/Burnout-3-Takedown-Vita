// @difftest args= ret=void calls=fn_001AF150:edi,ebx,s0,s1,s2:pop:vobj globales=D_004A2254:ptr campos=D_004A2254+0x10:vtab virtuales=t1 minv=100 cases=3000
/* 0x001907D0 — registra en la base de valores (objeto en [0x4A2254] + 0x10) 82 parámetros
 * de configuración de puntuación/boost (Score.cfg, 0x3A4D50). Para cada uno: crea la entrada con
 * fn_001AF150(o, 0x3A4D50, nombre, categoría, c), la rellena (+0 = id, +4 = +8 = 0, byte +0x1C = tipo,
 * estado +0x1E = 2 float / 1 entero), la encola (método 2) y pregunta con el fichero (método 3):
 * si responde 1 la envía (método 0); si no, la deja libre (+0x1E = 0) y descuenta una (+8 de o).
 * El de 0x3F77B8 pone además +4 = D_003B1A4C y el bit 0 de +0x1D. Sin argumentos. */
/* NOMBRE: CB3Score__RegisterStaticVariables [shipa-2:community] — immediately before the Score registrar FUN_00190430 and the Boost Bar || All 31 xrefs land in **FUN_00190430** — the Score registrar. It uses the same */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

static void reg(uint32_t a, uint32_t b, uint32_t c, uint32_t id, uint32_t k, uint32_t t, int esp)
{
    uint32_t o = U32(0x004A2254, 0) + 0x10;
    uint32_t e = fn_001AF150(o, 0x003A4D50, a, b, (uint8_t)c);
    if (esp) {
        uint8_t cl = U8(e, 0x1D);
        F32(e, 8) = 0.0f;
        cl |= 1;
        U8(e, 0x1D) = cl;
        U8(e, 0x1E) = (uint8_t)k;
        U32(e, 0) = id;
        U8(e, 0x1C) = (uint8_t)t;
        F32(e, 4) = F32(0x003B1A4C, 0);
    } else if (k == 2) {
        U8(e, 0x1E) = (uint8_t)k;
        U32(e, 0) = id;
        U8(e, 0x1C) = (uint8_t)t;
        F32(e, 8) = 0.0f;
        F32(e, 4) = 0.0f;
    } else {
        U8(e, 0x1E) = (uint8_t)k;
        U32(e, 0) = id;
        U8(e, 0x1C) = (uint8_t)t;
        U32(e, 8) = 0;
        U32(e, 4) = 0;
    }
    XFNV(m1, U32(U32(o, 0), 8))(o, e);
    if ((uint8_t)XFNV(m1, U32(U32(o, 0), 0xC))(o, 0x003A4D50) == 1) {
        XFNV(m1, U32(U32(o, 0), 0))(o, e);
        return;
    }
    U8(e, 0x1E) = 0;
    U32(o, 8) -= 1;
}

void fn_001907D0(void)
{
    XB_COV(822);
    XB_SIN_ENT("fn_001907D0"); /* SINENT */
    reg(0x3b1418, 0x3b1438, 0, 0x3f7770, 2, 0, 0);
    reg(0x3b13f0, 0x3b1438, 0, 0x3f7774, 2, 0, 0);
    reg(0x3b13b8, 0x3b13d8, 0, 0x3f7778, 2, 0, 0);
    reg(0x3b1394, 0x3b13d8, 0, 0x3f777c, 2, 0, 0);
    reg(0x3b1364, 0x3b13d8, 0, 0x3f7780, 2, 0, 0);
    reg(0x3b1334, 0x3b1350, 0, 0x3f7784, 2, 0, 0);
    reg(0x3b1314, 0x3b1350, 0, 0x3f7788, 2, 0, 0);
    reg(0x3b12e8, 0x3b1350, 0, 0x3f778c, 2, 0, 0);
    reg(0x3b12b4, 0x3b12d0, 0, 0x3f7790, 2, 0, 0);
    reg(0x3b1294, 0x3b12d0, 0, 0x3f7794, 2, 0, 0);
    reg(0x3b1270, 0x3b12d0, 0, 0x3f7798, 2, 0, 0);
    reg(0x3b1248, 0x3b12d0, 0, 0x3f779c, 2, 0, 0);
    reg(0x3b1228, 0x3b12d0, 0, 0x3f77a0, 2, 0, 0);
    reg(0x3b11f8, 0x3b120c, 0, 0x3f77a4, 2, 0, 0);
    reg(0x3b11cc, 0x3b120c, 0, 0x3f77a8, 2, 0, 0);
    reg(0x3b11a4, 0x3b120c, 0, 0x3f77ac, 2, 0, 0);
    reg(0x3b1180, 0x3b120c, 0, 0x3f77b0, 2, 0, 0);
    reg(0x3b1154, 0x3b120c, 0, 0x3f77b4, 2, 0, 0);
    reg(0x3b1108, 0x3b113c, 0, 0x3f77bc, 2, 0, 0);
    reg(0x3b10e0, 0x3b113c, 0, 0x3f77c4, 2, 0, 0);
    reg(0x3b10b8, 0x3b113c, 0, 0x3f77c0, 2, 0, 0);
    reg(0x3b1090, 0x3b113c, 0, 0x3f77fc, 2, 0, 0);
    reg(0x3b1050, 0x3b1078, 0, 0x3f77c8, 2, 0, 0);
    reg(0x3b1014, 0x3b1038, 0, 0x3f77cc, 2, 0, 0);
    reg(0x3b0ff0, 0x3b1038, 0, 0x3f77d4, 2, 0, 0);
    reg(0x3b0fc4, 0x3b1038, 0, 0x3f77d8, 2, 0, 0);
    reg(0x3b0f88, 0x3b1038, 0, 0x3f77dc, 2, 0, 0);
    reg(0x3b0f64, 0x3b1038, 0, 0x3f77d0, 2, 0, 0);
    reg(0x3b0f30, 0x3b1038, 0, 0x3f77e0, 2, 0, 0);
    reg(0x3b0efc, 0x3b1038, 0, 0x3f77e4, 2, 0, 0);
    reg(0x3b0ec0, 0x3b1038, 0, 0x3f77e8, 2, 0, 0);
    reg(0x3b0e8c, 0x3b0eac, 0, 0x3f77ec, 2, 0, 0);
    reg(0x3b0e68, 0x3b0eac, 0, 0x3f77f0, 2, 0, 0);
    reg(0x3b0e30, 0x3b0e58, 0, 0x3f77f4, 2, 0, 0);
    reg(0x3b0e08, 0x3b0e58, 0, 0x3f77f8, 2, 0, 0);
    reg(0x3b0dd0, 0x3b0df0, 2, 0x3f77b8, 2, 0, 1);
    reg(0x3b0dac, 0x3b0db8, 0, 0x3f7800, 1, 0, 0);
    reg(0x3b0da0, 0x3b0db8, 0, 0x3f7804, 1, 0, 0);
    reg(0x3b0d8c, 0x3b0db8, 0, 0x3f7808, 1, 0, 0);
    reg(0x3b0d7c, 0x3b0db8, 0, 0x3f780c, 1, 0, 0);
    reg(0x3b0d6c, 0x3b0db8, 0, 0x3f7810, 1, 0, 0);
    reg(0x3b0d54, 0x3b0db8, 0, 0x3f7814, 1, 0, 0);
    reg(0x3b0d44, 0x3b0db8, 0, 0x3f7838, 1, 0, 0);
    reg(0x3b0d38, 0x3b0db8, 0, 0x3f783c, 1, 0, 0);
    reg(0x3b0d1c, 0x3b0db8, 0, 0x3f7840, 1, 0, 0);
    reg(0x3b0d0c, 0x3b0db8, 0, 0x3f7844, 1, 0, 0);
    reg(0x3b0cf4, 0x3b0db8, 0, 0x3f7848, 1, 0, 0);
    reg(0x3b0ce8, 0x3b0db8, 0, 0x4a21ec, 1, 0, 0);
    reg(0x3b0ccc, 0x3b0db8, 0, 0x3f7858, 1, 0, 0);
    reg(0x3b0cb0, 0x3b0db8, 0, 0x3f785c, 1, 0, 0);
    reg(0x3b0ca0, 0x3b0db8, 0, 0x3f784c, 1, 0, 0);
    reg(0x3b0c90, 0x3b0db8, 0, 0x3f7850, 1, 0, 0);
    reg(0x3b0c70, 0x3b0db8, 0, 0x3f7854, 1, 0, 0);
    reg(0x3b0c60, 0x3b0db8, 0, 0x3f7860, 1, 4, 0);
    reg(0x3b0c50, 0x3b0db8, 0, 0x3f7818, 1, 4, 0);
    reg(0x3b0c3c, 0x3b0db8, 0, 0x3f7828, 1, 4, 0);
    reg(0x3b0c24, 0x3b0db8, 0, 0x3f7870, 1, 4, 0);
    reg(0x3b0c10, 0x3b0db8, 0, 0x3f7880, 1, 4, 0);
    reg(0x3b0bf8, 0x3b0db8, 0, 0x3f7890, 1, 3, 0);
    reg(0x3b0be4, 0x3b0db8, 0, 0x3f789c, 1, 3, 0);
    reg(0x3b0bcc, 0x3b0db8, 0, 0x3f78a8, 1, 3, 0);
    reg(0x3b0bb4, 0x3b0db8, 0, 0x3f78b4, 1, 4, 0);
    reg(0x3b0b9c, 0x3b0db8, 0, 0x3f78c4, 1, 5, 0);
    reg(0x3b0b88, 0x3b0db8, 0, 0x3f78d8, 1, 4, 0);
    reg(0x3b0b74, 0x3b0db8, 0, 0x3f78e8, 1, 4, 0);
    reg(0x3b0b60, 0x3b0db8, 0, 0x3f78f8, 1, 2, 0);
    reg(0x3b0b48, 0x3b0db8, 0, 0x3f7900, 1, 8, 0);
    reg(0x3b0b14, 0x3b0b34, 0, 0x3f7920, 2, 4, 0);
    reg(0x3b0af0, 0x3b0b34, 0, 0x3f7930, 2, 4, 0);
    reg(0x3b0ad0, 0x3b0b34, 0, 0x3f7940, 2, 4, 0);
    reg(0x3b0aac, 0x3b0b34, 0, 0x3f7950, 2, 3, 0);
    reg(0x3b0a88, 0x3b0b34, 0, 0x3f795c, 2, 3, 0);
    reg(0x3b0a64, 0x3b0b34, 0, 0x3f7968, 2, 3, 0);
    reg(0x3b0a40, 0x3b0b34, 0, 0x3f7974, 2, 4, 0);
    reg(0x3b0a00, 0x3b0a2c, 0, 0x3f7984, 2, 0, 0);
    reg(0x3b09c4, 0x3b0a2c, 0, 0x3f7988, 2, 0, 0);
    reg(0x3b0998, 0x3b0a2c, 0, 0x3f798c, 2, 0, 0);
    reg(0x3b0980, 0x3b0a2c, 0, 0x3f7990, 2, 0, 0);
    reg(0x3b0944, 0x3b0a2c, 0, 0x3f7994, 2, 0, 0);
    reg(0x3b0904, 0x3b0934, 0, 0x3f7998, 2, 0, 0);
    reg(0x3b0980, 0x3b0934, 0, 0x3f799c, 2, 0, 0);
    reg(0x3b08c4, 0x3b08e8, 0, 0x3f79a0, 2, 3, 0);
}
