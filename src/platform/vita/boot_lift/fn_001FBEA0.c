/* 0x001FBEA0 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FBEA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5142);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1FBEA0: ;
    /* 1FBEA0: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1FBEA4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FBEA5: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1FBEA9: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1FBEAC: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1FBEAF: lea eax, [ecx + edx*8] */
    eax = (ecx + edx * 8);
    /* 1FBEB2: movzx ecx, word ptr [eax + 4] */
    ecx = U16((eax + 0x4u), 0);
    /* 1FBEB6: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1FBEBA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FBEBB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FBEBC: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1FBEBE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FBEBF: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
#ifndef XB_PRUEBA
    if (U32((eax), 0) < 0x10000u || U32((eax), 0) >= 0x400000u) {   /* GUARDA (20-nov): como 1FBF00 — tabla de rutinas del objeto de sonido
        * pisada (rutina 0D74113B desde 1FBF40 ← 24DA00 ← 20A770, bloqueo tras corregir 13F280): no se llama y devuelve 0 */
        extern void boot_log(const char *, ...); static unsigned ng_;
        if (ng_++ < 20) boot_log("GUARDA 1FBEA0: objeto de sonido %X tabla %X entrada %u rutina %X inválida: no se llama", esi, U32(esi, 4), a_s1, U32((eax), 0));
        eax = 0;
    } else
#endif
    eax = XFN(lfn3, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FBEC1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBEC4: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBEC6: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBEC8: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBECA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FBECB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
