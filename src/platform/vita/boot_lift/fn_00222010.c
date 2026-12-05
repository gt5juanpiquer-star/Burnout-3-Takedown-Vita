/* 0x00222010 — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002219E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00222010(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5953);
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
L_222010: ;
    /* 222010: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222011: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 222015: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222016: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 22201A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22201B: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 22201F: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 222022: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222024: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222025: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 222029: je 0x222033 */
    if (CC_E(fl)) goto L_222033;
    /* 22202B: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 22202E: cmp dword ptr [esi + 0x78], eax */
    (void)lf_sub(&fl, U32((esi + 0x78u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222031: je 0x22205b */
    if (CC_E(fl)) goto L_22205B;
L_222033: ;
    /* 222033: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 222035: jne 0x222043 */
    if (CC_NE(fl)) goto L_222043;
    /* 222037: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 222039: jne 0x222043 */
    if (CC_NE(fl)) goto L_222043;
    /* 22203B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22203D: je 0x2220c3 */
    if (CC_E(fl)) goto L_2220C3;
L_222043: ;
    /* 222043: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222044: call 0x2219e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002219E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 222049: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 22204C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22204F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222051: je 0x2220c3 */
    if (CC_E(fl)) goto L_2220C3;
    /* 222053: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 222056: cmp dword ptr [esi + 0x78], eax */
    (void)lf_sub(&fl, U32((esi + 0x78u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222059: jne 0x2220c3 */
    if (CC_NE(fl)) goto L_2220C3;
L_22205B: ;
    /* 22205B: mov ecx, dword ptr [esi + 0x7c] */
    ecx = U32((esi + 0x7Cu), 0);
    /* 22205E: add eax, -0xc */
    eax = lf_add(&fl, eax, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 222061: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 222064: lea esi, [ecx + 0xc] */
    esi = (ecx + 0xCu);
    /* 222067: jge 0x222070 */
    if (CC_GE(fl)) goto L_222070;
    /* 222069: mov esi, 0x383480 */
    esi = 0x383480u;
    /* 22206E: jmp 0x222074 */
    goto L_222074;
L_222070: ;
    /* 222070: mov byte ptr [esi + eax], 0 */
    U8((esi + eax), 0) = (uint8_t)(0x0u);
L_222074: ;
    /* 222074: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 222076: je 0x222097 */
    if (CC_E(fl)) goto L_222097;
    /* 222078: movzx ebx, byte ptr [ecx + 2] */
    ebx = U8((ecx + 0x2u), 0);
    /* 22207C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22207E: mov dh, byte ptr [ecx] */
    SET_HI8(edx, U8((ecx), 0));
    /* 222080: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 222083: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 222086: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222088: movzx ebx, byte ptr [ecx + 3] */
    ebx = U8((ecx + 0x3u), 0);
    /* 22208C: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22208F: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222091: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 222095: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
L_222097: ;
    /* 222097: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 222099: je 0x2220b8 */
    if (CC_E(fl)) goto L_2220B8;
    /* 22209B: movzx edi, byte ptr [ecx + 6] */
    edi = U8((ecx + 0x6u), 0);
    /* 22209F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2220A1: mov dh, byte ptr [ecx + 4] */
    SET_HI8(edx, U8((ecx + 0x4u), 0));
    /* 2220A4: mov dl, byte ptr [ecx + 5] */
    SET_LO8(edx, U8((ecx + 0x5u), 0));
    /* 2220A7: movzx ecx, byte ptr [ecx + 7] */
    ecx = U8((ecx + 0x7u), 0);
    /* 2220AB: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2220AE: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2220B0: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2220B3: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2220B5: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
L_2220B8: ;
    /* 2220B8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2220BA: je 0x2220c6 */
    if (CC_E(fl)) goto L_2220C6;
    /* 2220BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2220BD: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* 2220BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2220C0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2220C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2220C2: ret  */
    goto Lret;
L_2220C3: ;
    /* 2220C3: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_2220C6: ;
    /* 2220C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2220C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2220C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2220C9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2220CA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
