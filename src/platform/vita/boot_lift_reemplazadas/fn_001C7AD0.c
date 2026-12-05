#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001C7AD0 — elevado automáticamente de 583 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_001C7430` (rect batch) and `FUN_001C7710` (strip batch) call || 0x000501C0) call the strip batcher `FUN_001C7710`, batch kind 2, whose */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern float xb_xm0_ret;
extern void fn_001C6CE0(void);
extern void fn_001C6D80(void);
extern void fn_001C6DE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001C7AD0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    {   extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int); static unsigned nn; uint32_t k;
        if (nn < 10 && U32(0x567534u, 0) == 0x5678C8u) {
            int mal = (F32(a_s0, 0) != F32(a_s0, 0)) || (F32(a_s0, 4) != F32(a_s0, 4));
            for (k = 0; k < a_s1 && k < 8 && !mal; k++) if (F32(eax, 8 * k) != F32(eax, 8 * k) || F32(eax, 8 * k + 4) != F32(eax, 8 * k + 4)) mal = 1;
            if (mal) { char ab[300]; ab[0] = 0; nn++; xk_anillo_txt3(0, ab, 300, 0, 24);
                boot_log("KBD 1C7AD0 NaN: offs=%X origen=%X n=%u uv=%X | origen=(%g,%g) off0=(%g,%g) off1=(%g,%g) | %s", eax, a_s0, a_s1, a_s2, F32(a_s0, 0), F32(a_s0, 4), F32(eax, 0), F32(eax, 4), F32(eax, 8), F32(eax, 12), ab); } } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1C7AD0: ;
    /* 1C7AD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7AD1: mov ebp, esp */
    ebp = esp;
    /* 1C7AD3: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7AD6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7AD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7AD8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C7AD9: mov edi, eax */
    edi = eax;
    /* 1C7ADB: mov eax, dword ptr [0x4a1f20] */
    eax = U32(0x004A1F20u, 0);
    /* 1C7AE0: mov esi, 2 */
    esi = 0x2u;
    /* 1C7AE5: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7AE7: je 0x1c7c73 */
    if (CC_E(fl)) goto L_1C7C73;
    /* 1C7AED: call 0x1c6ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6CE0)(ecx);
    /* 1C7AF2: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1C7AF5: call 0x1c6de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6DE0)(esi);
    /* 1C7AFA: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* 1C7B00: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7B02: jbe 0x1c7b1b */
    if (CC_BE(fl)) goto L_1C7B1B;
    /* 1C7B04: cmp ecx, 0xfb */
    (void)lf_sub(&fl, ecx, 0xFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7B0A: jbe 0x1c7c7a */
    if (CC_BE(fl)) goto L_1C7C7A;
    /* 1C7B10: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6D80)();
    /* 1C7B15: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
L_1C7B1B: ;
    /* 1C7B1B: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1C7B1E: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
L_1C7B21: ;
    /* 1C7B21: mov eax, 0x100 */
    eax = 0x100u;
    /* 1C7B26: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7B28: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1C7B2B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C7B2E: mov ebx, eax */
    ebx = eax;
    /* 1C7B30: sub eax, dword ptr [ebp - 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C7B33: cmova ebx, dword ptr [ebp - 8] */
    if (CC_A(fl)) { ebx = U32((ebp + 0xFFFFFFF8u), 0); }
    /* 1C7B37: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 1C7B3A: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C7B3D: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
L_1C7B40: ;
    /* 1C7B40: cmp ecx, 0x100 */
    (void)lf_sub(&fl, ecx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7B46: jb 0x1c7bfd */
    if (CC_B(fl)) goto L_1C7BFD;
    /* 1C7B4C: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6D80)();
    /* 1C7B51: mov dword ptr [ebp - 0xc], 0xfe */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0xFEu);
    /* 1C7B58: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C7B5B: mov ebx, eax */
    ebx = eax;
    /* 1C7B5D: sub eax, dword ptr [ebp - 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C7B60: cmova ebx, dword ptr [ebp - 0xc] */
    if (CC_A(fl)) { ebx = U32((ebp + 0xFFFFFFF4u), 0); }
    /* 1C7B64: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 1C7B67: mov ecx, dword ptr [0x754af8] */
    ecx = U32(0x00754AF8u, 0);
    /* 1C7B6D: mov edx, dword ptr [0x754afc] */
    edx = U32(0x00754AFCu, 0);
    /* 1C7B73: mov eax, dword ptr [0x754b00] */
    eax = U32(0x00754B00u, 0);
    /* 1C7B78: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C7B7B: mov dword ptr [0x753328], ecx */
    U32(0x00753328u, 0) = (uint32_t)(ecx);
    /* 1C7B81: mov ecx, dword ptr [0x754b04] */
    ecx = U32(0x00754B04u, 0);
    /* 1C7B87: mov dword ptr [0x75332c], edx */
    U32(0x0075332Cu, 0) = (uint32_t)(edx);
    /* 1C7B8D: mov edx, dword ptr [0x754b08] */
    edx = U32(0x00754B08u, 0);
    /* 1C7B93: mov dword ptr [0x753330], eax */
    U32(0x00753330u, 0) = (uint32_t)(eax);
    /* 1C7B98: mov eax, dword ptr [0x754b0c] */
    eax = U32(0x00754B0Cu, 0);
    /* 1C7B9D: mov dword ptr [0x753334], ecx */
    U32(0x00753334u, 0) = (uint32_t)(ecx);
    /* 1C7BA3: mov ecx, dword ptr [0x754b10] */
    ecx = U32(0x00754B10u, 0);
    /* 1C7BA9: mov dword ptr [0x753338], edx */
    U32(0x00753338u, 0) = (uint32_t)(edx);
    /* 1C7BAF: mov edx, dword ptr [0x754b14] */
    edx = U32(0x00754B14u, 0);
    /* 1C7BB5: mov dword ptr [0x75333c], eax */
    U32(0x0075333Cu, 0) = (uint32_t)(eax);
    /* 1C7BBA: mov eax, dword ptr [0x754b18] */
    eax = U32(0x00754B18u, 0);
    /* 1C7BBF: mov dword ptr [0x753340], ecx */
    U32(0x00753340u, 0) = (uint32_t)(ecx);
    /* 1C7BC5: mov ecx, dword ptr [0x754b1c] */
    ecx = U32(0x00754B1Cu, 0);
    /* 1C7BCB: mov dword ptr [0x753344], edx */
    U32(0x00753344u, 0) = (uint32_t)(edx);
    /* 1C7BD1: mov edx, dword ptr [0x754b20] */
    edx = U32(0x00754B20u, 0);
    /* 1C7BD7: mov dword ptr [0x753348], eax */
    U32(0x00753348u, 0) = (uint32_t)(eax);
    /* 1C7BDC: mov eax, dword ptr [0x754b24] */
    eax = U32(0x00754B24u, 0);
    /* 1C7BE1: mov dword ptr [0x75334c], ecx */
    U32(0x0075334Cu, 0) = (uint32_t)(ecx);
    /* 1C7BE7: mov dword ptr [0x753350], edx */
    U32(0x00753350u, 0) = (uint32_t)(edx);
    /* 1C7BED: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1C7BF0: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 1C7BF3: mov dword ptr [0x753354], eax */
    U32(0x00753354u, 0) = (uint32_t)(eax);
    /* 1C7BF8: mov ecx, 2 */
    ecx = 0x2u;
L_1C7BFD: ;
    /* 1C7BFD: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 1C7C00: lea eax, [eax*8 + 0x753328] */
    eax = (eax * 8 + 0x753328u);
    /* 1C7C07: lea ebx, [ebx + ebx*2] */
    ebx = (ebx + ebx * 2);
    /* 1C7C0A: lea ebx, [eax + ebx*8] */
    ebx = (eax + ebx * 8);
    /* 1C7C0D: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
L_1C7C10: ;
    /* 1C7C10: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7C14: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 1C7C18: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 1C7C1D: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7C22: addss xmm0, dword ptr [edx + 4] */
    xm0.f[0] = xm0.f[0] + F32((edx + 0x4u), 0);
    /* 1C7C27: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C7C2A: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1C7C2C: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1C7C31: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C7C34: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 1C7C37: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 1C7C39: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 1C7C3C: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 1C7C3F: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* 1C7C42: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C7C45: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* 1C7C48: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C7C4B: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7C4E: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7C51: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7C54: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7C56: jb 0x1c7c10 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1C7C10; }
    /* 1C7C58: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C7C5B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C7C5E: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7C60: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7C62: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7C64: mov dword ptr [0x4a1f5c], ecx */
    U32(0x004A1F5Cu, 0) = (uint32_t)(ecx);
    /* 1C7C6A: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1C7C6D: jg 0x1c7b40 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C7B40; }
L_1C7C73: ;
    /* 1C7C73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C7C74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C7C75: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C7C76: mov esp, ebp */
    esp = ebp;
    /* 1C7C78: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C7C79: ret  */
    goto Lret;
L_1C7C7A: ;
    /* 1C7C7A: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 1C7C7D: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7C80: lea edx, [eax + 0x753310] */
    edx = (eax + 0x753310u);
    /* 1C7C86: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1C7C88: mov dword ptr [eax + 0x753328], esi */
    U32((eax + 0x753328u), 0) = (uint32_t)(esi);
    /* 1C7C8E: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 1C7C91: mov dword ptr [eax + 0x75332c], esi */
    U32((eax + 0x75332Cu), 0) = (uint32_t)(esi);
    /* 1C7C97: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 1C7C9A: mov dword ptr [eax + 0x753330], esi */
    U32((eax + 0x753330u), 0) = (uint32_t)(esi);
    /* 1C7CA0: mov esi, dword ptr [edx + 0xc] */
    esi = U32((edx + 0xCu), 0);
    /* 1C7CA3: mov dword ptr [eax + 0x753334], esi */
    U32((eax + 0x753334u), 0) = (uint32_t)(esi);
    /* 1C7CA9: mov esi, dword ptr [edx + 0x10] */
    esi = U32((edx + 0x10u), 0);
    /* 1C7CAC: mov dword ptr [eax + 0x753338], esi */
    U32((eax + 0x753338u), 0) = (uint32_t)(esi);
    /* 1C7CB2: mov edx, dword ptr [edx + 0x14] */
    edx = U32((edx + 0x14u), 0);
    /* 1C7CB5: mov dword ptr [eax + 0x75333c], edx */
    U32((eax + 0x75333Cu), 0) = (uint32_t)(edx);
    /* 1C7CBB: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1C7CBE: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7CC2: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 1C7CC6: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 1C7CCB: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C7CD0: addss xmm0, dword ptr [edi + 4] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x4u), 0);
    /* 1C7CD5: mov esi, dword ptr [ebp - 0x18] */
    esi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1C7CD8: mov dword ptr [eax + 0x753340], esi */
    U32((eax + 0x753340u), 0) = (uint32_t)(esi);
    /* 1C7CDE: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 1C7CE3: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C7CE6: mov dword ptr [eax + 0x753344], esi */
    U32((eax + 0x753344u), 0) = (uint32_t)(esi);
    /* 1C7CEC: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1C7CEF: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 1C7CF1: mov dword ptr [eax + 0x753348], ebx */
    U32((eax + 0x753348u), 0) = (uint32_t)(ebx);
    /* 1C7CF7: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 1C7CFA: mov dword ptr [eax + 0x75334c], ebx */
    U32((eax + 0x75334Cu), 0) = (uint32_t)(ebx);
    /* 1C7D00: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C7D03: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C7D06: mov dword ptr [eax + 0x753350], ebx */
    U32((eax + 0x753350u), 0) = (uint32_t)(ebx);
    /* 1C7D0C: mov dword ptr [0x4a1f5c], ecx */
    U32(0x004A1F5Cu, 0) = (uint32_t)(ecx);
    /* 1C7D12: jmp 0x1c7b21 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1C7B21; }
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
