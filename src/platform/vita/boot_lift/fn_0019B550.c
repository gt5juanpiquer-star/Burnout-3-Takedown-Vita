/* 0x0019B550 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_001AD3F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0019B550(uint32_t edi, uint32_t a_s0)
{
    XB_COV(3732);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_19B550: ;
    /* 19B550: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19B551: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 19B553: cmp word ptr [edi], si */
    (void)lf_sub(&fl, U16((edi), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 19B556: jle 0x19b57c */
    if (CC_LE(fl)) goto L_19B57C;
    /* 19B558: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19B559: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19B55A: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 19B55C: lea esp, [esp] */
    esp = (esp);
L_19B560: ;
    /* 19B560: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 19B563: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 19B567: add ebx, ebp */
    ebx = lf_add(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 19B569: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19B56A: call 0x1ad3f0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) {   /* DIAG (17-nov): grupo de malla (EBX) que recibe fn_001AD3F0; el basura del fin de vuelta es 43E11888 */
        extern void boot_log(const char *, ...); static unsigned nq_; int16_t m_ = (int16_t)U16(ebx, 0x50); uint32_t t_ = U32(ebx, 0x4C);
        if ((ebx < 0x10000u || ebx >= 0x4000000u || m_ < 0 || m_ > 512 || (m_ > 0 && (t_ < 0x10000u || t_ >= 0x4000000u))) && nq_++ < 12)
            boot_log("DIAGGRUPO 19B56A ebx=%X m=%d t=%X | eax=%X ecx=%X edx=%X esi=%X edi=%X ebp=%X [739B64]=%X | [esp+10]=%X [esi]=%X [esi+4]=%X", ebx, m_, t_, eax, ecx, edx, esi, edi, ebp, U32(0x739B64u, 0), P_U32(esp + 0x10u, 0), U32(esi, 0), U32(esi, 4));
    }
    eax = ((lfs_uint32_t_u_u)fn_001AD3F0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 19B56F: movsx ecx, word ptr [edi] */
    ecx = SX16(U16((edi), 0));
    /* 19B572: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B573: add ebp, 0x60 */
    ebp = lf_add(&fl, ebp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 19B576: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19B578: jl 0x19b560 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_19B560; }
    /* 19B57A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19B57B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_19B57C: ;
    /* 19B57C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19B57D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
