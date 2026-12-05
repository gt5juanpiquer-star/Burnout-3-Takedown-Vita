/* 0x001E6130 — elevado automáticamente de 521 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D9AC0(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_0034FC40(void);
extern void fn_00355B10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001E6130(void)
{
    XB_COV(4673);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_1E6130: ;
    /* 1E6130: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6131: mov ebp, esp */
    ebp = esp;
    /* 1E6133: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6136: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6139: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E613A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E613B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E613D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E613E: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 1E6143: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1E6147: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6148: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E614A: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1E614F: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1E6153: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6156: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6158: mov edx, 0x800 */
    edx = 0x800u;
    /* 1E615D: je 0x1e6240 */
    if (CC_E(fl)) goto L_1E6240;
    /* 1E6163: mov eax, dword ptr [0x75dbc0] */
    eax = U32(0x0075DBC0u, 0);
    /* 1E6168: mov ecx, 4 */
    ecx = 0x4u;
    /* 1E616D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E616F: je 0x1e6189 */
    if (CC_E(fl)) goto L_1E6189;
    /* 1E6171: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1E6176: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6178: mov dword ptr [0x75dbc0], ecx */
    U32(0x0075DBC0u, 0) = (uint32_t)(ecx);
    /* 1E617E: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1E6183: mov dword ptr [0x35d868], ecx */
    U32(0x0035D868u, 0) = (uint32_t)(ecx);
