#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001C7D20 — elevado automáticamente de 804 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — give every emitted vertex that one colour; `FUN_001C7960` takes a */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6CE0(void);
extern void fn_001C6D80(void);
extern void fn_001C6DE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001C7D20(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    {   extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int); static unsigned nn; uint32_t k;
        if (nn < 8 && U32(0x567534u, 0) == 0x5678C8u) {
            int mal = (F32(a_s0, 0) != F32(a_s0, 0)) || (F32(a_s0, 4) != F32(a_s0, 4));
            for (k = 0; k < a_s1 && k < 8 && !mal; k++) if (F32(eax, 8 * k) != F32(eax, 8 * k) || F32(eax, 8 * k + 4) != F32(eax, 8 * k + 4)) mal = 1;
            if (mal) { char ab[300]; ab[0] = 0; nn++; xk_anillo_txt3(0, ab, 300, 0, 24);
                boot_log("KBD 1C7D20 NaN: offs=%X origen=%X n=%u uv=%X | origen=(%g,%g) off0=(%g,%g) off1=(%g,%g) | %s", eax, a_s0, a_s1, a_s2, F32(a_s0, 0), F32(a_s0, 4), F32(eax, 0), F32(eax, 4), F32(eax, 8), F32(eax, 12), ab); } } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1C7D20: ;
    /* 1C7D20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7D21: mov ebp, esp */
    ebp = esp;
    /* 1C7D23: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7D26: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7D29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7D2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7D2B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7D2C: mov edi, eax */
    edi = eax;
    /* 1C7D2E: cmp dword ptr [0x4a1f20], 2 */
    (void)lf_sub(&fl, U32(0x004A1F20u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7D35: je 0x1c803d */
    if (CC_E(fl)) goto L_1C803D;
    /* 1C7D3B: mov esi, 3 */
    esi = 0x3u;
    /* 1C7D40: call 0x1c6de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6DE0)(esi);
    /* 1C7D45: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* 1C7D4B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7D4D: jbe 0x1c7d62 */
    if (CC_BE(fl)) goto L_1C7D62;
    /* 1C7D4F: cmp ecx, 0xfb */
    (void)lf_sub(&fl, ecx, 0xFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7D55: jbe 0x1c7dae */
    if (CC_BE(fl)) goto L_1C7DAE;
    /* 1C7D57: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6D80)();
    /* 1C7D5C: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
L_1C7D62: ;
    /* 1C7D62: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
L_1C7D65: ;
    /* 1C7D65: mov edx, 0x100 */
    edx = 0x100u;
    /* 1C7D6A: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7D6C: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1C7D70: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C7D73: mov ebx, eax */
    ebx = eax;
    /* 1C7D75: sub eax, dword ptr [esp + 0x14] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C7D79: cmova ebx, dword ptr [esp + 0x14] */
    if (CC_A(fl)) { ebx = P_U32((esp + 0x14u), 0); }
    /* 1C7D7E: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 1C7D82: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1C7D86: movss xmm0, dword ptr [0x3b1a84] */
    xm0.u[0] = U32(0x003B1A84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7D8E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1C7D94: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1C7D98: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7D9C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1C7DA0: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1C7DA4: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 1C7DA9: jmp 0x1c7e60 */
    goto L_1C7E60;
L_1C7DAE: ;
    /* 1C7DAE: lea ebx, [ecx + ecx*2] */
    ebx = (ecx + ecx * 2);
    /* 1C7DB1: shl ebx, 3 */
    ebx = lf_shl(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7DB4: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1C7DB7: lea eax, [ebx + 0x753310] */
    eax = (ebx + 0x753310u);
    /* 1C7DBD: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1C7DBF: mov dword ptr [ebx + 0x753328], ecx */
    U32((ebx + 0x753328u), 0) = (uint32_t)(ecx);
    /* 1C7DC5: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1C7DC8: mov dword ptr [ebx + 0x75332c], edx */
    U32((ebx + 0x75332Cu), 0) = (uint32_t)(edx);
    /* 1C7DCE: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1C7DD1: mov dword ptr [ebx + 0x753330], ecx */
    U32((ebx + 0x753330u), 0) = (uint32_t)(ecx);
    /* 1C7DD7: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1C7DDA: mov dword ptr [ebx + 0x753334], edx */
    U32((ebx + 0x753334u), 0) = (uint32_t)(edx);
    /* 1C7DE0: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1C7DE3: mov dword ptr [ebx + 0x753338], ecx */
    U32((ebx + 0x753338u), 0) = (uint32_t)(ecx);
    /* 1C7DE9: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 1C7DEC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C7DEF: mov dword ptr [ebx + 0x75333c], edx */
    U32((ebx + 0x75333Cu), 0) = (uint32_t)(edx);
    /* 1C7DF5: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7DF9: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 1C7DFD: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1C7E03: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7E08: addss xmm0, dword ptr [edi + 4] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x4u), 0);
    /* 1C7E0D: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1C7E11: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1C7E17: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 1C7E1B: mov dword ptr [ebx + 0x753344], ecx */
    U32((ebx + 0x753344u), 0) = (uint32_t)(ecx);
    /* 1C7E21: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1C7E24: mov dword ptr [ebx + 0x753340], eax */
    U32((ebx + 0x753340u), 0) = (uint32_t)(eax);
    /* 1C7E2A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1C7E2C: mov dword ptr [ebx + 0x753348], edx */
    U32((ebx + 0x753348u), 0) = (uint32_t)(edx);
    /* 1C7E32: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1C7E35: mov dword ptr [ebx + 0x75334c], eax */
    U32((ebx + 0x75334Cu), 0) = (uint32_t)(eax);
    /* 1C7E3B: call 0x1c6ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6CE0)(ecx);
    /* 1C7E40: mov dword ptr [ebx + 0x753350], eax */
    U32((ebx + 0x753350u), 0) = (uint32_t)(eax);
    /* 1C7E46: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C7E4B: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7E4E: mov dword ptr [0x4a1f5c], eax */
    U32(0x004A1F5Cu, 0) = (uint32_t)(eax);
    /* 1C7E53: mov ecx, eax */
    ecx = eax;
    /* 1C7E55: jmp 0x1c7d65 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1C7D65; }
L_1C7E5A: ;
    /* 1C7E5A: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
L_1C7E60: ;
    /* 1C7E60: cmp ecx, 0x100 */
    (void)lf_sub(&fl, ecx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7E66: jb 0x1c7f30 */
    if (CC_B(fl)) goto L_1C7F30;
    /* 1C7E6C: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6D80)();
    /* 1C7E71: mov dword ptr [esp + 0x18], 0xfe */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0xFEu);
    /* 1C7E79: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C7E7C: mov ebx, eax */
    ebx = eax;
    /* 1C7E7E: sub eax, dword ptr [esp + 0x18] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C7E82: cmova ebx, dword ptr [esp + 0x18] */
    if (CC_A(fl)) { ebx = P_U32((esp + 0x18u), 0); }
    /* 1C7E87: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1C7E8B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1C7E8F: mov ecx, dword ptr [0x754af8] */
    ecx = U32(0x00754AF8u, 0);
    /* 1C7E95: mov edx, dword ptr [0x754afc] */
    edx = U32(0x00754AFCu, 0);
    /* 1C7E9B: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 1C7EA0: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1C7EA4: mov eax, dword ptr [0x754b00] */
    eax = U32(0x00754B00u, 0);
    /* 1C7EA9: mov dword ptr [0x753328], ecx */
    U32(0x00753328u, 0) = (uint32_t)(ecx);
    /* 1C7EAF: mov ecx, dword ptr [0x754b04] */
    ecx = U32(0x00754B04u, 0);
    /* 1C7EB5: mov dword ptr [0x75332c], edx */
    U32(0x0075332Cu, 0) = (uint32_t)(edx);
    /* 1C7EBB: mov edx, dword ptr [0x754b08] */
    edx = U32(0x00754B08u, 0);
    /* 1C7EC1: mov dword ptr [0x753330], eax */
    U32(0x00753330u, 0) = (uint32_t)(eax);
    /* 1C7EC6: mov eax, dword ptr [0x754b0c] */
    eax = U32(0x00754B0Cu, 0);
    /* 1C7ECB: mov dword ptr [0x753334], ecx */
    U32(0x00753334u, 0) = (uint32_t)(ecx);
    /* 1C7ED1: mov ecx, dword ptr [0x754b10] */
    ecx = U32(0x00754B10u, 0);
    /* 1C7ED7: mov dword ptr [0x753338], edx */
    U32(0x00753338u, 0) = (uint32_t)(edx);
    /* 1C7EDD: mov edx, dword ptr [0x754b14] */
    edx = U32(0x00754B14u, 0);
    /* 1C7EE3: mov dword ptr [0x75333c], eax */
    U32(0x0075333Cu, 0) = (uint32_t)(eax);
    /* 1C7EE8: mov eax, dword ptr [0x754b18] */
    eax = U32(0x00754B18u, 0);
    /* 1C7EED: mov dword ptr [0x753340], ecx */
    U32(0x00753340u, 0) = (uint32_t)(ecx);
    /* 1C7EF3: mov ecx, dword ptr [0x754b1c] */
    ecx = U32(0x00754B1Cu, 0);
    /* 1C7EF9: mov dword ptr [0x753344], edx */
    U32(0x00753344u, 0) = (uint32_t)(edx);
    /* 1C7EFF: mov edx, dword ptr [0x754b20] */
    edx = U32(0x00754B20u, 0);
    /* 1C7F05: mov dword ptr [0x753348], eax */
    U32(0x00753348u, 0) = (uint32_t)(eax);
    /* 1C7F0A: mov eax, dword ptr [0x754b24] */
    eax = U32(0x00754B24u, 0);
    /* 1C7F0F: mov dword ptr [0x75334c], ecx */
    U32(0x0075334Cu, 0) = (uint32_t)(ecx);
    /* 1C7F15: mov dword ptr [0x4a1f5c], 2 */
    U32(0x004A1F5Cu, 0) = (uint32_t)(0x2u);
    /* 1C7F1F: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* 1C7F25: mov dword ptr [0x753350], edx */
    U32(0x00753350u, 0) = (uint32_t)(edx);
    /* 1C7F2B: mov dword ptr [0x753354], eax */
    U32(0x00753354u, 0) = (uint32_t)(eax);
L_1C7F30: ;
    /* 1C7F30: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1C7F34: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 1C7F37: lea edx, [edx*8 + 0x753328] */
    edx = (edx * 8 + 0x753328u);
    /* 1C7F3E: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1C7F41: lea eax, [edx + ecx*8] */
    eax = (edx + ecx * 8);
    /* 1C7F44: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1C7F48: jmp 0x1c7f50 */
    goto L_1C7F50;
L_1C7F50: ;
    /* 1C7F50: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C7F53: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C7F57: addss xmm1, dword ptr [edi] */
    xm1.f[0] = xm1.f[0] + F32((edi), 0);
    /* 1C7F5B: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1C7F61: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C7F66: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* 1C7F6B: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1C7F6F: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 1C7F75: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1C7F79: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1C7F7B: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C7F7E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1C7F80: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 1C7F83: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1C7F86: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1C7F89: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* 1C7F8C: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 1C7F8F: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1C7F92: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps((esp + 0x40u), &xm1);
    /* 1C7F97: movss xmm1, dword ptr [esp + 0x4c] */
    xm1.u[0] = P_U32((esp + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C7F9D: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1C7FA3: cvttss2si eax, dword ptr [esp + 0x20] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x20u), 0));
    /* 1C7FA9: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C7FAF: mov ecx, eax */
    ecx = eax;
    /* 1C7FB1: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1C7FB7: cvttss2si eax, dword ptr [esp + 0x24] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x24u), 0));
    /* 1C7FBD: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C7FC3: mov ebx, eax */
    ebx = eax;
    /* 1C7FC5: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1C7FCB: cvttss2si eax, dword ptr [esp + 0x28] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x28u), 0));
    /* 1C7FD1: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C7FD7: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C7FDB: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 1C7FE1: cvttss2si eax, dword ptr [esp + 0x2c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x2Cu), 0));
    /* 1C7FE7: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7FEA: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7FEC: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 1C7FF0: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7FF3: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7FF5: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1C7FF8: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7FFB: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7FFD: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1C8001: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 1C8004: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8007: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C800A: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C800D: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8010: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8012: mov dword ptr [ebp + 0x14], ebx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1C8015: jb 0x1c7f50 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1C7F50; }
    /* 1C801B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C801F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C8022: mov ebx, dword ptr [0x4a1f5c] */
    ebx = U32(0x004A1F5Cu, 0);
    /* 1C8028: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C802A: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C802C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C802E: mov dword ptr [0x4a1f5c], ebx */
    U32(0x004A1F5Cu, 0) = (uint32_t)(ebx);
    /* 1C8034: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1C8037: jg 0x1c7e5a */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C7E5A; }
L_1C803D: ;
    /* 1C803D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C803E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C803F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C8040: mov esp, ebp */
    esp = ebp;
    /* 1C8042: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C8043: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
