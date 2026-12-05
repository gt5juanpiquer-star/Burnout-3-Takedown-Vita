/* 0x00322463 — elevado automáticamente de 284 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_0032157A(void);
extern void fn_003215CC(void);
extern void fn_0032CF8E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00322463(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7718);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_322463: ;
    /* 322463: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322464: mov ebp, esp */
    ebp = esp;
    /* 322466: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322467: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322468: mov esi, ecx */
    esi = ecx;
    /* 32246A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32246C: jne 0x322478 */
    if (CC_NE(fl)) goto L_322478;
    /* 32246E: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 322473: jmp 0x32257a */
    goto L_32257A;
L_322478: ;
    /* 322478: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32247C: cmp dword ptr [esi + 0x14cc], 0 */
    (void)lf_sub(&fl, U32((esi + 0x14CCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 322483: jne 0x32248f */
    if (CC_NE(fl)) goto L_32248F;
    /* 322485: mov eax, 0x8015200c */
    eax = 0x8015200Cu;
    /* 32248A: jmp 0x32257a */
    goto L_32257A;
L_32248F: ;
    /* 32248F: mov ecx, dword ptr [esi + 0xd0] */
    ecx = U32((esi + 0xD0u), 0);
    /* 322495: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322496: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 322499: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32249A: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 32249D: mov eax, edi */
    eax = edi;
    /* 32249F: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3224A2: cmp ebx, dword ptr [eax + ecx] */
    (void)lf_sub(&fl, ebx, U32((eax + ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3224A5: jne 0x3224ba */
    if (CC_NE(fl)) goto L_3224BA;
    /* 3224A7: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 3224AA: cmp edx, dword ptr [eax + ecx + 4] */
    (void)lf_sub(&fl, edx, U32((eax + ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3224AE: jne 0x3224ba */
    if (CC_NE(fl)) goto L_3224BA;
    /* 3224B0: mov eax, 0x8015200a */
    eax = 0x8015200Au;
    /* 3224B5: jmp 0x322578 */
    goto L_322578;
L_3224BA: ;
    /* 3224BA: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 3224BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3224BE: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 3224C0: push 0x3f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F0u;
    /* 3224C5: mov ecx, esi */
    ecx = esi;
    /* 3224C7: call 0x32157a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032157A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3224CC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3224CE: jl 0x322578 */
    if (CC_L(fl)) goto L_322578;
    /* 3224D4: lea eax, [edi + edi*8] */
    eax = (edi + edi * 8);
    /* 3224D7: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3224DA: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 3224DD: mov ecx, dword ptr [eax + 0x13a8] */
    ecx = U32((eax + 0x13A8u), 0);
    /* 3224E3: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
    /* 3224E6: mov ecx, dword ptr [eax + 0x13ac] */
    ecx = U32((eax + 0x13ACu), 0);
    /* 3224EC: mov dword ptr [edi + 0x24], ecx */
    U32((edi + 0x24u), 0) = (uint32_t)(ecx);
    /* 3224EF: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3224F2: mov dword ptr [edi + 0x28], ebx */
    U32((edi + 0x28u), 0) = (uint32_t)(ebx);
    /* 3224F5: lea ebx, [eax + 0x13d0] */
    ebx = (eax + 0x13D0u);
    /* 3224FB: mov dword ptr [edi + 0x2c], ecx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 3224FE: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 322500: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322502: jne 0x322516 */
    if (CC_NE(fl)) goto L_322516;
    /* 322504: push 0x8035 */
    esp -= 4;
    P_U32(esp, 0) = 0x8035u;
    /* 322509: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 32250B: mov ecx, esi */
    ecx = esi;
    /* 32250D: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 322512: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 322514: jmp 0x322534 */
    goto L_322534;
L_322516: ;
    /* 322516: mov ebx, eax */
    ebx = eax;
    /* 322518: jmp 0x32251d */
    goto L_32251D;
L_32251A: ;
    /* 32251A: mov ebx, dword ptr [ebx + 0x10] */
    ebx = U32((ebx + 0x10u), 0);
L_32251D: ;
    /* 32251D: cmp dword ptr [ebx + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 322521: jne 0x32251a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32251A; }
    /* 322523: push 0x8035 */
    esp -= 4;
    P_U32(esp, 0) = 0x8035u;
    /* 322528: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 32252A: mov ecx, esi */
    ecx = esi;
    /* 32252C: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 322531: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
L_322534: ;
    /* 322534: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322536: jne 0x32253f */
    if (CC_NE(fl)) goto L_32253F;
    /* 322538: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 32253D: jmp 0x322578 */
    goto L_322578;
L_32253F: ;
    /* 32253F: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 322542: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 322545: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 322548: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
    /* 32254E: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 322551: mov eax, dword ptr [esi + 0x14cc] */
    eax = U32((esi + 0x14CCu), 0);
    /* 322557: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32255A: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 32255F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 322561: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 322563: push dword ptr [esi + 0x14cc] */
    { uint32_t lf_v = U32((esi + 0x14CCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322569: mov ecx, esi */
    ecx = esi;
    /* 32256B: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 322570: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 322572: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322573: call 0x3215cc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_003215CC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 24;
L_322578: ;
    /* 322578: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 322579: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_32257A: ;
    /* 32257A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32257B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32257C: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
