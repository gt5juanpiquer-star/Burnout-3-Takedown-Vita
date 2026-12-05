// @difftest args= ret=void calls=fn_001AF320:edi,s0:pop globales=D_004A2254:vobj@0x10 virtuales=t1 cases=2000 min=200
/* 0x001926C0 — carga una lista larga de sonidos/recursos: para cada nombre (tabla de direcciones
 * de cadenas) lo busca con fn_001AF320 en el banco de D_004A2254 (+0x10) y, si existe, se lo pasa
 * al banco (método 1 de su vtable). D_004A2254 se vuelve a leer en cada iteración.
 * Convención: sin argumentos. */
/* NOMBRE: (sin nombre) — * **FUN_00192320 / FUN_0017A320** are the matching unregister walkers. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

void fn_001926C0(void)
{
    XB_COV(823);
    XB_SIN_ENT("fn_001926C0"); /* SINENT */
    static const uint32_t nombres[] = {
        0x003F7770u, 0x003F7774u, 0x003F7778u, 0x003F777Cu, 0x003F7780u, 0x003F7784u,
        0x003F7788u, 0x003F778Cu, 0x003F7790u, 0x003F7794u, 0x003F7798u, 0x003F779Cu,
        0x003F77A0u, 0x003F77A4u, 0x003F77A8u, 0x003F77ACu, 0x003F77B0u, 0x003F77B4u,
        0x003F77BCu, 0x003F77C4u, 0x003F77C0u, 0x003F77FCu, 0x003F77C8u, 0x003F77CCu,
        0x003F77D0u, 0x003F77D4u, 0x003F77D8u, 0x003F77DCu, 0x003F77E0u, 0x003F77E4u,
        0x003F77E8u, 0x003F77ECu, 0x003F77F0u, 0x003F77F4u, 0x003F77F8u, 0x003F77B8u,
        0x003F7800u, 0x003F7804u, 0x003F7808u, 0x003F780Cu, 0x003F7810u, 0x003F7814u,
        0x003F7838u, 0x003F783Cu, 0x003F7840u, 0x003F7844u, 0x003F7848u, 0x004A21ECu,
        0x003F7858u, 0x003F785Cu, 0x003F784Cu, 0x003F7850u, 0x003F7854u, 0x003F7818u,
        0x003F7828u, 0x003F7860u, 0x003F7870u, 0x003F7880u, 0x003F7890u, 0x003F789Cu,
        0x003F78A8u, 0x003F78B4u, 0x003F78C4u, 0x003F78D8u, 0x003F78E8u, 0x003F78F8u,
        0x003F7900u, 0x003F7920u, 0x003F7930u, 0x003F7940u, 0x003F7950u, 0x003F795Cu,
        0x003F7968u, 0x003F7974u, 0x003F7984u, 0x003F7988u, 0x003F798Cu, 0x003F7990u,
        0x003F7994u, 0x003F7998u, 0x003F799Cu, 0x003F79A0u
    };
    uint32_t b, e;
    unsigned i;
    for (i = 0; i < sizeof(nombres) / sizeof(nombres[0]); i++) {
        b = U32(0x004A2254u, 0) + 0x10;
        e = fn_001AF320(b, nombres[i]);
        if (e) XFNV(m1, U32(U32(b, 0), 4))(b, e);
    }
}
