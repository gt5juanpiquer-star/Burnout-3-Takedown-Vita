/* 0x001C8050 — elevado automáticamente de 546 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — emitted by FUN_001C7C90 (3 verts, one colour) @0x0018F757 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6CE0(void);
extern void fn_001C6D80(void);
extern void fn_001C6DE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001C8050(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    { extern void xk_cur_chk(const char *); xk_cur_chk("entra 001C8050"); }      /* (5-dic) guarda de la cola 2D (contador > 0x100) */
    XB_COV(4094);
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C8050: ;
    /* 1C8050: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8051: mov ebp, esp */
    ebp = esp;
    /* 1C8053: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8056: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8057: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8058: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8059: mov edi, eax */
    edi = eax;
    /* 1C805B: cmp dword ptr [0x4a1f20], 2 */
    (void)lf_sub(&fl, U32(0x004A1F20u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8062: je 0x1c81e2 */
    if (CC_E(fl)) goto L_1C81E2;
    /* 1C8068: call 0x1c6ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6CE0)(ecx);
    /* 1C806D: mov esi, 4 */
    esi = 0x4u;
    /* 1C8072: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1C8075: call 0x1c6de0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C6DE0)(esi);
    /* 1C807A: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* 1C8080: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8082: jbe 0x1c809b */
    if (CC_BE(fl)) goto L_1C809B;
    /* 1C8084: cmp ecx, 0xfb */
    (void)lf_sub(&fl, ecx, 0xFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C808A: jbe 0x1c81e9 */
    if (CC_BE(fl)) goto L_1C81E9;
    /* 1C8090: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* 1C8095: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
L_1C809B: ;
    /* 1C809B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_1C809E: ;
    /* 1C809E: mov eax, 0x100 */
    eax = 0x100u;
    /* 1C80A3: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C80A5: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1C80A8: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C80AB: mov ebx, eax */
    ebx = eax;
    /* 1C80AD: sub eax, dword ptr [ebp - 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C80B0: cmova ebx, dword ptr [ebp - 8] */
    if (CC_A(fl)) { ebx = U32((ebp + 0xFFFFFFF8u), 0); }
    /* 1C80B4: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 1C80B7: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C80BA: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 1C80BD: lea ecx, [ecx] */
    ecx = (ecx);
L_1C80C0: ;
    /* 1C80C0: cmp ecx, 0x100 */
    (void)lf_sub(&fl, ecx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C80C6: jb 0x1c8176 */
    if (CC_B(fl)) goto L_1C8176;
    /* 1C80CC: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* 1C80D1: mov dword ptr [ebp - 0xc], 0xfe */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0xFEu);
    /* 1C80D8: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C80DB: mov ebx, eax */
    ebx = eax;
    /* 1C80DD: sub eax, dword ptr [ebp - 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C80E0: cmova ebx, dword ptr [ebp - 0xc] */
    if (CC_A(fl)) { ebx = U32((ebp + 0xFFFFFFF4u), 0); }
    /* 1C80E4: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 1C80E7: mov ecx, dword ptr [0x754af8] */
    ecx = U32(0x00754AF8u, 0);
    /* 1C80ED: mov eax, dword ptr [0x754afc] */
    eax = U32(0x00754AFCu, 0);
    /* 1C80F2: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C80F5: mov dword ptr [0x753328], ecx */
    U32(0x00753328u, 0) = (uint32_t)(ecx);
    /* 1C80FB: mov ecx, dword ptr [0x754b00] */
    ecx = U32(0x00754B00u, 0);
    /* 1C8101: mov dword ptr [0x75332c], eax */
    U32(0x0075332Cu, 0) = (uint32_t)(eax);
    /* 1C8106: mov eax, dword ptr [0x754b04] */
    eax = U32(0x00754B04u, 0);
    /* 1C810B: mov dword ptr [0x753330], ecx */
    U32(0x00753330u, 0) = (uint32_t)(ecx);
    /* 1C8111: mov ecx, dword ptr [0x754b08] */
    ecx = U32(0x00754B08u, 0);
    /* 1C8117: mov dword ptr [0x753334], eax */
    U32(0x00753334u, 0) = (uint32_t)(eax);
    /* 1C811C: mov eax, dword ptr [0x754b0c] */
    eax = U32(0x00754B0Cu, 0);
    /* 1C8121: mov dword ptr [0x753338], ecx */
    U32(0x00753338u, 0) = (uint32_t)(ecx);
    /* 1C8127: mov ecx, dword ptr [0x754b10] */
    ecx = U32(0x00754B10u, 0);
    /* 1C812D: mov dword ptr [0x75333c], eax */
    U32(0x0075333Cu, 0) = (uint32_t)(eax);
    /* 1C8132: mov eax, dword ptr [0x754b14] */
    eax = U32(0x00754B14u, 0);
    /* 1C8137: mov dword ptr [0x753340], ecx */
    U32(0x00753340u, 0) = (uint32_t)(ecx);
    /* 1C813D: mov ecx, dword ptr [0x754b18] */
    ecx = U32(0x00754B18u, 0);
    /* 1C8143: mov dword ptr [0x753344], eax */
    U32(0x00753344u, 0) = (uint32_t)(eax);
    /* 1C8148: mov eax, dword ptr [0x754b1c] */
    eax = U32(0x00754B1Cu, 0);
    /* 1C814D: mov dword ptr [0x753348], ecx */
    U32(0x00753348u, 0) = (uint32_t)(ecx);
    /* 1C8153: mov ecx, dword ptr [0x754b20] */
    ecx = U32(0x00754B20u, 0);
    /* 1C8159: mov dword ptr [0x75334c], eax */
    U32(0x0075334Cu, 0) = (uint32_t)(eax);
    /* 1C815E: mov eax, dword ptr [0x754b24] */
    eax = U32(0x00754B24u, 0);
    /* 1C8163: mov dword ptr [0x753350], ecx */
    U32(0x00753350u, 0) = (uint32_t)(ecx);
    /* 1C8169: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 1C816C: mov dword ptr [0x753354], eax */
    U32(0x00753354u, 0) = (uint32_t)(eax);
    /* 1C8171: mov ecx, 2 */
    ecx = 0x2u;
L_1C8176: ;
    /* 1C8176: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 1C8179: lea eax, [eax*8 + 0x753328] */
    eax = (eax * 8 + 0x753328u);
    /* 1C8180: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* 1C8183: lea edx, [eax + edx*8] */
    edx = (eax + edx * 8);
    /* 1C8186: jmp 0x1c8190 */
    goto L_1C8190;
L_1C8190: ;
    /* 1C8190: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8194: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 1C8198: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 1C819D: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C81A2: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* 1C81A7: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C81AA: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1C81AC: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1C81B1: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C81B4: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 1C81B7: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C81BA: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* 1C81BD: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C81C0: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C81C3: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C81C5: jb 0x1c8190 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1C8190; }
    /* 1C81C7: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C81CA: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C81CD: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C81CF: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C81D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C81D3: mov dword ptr [0x4a1f5c], ecx */
    U32(0x004A1F5Cu, 0) = (uint32_t)(ecx);
    /* 1C81D9: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1C81DC: jg 0x1c80c0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C80C0; }
L_1C81E2: ;
    /* 1C81E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C81E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C81E4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C81E5: mov esp, ebp */
    esp = ebp;
    /* 1C81E7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C81E8: ret  */
    goto Lret;
L_1C81E9: ;
    /* 1C81E9: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 1C81EC: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C81EF: lea edx, [eax + 0x753310] */
    edx = (eax + 0x753310u);
    /* 1C81F5: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1C81F7: mov dword ptr [eax + 0x753328], esi */
    U32((eax + 0x753328u), 0) = (uint32_t)(esi);
    /* 1C81FD: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 1C8200: mov dword ptr [eax + 0x75332c], esi */
    U32((eax + 0x75332Cu), 0) = (uint32_t)(esi);
    /* 1C8206: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 1C8209: mov dword ptr [eax + 0x753330], esi */
    U32((eax + 0x753330u), 0) = (uint32_t)(esi);
    /* 1C820F: mov esi, dword ptr [edx + 0xc] */
    esi = U32((edx + 0xCu), 0);
    /* 1C8212: mov dword ptr [eax + 0x753334], esi */
    U32((eax + 0x753334u), 0) = (uint32_t)(esi);
    /* 1C8218: mov esi, dword ptr [edx + 0x10] */
    esi = U32((edx + 0x10u), 0);
    /* 1C821B: mov dword ptr [eax + 0x753338], esi */
    U32((eax + 0x753338u), 0) = (uint32_t)(esi);
    /* 1C8221: mov edx, dword ptr [edx + 0x14] */
    edx = U32((edx + 0x14u), 0);
    /* 1C8224: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1C8227: mov dword ptr [eax + 0x75333c], edx */
    U32((eax + 0x75333Cu), 0) = (uint32_t)(edx);
    /* 1C822D: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8231: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 1C8235: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 1C823A: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C823F: addss xmm0, dword ptr [edi + 4] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x4u), 0);
    /* 1C8244: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1C8247: mov dword ptr [eax + 0x753340], edx */
    U32((eax + 0x753340u), 0) = (uint32_t)(edx);
    /* 1C824D: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 1C8252: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C8255: mov dword ptr [eax + 0x753344], edx */
    U32((eax + 0x753344u), 0) = (uint32_t)(edx);
    /* 1C825B: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C825E: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8261: mov dword ptr [eax + 0x753350], edx */
    U32((eax + 0x753350u), 0) = (uint32_t)(edx);
    /* 1C8267: mov dword ptr [0x4a1f5c], ecx */
    U32(0x004A1F5Cu, 0) = (uint32_t)(ecx);
    /* 1C826D: jmp 0x1c809e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1C809E; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
