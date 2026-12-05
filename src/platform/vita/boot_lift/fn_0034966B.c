/* 0x0034966B — elevado automáticamente de 178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00349515(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034966B(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8368);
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34966B: ;
    /* 34966B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34966C: mov ebp, esp */
    ebp = esp;
    /* 34966E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34966F: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 349672: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 349675: add ebx, 0x24 */
    ebx = lf_add(&fl, ebx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 349678: mov eax, edx */
    eax = edx;
    /* 34967A: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34967C: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34967E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34967F: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349681: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349682: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
L_349684: ;
    /* 349684: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349686: mov ecx, edx */
    ecx = edx;
    /* 349688: je 0x34968d */
    if (CC_E(fl)) goto L_34968D;
    /* 34968A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
L_34968D: ;
    /* 34968D: mov eax, ecx */
    eax = ecx;
    /* 34968F: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 349691: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349693: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349695: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349697: je 0x3496a5 */
    if (CC_E(fl)) goto L_3496A5;
    /* 349699: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 34969C: cmp ecx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34969F: jne 0x349684 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_349684; }
    /* 3496A1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3496A3: jne 0x3496a9 */
    if (CC_NE(fl)) goto L_3496A9;
L_3496A5: ;
    /* 3496A5: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 3496A7: jmp 0x3496ab */
    goto L_3496AB;
L_3496A9: ;
    /* 3496A9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
L_3496AB: ;
    /* 3496AB: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 3496AE: mov esi, ecx */
    esi = ecx;
    /* 3496B0: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3496B2: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3496B4: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3496B6: and esi, ecx */
    esi = lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3496B8: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 3496BB: sub edx, dword ptr [esi + 0xc] */
    edx = lf_sub(&fl, edx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3496BE: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 3496C1: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3496C3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3496C5: jle 0x3496cf */
    if (CC_LE(fl)) goto L_3496CF;
    /* 3496C7: sub dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((edi + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 3496CA: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3496CC: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
L_3496CF: ;
    /* 3496CF: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3496D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3496D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3496D4: call 0x349515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349515)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3496D9: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 3496DC: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
L_3496DF: ;
    /* 3496DF: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 3496E2: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 3496E5: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3496E7: cmp dword ptr [edi + 0xc], eax */
    (void)lf_sub(&fl, U32((edi + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3496EA: jne 0x349701 */
    if (CC_NE(fl)) goto L_349701;
    /* 3496EC: add dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 3496EF: mov edi, esi */
    edi = esi;
    /* 3496F1: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 3496F3: mov eax, esi */
    eax = esi;
    /* 3496F5: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3496F7: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3496F9: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3496FB: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3496FD: mov esi, eax */
    esi = eax;
    /* 3496FF: jne 0x3496df */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3496DF; }
L_349701: ;
    /* 349701: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349704: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349705: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349706: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 349707: jbe 0x349716 */
    if (CC_BE(fl)) goto L_349716;
    /* 349709: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34970C: add dword ptr [eax + 0x88], 0x20000 */
    U32((eax + 0x88u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x88u), 0), 0x20000u, 0xFFFFFFFFu, 0x80000000u));
L_349716: ;
    /* 349716: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 349719: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34971A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
