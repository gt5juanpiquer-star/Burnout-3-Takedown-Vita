// @difftest args=eax:ptr ret=void calls=fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,eax:pop|fn_001AF150:edi,ebx,s0,s1,s2:pop:ptr virtuales=t1 minv=100 cases=3000 globales=D_004A2254:vobj,D_004A218C:idx1
/* 0x00146DB0 — inicialización única (si D_004A218C es 0) del registro de parámetros de sonido:
 * pone a 0 el byte +0x124 del objeto; después da de alta 7 mensajes con fn_001AF1C0 sobre
 * o = [0x4A2254] + 0x10 (ids 0x3EC684, 688, 664, 668, 66C, 694, 698; d = [0x3EC6A0], x = y = tipo = 0,
 * a = cadena, b = [0x3EC69C], c = 0). Luego 4 entradas con fn_001AF150 (vtable 0x3EC670, 674,
 * 68C, 690; estado +0x1E = 1, +0x1C = 0, +4 = +8 = 0), que se encolan (método 2), se consulta
 * (método 3 con d) y si responde 1 se envían (método 0), si no se liberan y se descuenta (+8 de o).
 * Después 3 mensajes más (ids 0x3EC680, 678, 67C) y marca D_004A218C = 1.
 * Convención: objeto en EAX (oculto), sin argumentos de pila. */
/* NOMBRE: (sin nombre) — inicialización única (si D_004A218C es 0) del registro de parámetros de sonido: * pone a 0 el byte +0x124 del objeto; después da de alta 7 mensajes con fn_001AF1C0 sobre * o = [0x4A2254] + 0x10 (ids 0x3EC684, 688, 664, 668, 66C, 694, 698; d */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

static void alta(uint32_t id, uint32_t a)
{
    uint32_t d = U32(0x003EC6A0, 0);
    uint32_t o = U32(0x004A2254, 0) + 0x10;
    fn_001AF1C0(o, id, d, 0.0f, 0.0f, 0, a, U32(0x003EC69C, 0), 0);
}

static void entrada(uint32_t a, uint32_t vt)
{
    uint32_t b = U32(0x003EC69C, 0);
    uint32_t d = U32(0x003EC6A0, 0);
    uint32_t o = U32(0x004A2254, 0) + 0x10;
    uint32_t e = fn_001AF150(o, d, a, b, 0);
    U8(e, 0x1E) = 1;
    U32(e, 0) = vt;
    U8(e, 0x1C) = 0;
    U32(e, 8) = 0;
    U32(e, 4) = 0;
    XFNV(m1, U32(U32(o, 0), 8))(o, e);
    if ((uint8_t)XFNV(m1, U32(U32(o, 0), 0xC))(o, d) == 1) {
        XFNV(m1, U32(U32(o, 0), 0))(o, e);
    } else {
        U8(e, 0x1E) = 0;
        U32(o, 8) -= 1;
    }
}

void fn_00146DB0(uint32_t self)
{
    XB_COV(563);
    XB_SIN_ENT("fn_00146DB0"); /* SINENT */
    U8(self, 0x124) = 0;
    if ((uint8_t)U8(0x004A218C, 0) != 0) return;
    alta(0x003EC684, 0x003AED4C);
    alta(0x003EC688, 0x003AED3C);
    alta(0x003EC664, 0x003AED2C);
    alta(0x003EC668, 0x003AED1C);
    alta(0x003EC66C, 0x003AED0C);
    alta(0x003EC694, 0x003AECF8);
    alta(0x003EC698, 0x003AECE4);
    entrada(0x003AECC8, 0x003EC670);
    entrada(0x003AECB0, 0x003EC674);
    entrada(0x003AEC8C, 0x003EC68C);
    entrada(0x003AEC64, 0x003EC690);
    alta(0x003EC680, 0x003AEC54);
    alta(0x003EC678, 0x003AEC40);
    alta(0x003EC67C, 0x003AEC2C);
    U8(0x004A218C, 0) = 1;
}
