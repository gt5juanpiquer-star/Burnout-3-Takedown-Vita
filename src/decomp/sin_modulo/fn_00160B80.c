// @difftest args=eax:ptr ret=void globales=D_004A2254:vobj calls=fn_00160AD0:eax|fn_001AF150:edi,ebx,s0,s1,s2:pop:vobj|fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,eax:pop mascara=0:0 virtuales=t1 minv=100 cases=3000
/* 0x00160B80 — inicializa la configuración de cámara de la ranura o y registra sus seis parámetros
 * en la cola de mensajes (D_004A2254 + 0x10): "Camera/Bumper" (o+0x30), "Look Back" (o+0),
 * "Follow" (o+0x60, +0x70, +0x80) y un último mensaje para o+0x90 con fn_001AF1C0. Cada
 * entrada se crea con fn_001AF150, se encola (método 2), se pregunta con la clave o+0xA8 (método 3)
 * y, si responde 1, se envía (método 0); si no, se libera (+0x1E = 0) y se descuenta (+8).
 * Convención: o en EAX. */
/* NOMBRE: (sin nombre) — * **`FUN_00160840`** — `Camera/Follow/`, `Camera/Look Back/`, || **Geometry — `FUN_00160840`**, per local player, at `mgr+0x28D0` and */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

static void reg(uint32_t q, uint32_t x, uint32_t a, uint32_t b, uint32_t ptr)
{
    uint32_t e = fn_001AF150(q, x, a, b, 0);
    U8(e, 0x1E) = 5;
    U32(e, 0) = ptr;
    XFNV(m1, U32(U32(q, 0), 8))(q, e);
    if ((uint8_t)XFNV(m1, U32(U32(q, 0), 0xC))(q, x) == 1) {
        XFNV(m1, U32(U32(q, 0), 0))(q, e);
        return;
    }
    U8(e, 0x1E) = 0;
    U32(q, 8) -= 1;
}

void fn_00160B80(uint32_t eax)
{
    XB_COV(707);
    XB_SIN_ENT("fn_00160B80"); /* SINENT */
    uint32_t s = eax, q, x;
    fn_00160AD0(s);
    q = U32(0x004A2254, 0) + 0x10;
    F32(s, 0x30) = 0.0f;
    F32(s, 0x34) = 0.0f;
    F32(s, 0x38) = 0.0f;
    x = s + 0xA8;
    F32(s, 0x40) = 0.0f;
    F32(s, 0x44) = 0.0f;
    F32(s, 0x48) = 0.0f;
    reg(q, x, 0x3AF880, 0x3AF890, s + 0x30);

    q = U32(0x004A2254, 0) + 0x10;
    F32(s, 0) = 0.0f;
    F32(s, 4) = 0.0f;
    F32(s, 8) = 0.0f;
    F32(s, 0x10) = 0.0f;
    F32(s, 0x14) = 0.0f;
    F32(s, 0x18) = 0.0f;
    reg(q, x, 0x3AF880, 0x3AF86C, s);

    F32(s, 0x60) = 0.0f;
    F32(s, 0x64) = F32(0x003A6D78, 0);
    F32(s, 0x68) = F32(0x003B1F40, 0);
    F32(s, 0x70) = 0.0f;
    F32(s, 0x74) = F32(0x0039B670, 0);
    F32(s, 0x78) = F32(0x003B1A48, 0);
    F32(s, 0x80) = F32(0x00387FC4, 0);
    F32(s, 0x84) = F32(0x003A6D84, 0);
    F32(s, 0x88) = F32(0x003B1A54, 0);
    q = U32(0x004A2254, 0) + 0x10;
    F32(s, 0x90) = F32(0x003B07AC, 0);
    reg(q, x, 0x3AF880, 0x3AF85C, s + 0x60);

    q = U32(0x004A2254, 0) + 0x10;
    reg(q, x, 0x3AF84C, 0x3AF85C, s + 0x70);

    q = U32(0x004A2254, 0) + 0x10;
    reg(q, x, 0x3AF83C, 0x3AF85C, s + 0x80);

    fn_001AF1C0(U32(0x004A2254, 0) + 0x10, s + 0x90, x, 0.0f, 0.0f, 0, 0x3AF830, 0x3AF85C, 0);
}
