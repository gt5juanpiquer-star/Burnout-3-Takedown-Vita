/* 0x0032A224 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244650(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032A224(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7792);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_32A224: ;
    /* 32A224: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A225: mov ebp, esp */
    ebp = esp;
    /* 32A227: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32A22A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 32A22D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A22E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A22F: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 32A232: shl esi, 9 */
    esi = lf_shl(&fl, esi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A235: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A236: mov ebx, 0x1f4 */
    ebx = 0x1F4u;
    /* 32A23B: mov edi, ebx */
    edi = ebx;
    /* 32A23D: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A23F: add esi, dword ptr [ebp + 8] */
    esi = lf_add(&fl, esi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A242: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A244: cmp edi, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A247: jae 0x32a267 */
    if (CC_AE(fl)) goto L_32A267;
L_32A249: ;
    /* 32A249: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A24A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A24B: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A24E: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 32A253: sub dword ptr [ebp + 0x10], edi */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 32A256: add dword ptr [ebp + 0x14], edi */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 32A259: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32A25C: cmp dword ptr [ebp + 0x10], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A25F: lea esi, [esi + edi + 0xc] */
    esi = (esi + edi + 0xCu);
    /* 32A263: mov edi, ebx */
    edi = ebx;
    /* 32A265: ja 0x32a249 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_32A249; }
L_32A267: ;
    /* 32A267: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A26A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A26B: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A26E: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 32A273: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32A276: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32A277: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A278: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32A279: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 32A27A: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
