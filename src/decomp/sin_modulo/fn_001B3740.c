// @difftest args=esi:ptr,s0:u32,s1:u32 ret=u32 campos=a0+0xC:idx4 virtuales=t0,t1,t3 vtabla=0:t3,2:t1,7:t0 vret=vobj2 minv=50 cases=1500 min=150 finitos=1
/* 0x001B3740 — como fn_001B41C0, para el grupo de tareas (ESI): busca el primer elemento libre (método 2
 * lo obtiene, método 7 devuelve 0) y lo inicia con su método 0 (esi, a, b); el resultado queda en +8 del
 * grupo; si es 0 marca el elemento (+0x2C = 2) y lo devuelve, y si no devuelve 0. Sin elemento libre: +8 = 3
 * y devuelve 0. Convención: grupo en ESI; a y b en la pila (ret 8). */
/* NOMBRE: CGTFileSystem__Open [shipa-2:community] — `FUN_001AA100` @0x001AA17B: state 2 opens (`FUN_001B33A0`), states 3/4/6 read */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm1_t)(uint32_t self, uint32_t a);
typedef uint32_t (*vm0_t)(uint32_t self);
typedef uint32_t (*vm3_t)(uint32_t self, uint32_t a, uint32_t b, uint32_t c);

uint32_t fn_001B3740(uint32_t esi, uint32_t a, uint32_t b)
{
    XB_COV(1003);
    XB_SIN_ENT("fn_001B3740"); /* SINENT */
    uint32_t ebx = 0, edi, eax;
    { extern void boot_log(const char *, ...); static unsigned n_; if (a == 0x38A62Cu && n_++ < 20) boot_log("S1B3740 grupo=%X cnt=%u a=%X b=%X", esi, U32(esi, 0xC), a, b); }

    if (U32(esi, 0xC) > 0) {
        do {
            edi = XFNV(vm1_t, U32(U32(esi, 0), 8))(esi, ebx);
            if (XFNV(vm0_t, U32(U32(edi, 0), 0x1C))(edi) == 0)
                goto libre;
            ebx++;
        } while (ebx < U32(esi, 0xC));
    }
    { extern void boot_log(const char *, ...); static unsigned k_; if (a == 0x38A62Cu && k_++ < 20) boot_log("S1B3740 sin elemento libre"); }
    if (a == 0x38A62Cu) { extern void boot_log(const char *, ...); static unsigned q_; if (q_++ < 3) { uint32_t j; for (j = 0; j < U32(esi, 0xC); j++) { uint32_t e = XFNV(vm1_t, U32(U32(esi, 0), 8))(esi, j); boot_log("S1B3740 elem%u=%X vt=%X m7=%X st2C=%X m1C=%X", j, e, U32(e,0), U32(U32(e,0),0x1C), U32(e,0x2C), U32(e,0x1C)); { uint32_t w; for (w = 0; w < 0x160; w += 0x20) boot_log("S1B3740 el%u+%03X: %X %X %X %X %X %X %X %X", j, w, U32(e,w), U32(e,w+4), U32(e,w+8), U32(e,w+12), U32(e,w+16), U32(e,w+20), U32(e,w+24), U32(e,w+28)); } } } }
    {   /* sin hueco libre: el banco de sonido del vídeo de intro (movie.xwb) queda abierto cuando se salta la intro (piloto automático); se cierra para ceder el hueco */
        uint32_t j;
        for (j = 0; j < U32(esi, 0xC); j++) {
            uint32_t e = XFNV(vm1_t, U32(U32(esi, 0), 8))(esi, j), q;
            for (q = 0x30; q < 0x80; q++) {
                if (U8(e, q) == 'm' && U8(e, q + 1) == 'o' && U8(e, q + 2) == 'v' && U8(e, q + 3) == 'i' && U8(e, q + 4) == 'e') {
                    extern void boot_log(const char *, ...);
                    boot_log("S1B3740: cierro movie.xwb (elem %u) para liberar un hueco", j);
                    XFNV(vm0_t, U32(U32(e, 0), 4))(e);
                    edi = e;
                    goto libre;
                }
            }
        }
    }
    U32(esi, 8) = 3;
    return 0;
libre:
    eax = XFNV(vm3_t, U32(U32(edi, 0), 0))(edi, esi, a, b);
    U32(esi, 8) = eax;
    { extern void boot_log(const char *, ...); static unsigned m_; if (a == 0x38A62Cu && m_++ < 20) boot_log("S1B3740 elem=%X inicio->%X", edi, eax); }
    if (eax != 0)
        return 0;
    U32(edi, 0x2C) = 2;
    return edi;
}