L_1E6189: ;
    /* 1E6189: cmp dword ptr [0x75dbe0], esi */
    (void)lf_sub(&fl, U32(0x0075DBE0u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E618F: je 0x1e61a9 */
    if (CC_E(fl)) goto L_1E61A9;
    /* 1E6191: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1E6196: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6198: mov dword ptr [0x75dbe0], esi */
    U32(0x0075DBE0u, 0) = (uint32_t)(esi);
    /* 1E619E: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1E61A3: mov dword ptr [0x35d870], esi */
    U32(0x0035D870u, 0) = (uint32_t)(esi);
L_1E61A9: ;
    /* 1E61A9: mov edi, dword ptr [0x75dbf0] */
    edi = U32(0x0075DBF0u, 0);
    /* 1E61AF: mov eax, 2 */
    eax = 0x2u;
    /* 1E61B4: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E61B6: je 0x1e61d0 */
    if (CC_E(fl)) goto L_1E61D0;
    /* 1E61B8: mov edi, dword ptr [0x35fef0] */
    edi = U32(0x0035FEF0u, 0);
    /* 1E61BE: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E61C0: mov dword ptr [0x75dbf0], eax */
    U32(0x0075DBF0u, 0) = (uint32_t)(eax);
    /* 1E61C5: mov dword ptr [0x35fef0], edi */
    U32(0x0035FEF0u, 0) = (uint32_t)(edi);
    /* 1E61CB: mov dword ptr [0x35d874], eax */
    U32(0x0035D874u, 0) = (uint32_t)(eax);
L_1E61D0: ;
    /* 1E61D0: cmp dword ptr [0x75dc00], ecx */
    (void)lf_sub(&fl, U32(0x0075DC00u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E61D6: je 0x1e61f2 */
    if (CC_E(fl)) goto L_1E61F2;
    /* 1E61D8: mov edi, dword ptr [0x35fef0] */
    edi = U32(0x0035FEF0u, 0);
    /* 1E61DE: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E61E0: mov dword ptr [0x75dc00], ecx */
    U32(0x0075DC00u, 0) = (uint32_t)(ecx);
    /* 1E61E6: mov dword ptr [0x35fef0], edi */
    U32(0x0035FEF0u, 0) = (uint32_t)(edi);
    /* 1E61EC: mov dword ptr [0x35d878], ecx */
    U32(0x0035D878u, 0) = (uint32_t)(ecx);
L_1E61F2: ;
    /* 1E61F2: cmp dword ptr [0x75dc20], esi */
    (void)lf_sub(&fl, U32(0x0075DC20u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E61F8: je 0x1e6214 */
    if (CC_E(fl)) goto L_1E6214;
    /* 1E61FA: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1E6200: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6202: mov dword ptr [0x75dc20], esi */
    U32(0x0075DC20u, 0) = (uint32_t)(esi);
    /* 1E6208: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1E620E: mov dword ptr [0x35d880], esi */
    U32(0x0035D880u, 0) = (uint32_t)(esi);
L_1E6214: ;
    /* 1E6214: cmp dword ptr [0x75dc30], eax */
    (void)lf_sub(&fl, U32(0x0075DC30u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E621A: je 0x1e6234 */
    if (CC_E(fl)) goto L_1E6234;
    /* 1E621C: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1E6222: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6224: mov dword ptr [0x75dc30], eax */
    U32(0x0075DC30u, 0) = (uint32_t)(eax);
    /* 1E6229: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1E622F: mov dword ptr [0x35d884], eax */
    U32(0x0035D884u, 0) = (uint32_t)(eax);
L_1E6234: ;
    /* 1E6234: mov ecx, dword ptr [0x41b188] */
    ecx = U32(0x0041B188u, 0);
    /* 1E623A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E623B: jmp 0x1e62d0 */
    goto L_1E62D0;
L_1E6240: ;
    /* 1E6240: mov ecx, dword ptr [0x75dbc0] */
    ecx = U32(0x0075DBC0u, 0);
    /* 1E6246: mov eax, 2 */
    eax = 0x2u;
    /* 1E624B: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E624D: je 0x1e6267 */
    if (CC_E(fl)) goto L_1E6267;
    /* 1E624F: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1E6255: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6257: mov dword ptr [0x75dbc0], eax */
    U32(0x0075DBC0u, 0) = (uint32_t)(eax);
    /* 1E625C: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1E6262: mov dword ptr [0x35d868], eax */
    U32(0x0035D868u, 0) = (uint32_t)(eax);
L_1E6267: ;
    /* 1E6267: cmp dword ptr [0x75dbe0], esi */
    (void)lf_sub(&fl, U32(0x0075DBE0u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E626D: je 0x1e6289 */
    if (CC_E(fl)) goto L_1E6289;
    /* 1E626F: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1E6275: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6277: mov dword ptr [0x75dbe0], esi */
    U32(0x0075DBE0u, 0) = (uint32_t)(esi);
    /* 1E627D: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1E6283: mov dword ptr [0x35d870], esi */
    U32(0x0035D870u, 0) = (uint32_t)(esi);
L_1E6289: ;
    /* 1E6289: cmp dword ptr [0x75dc00], eax */
    (void)lf_sub(&fl, U32(0x0075DC00u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E628F: je 0x1e62a9 */
    if (CC_E(fl)) goto L_1E62A9;
    /* 1E6291: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1E6297: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6299: mov dword ptr [0x75dc00], eax */
    U32(0x0075DC00u, 0) = (uint32_t)(eax);
    /* 1E629E: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1E62A4: mov dword ptr [0x35d878], eax */
    U32(0x0035D878u, 0) = (uint32_t)(eax);
L_1E62A9: ;
    /* 1E62A9: cmp dword ptr [0x75dc20], esi */
    (void)lf_sub(&fl, U32(0x0075DC20u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E62AF: je 0x1e62c9 */
    if (CC_E(fl)) goto L_1E62C9;
    /* 1E62B1: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1E62B6: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E62B8: mov dword ptr [0x75dc20], esi */
    U32(0x0075DC20u, 0) = (uint32_t)(esi);
    /* 1E62BE: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1E62C3: mov dword ptr [0x35d880], esi */
    U32(0x0035D880u, 0) = (uint32_t)(esi);
L_1E62C9: ;
    /* 1E62C9: mov edx, dword ptr [0x41b18c] */
    edx = U32(0x0041B18Cu, 0);
    /* 1E62CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1E62D0: ;
    /* 1E62D0: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 1E62D5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E62D8: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1E62DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E62DD: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 1E62E1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E62E2: call 0x355b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355B10)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1E62E7: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E62ED: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 1E62F3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1E62F9: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E62FF: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 1E6305: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1E630B: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E6311: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1E6317: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E631F: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1E6323: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 1E6328: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1E632E: call 0x34fc40 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FC40)(ecx, edx);
    /* 1E6333: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6334: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E6335: mov esp, ebp */
    esp = ebp;
    /* 1E6337: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E6338: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
