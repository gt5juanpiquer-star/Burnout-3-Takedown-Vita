/* 0x001C8580 — elevado automáticamente de 285 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6CE0(void);
extern void fn_001C6D80(void);
extern void fn_001C6DE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001C8580(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    { extern void xk_cur_chk(const char *); xk_cur_chk("entra 001C8580"); }      /* (5-dic) guarda de la cola 2D (contador > 0x100) */
    { extern void xk_cur_chk(const char *); xk_cur_chk("entra 1C8580"); }
    XB_COV(4096);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1C8580: ;
    /* 1C8580: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8581: mov ebp, esp */
    ebp = esp;
    /* 1C8583: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8586: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1C8589: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C858A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1C858D: cmp dword ptr [0x4a1f20], 2 */
    (void)lf_sub(&fl, U32(0x004A1F20u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8594: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8595: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8596: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1C8599: je 0x1c8699 */
    if (CC_E(fl)) goto L_1C8699;
    /* 1C859F: call 0x1c6ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6CE0)(ecx);
    /* 1C85A4: mov esi, 6 */
    esi = 0x6u;
    /* 1C85A9: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 1C85AC: call 0x1c6de0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C6DE0)(esi);
    /* 1C85B1: mov esi, dword ptr [0x4a1f5c] */
    esi = U32(0x004A1F5Cu, 0);
    /* 1C85B7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C85B9: jbe 0x1c85ce */
    if (CC_BE(fl)) goto L_1C85CE;
    /* 1C85BB: cmp esi, 0xfd */
    (void)lf_sub(&fl, esi, 0xFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C85C1: jbe 0x1c85ce */
    if (CC_BE(fl)) goto L_1C85CE;
    /* 1C85C3: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* 1C85C8: mov esi, dword ptr [0x4a1f5c] */
    esi = U32(0x004A1F5Cu, 0);
L_1C85CE: ;
    /* 1C85CE: mov ecx, 0xff */
    ecx = 0xFFu;
    /* 1C85D3: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C85D5: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 1C85D8: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C85DB: mov ebx, eax */
    ebx = eax;
    /* 1C85DD: sub eax, dword ptr [ebp - 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C85E0: cmova ebx, dword ptr [ebp - 8] */
    if (CC_A(fl)) { ebx = U32((ebp + 0xFFFFFFF8u), 0); }
    /* 1C85E4: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 1C85E7: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C85EA: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 1C85ED: lea ecx, [ecx] */
    ecx = (ecx);
L_1C85F0: ;
    /* 1C85F0: cmp esi, 0xff */
    (void)lf_sub(&fl, esi, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C85F6: jb 0x1c861b */
    if (CC_B(fl)) goto L_1C861B;
    /* 1C85F8: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* 1C85FD: mov dword ptr [ebp - 0xc], 0xff */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0xFFu);
    /* 1C8604: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C8607: mov ebx, eax */
    ebx = eax;
    /* 1C8609: sub eax, dword ptr [ebp - 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C860C: cmova ebx, dword ptr [ebp - 0xc] */
    if (CC_A(fl)) { ebx = U32((ebp + 0xFFFFFFF4u), 0); }
    /* 1C8610: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 1C8613: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1C8616: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 1C8619: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1C861B: ;
    /* 1C861B: lea eax, [esi + esi*2] */
    eax = (esi + esi * 2);
    /* 1C861E: lea eax, [eax*8 + 0x753328] */
    eax = (eax * 8 + 0x753328u);
    /* 1C8625: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 1C8628: lea edx, [eax + edx*8] */
    edx = (eax + edx * 8);
    /* 1C862B: jmp 0x1c8630 */
    goto L_1C8630;
L_1C8630: ;
    /* 1C8630: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1C8633: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8637: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 1C863B: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 1C8640: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8645: addss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x4u), 0);
    /* 1C864A: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C864D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C864F: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1C8654: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C8657: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1C865A: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1C865D: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 1C865F: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 1C8662: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 1C8665: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* 1C8668: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C866B: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* 1C866E: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8671: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8674: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8677: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8679: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1C867C: jb 0x1c8630 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1C8630; }
    /* 1C867E: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C8681: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C8684: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8686: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8688: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C868A: mov dword ptr [0x4a1f5c], esi */
    U32(0x004A1F5Cu, 0) = (uint32_t)(esi);
    /* 1C8690: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1C8693: jg 0x1c85f0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C85F0; }
L_1C8699: ;
    /* 1C8699: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C869A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C869B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C869C: mov esp, ebp */
    esp = ebp;
    /* 1C869E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C869F: ret  */
    goto Lret;
Lret:
    { extern void xk_cur_chk(const char *); xk_cur_chk("sale 1C8580"); }
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
