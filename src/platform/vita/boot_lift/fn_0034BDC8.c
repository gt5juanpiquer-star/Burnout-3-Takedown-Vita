/* 0x0034BDC8 — elevado automáticamente de 350 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033CB11(void);
extern void fn_0033F819(void);
extern void fn_00341E24(void);
extern void fn_00341F38(void);
extern void fn_0034BC8C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034BDC8(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8413);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_34BDC8: ;
    /* 34BDC8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BDC9: mov ebp, esp */
    ebp = esp;
    /* 34BDCB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BDCC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BDCD: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 34BDD0: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BDD3: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34BDD6: jb 0x34bf21 */
    if (CC_B(fl)) goto L_34BF21;
    /* 34BDDC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BDDD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BDDE: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 34BDE1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BDE2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BDE3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BDE5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BDE6: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 34BDEB: cmp eax, 0xffff */
    (void)lf_sub(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34BDF0: jne 0x34bf1f */
    if (CC_NE(fl)) goto L_34BF1F;
    /* 34BDF6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34BDF9: test byte ptr [eax + 0xb], 3 */
    (void)lf_logic(&fl, U8((eax + 0xBu), 0) & 0x3u, 0xFFu, 0x80u);
    /* 34BDFD: jne 0x34bf1f */
    if (CC_NE(fl)) goto L_34BF1F;
    /* 34BE03: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 34BE05: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 34BE08: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34BE0B: jne 0x34be82 */
    if (CC_NE(fl)) goto L_34BE82;
    /* 34BE0D: cmp byte ptr [edx + 0x8c8], 0x16 */
    (void)lf_sub(&fl, U8((edx + 0x8C8u), 0), 0x16u, 0xFFu, 0x80u);
    /* 34BE14: je 0x34be82 */
    if (CC_E(fl)) goto L_34BE82;
    /* 34BE16: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 34BE19: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 34BE1B: je 0x34be29 */
    if (CC_E(fl)) goto L_34BE29;
    /* 34BE1D: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 34BE1F: je 0x34be29 */
    if (CC_E(fl)) goto L_34BE29;
    /* 34BE21: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 34BE23: je 0x34be29 */
    if (CC_E(fl)) goto L_34BE29;
    /* 34BE25: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 34BE27: jne 0x34be82 */
    if (CC_NE(fl)) goto L_34BE82;
L_34BE29: ;
    /* 34BE29: sub edi, 8 */
    edi = lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BE2C: cmp edi, 0x14 */
    (void)lf_sub(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BE2F: jb 0x34bf1f */
    if (CC_B(fl)) goto L_34BF1F;
    /* 34BE35: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BE37: mov al, byte ptr [esi + 8] */
    SET_LO8(eax, U8((esi + 0x8u), 0));
    /* 34BE3A: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 34BE3C: and cl, 0xf0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xF0u, 0xFFu, 0x80u));
    /* 34BE3F: cmp cl, 0x40 */
    (void)lf_sub(&fl, LO8(ecx), 0x40u, 0xFFu, 0x80u);
    /* 34BE42: jne 0x34be4c */
    if (CC_NE(fl)) goto L_34BE4C;
    /* 34BE44: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34BE47: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BE4A: jmp 0x34be4e */
    goto L_34BE4E;
L_34BE4C: ;
    /* 34BE4C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_34BE4E: ;
    /* 34BE4E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BE50: je 0x34bf1f */
    if (CC_E(fl)) goto L_34BF1F;
    /* 34BE56: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* 34BE59: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BE5B: jb 0x34bf1f */
    if (CC_B(fl)) goto L_34BF1F;
    /* 34BE61: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BE64: jne 0x34bf1f */
    if (CC_NE(fl)) goto L_34BF1F;
    /* 34BE6A: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BE6D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34BE70: push dword ptr [eax + 0xc] */
    { uint32_t lf_v = U32((eax + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BE73: mov ecx, edx */
    ecx = edx;
    /* 34BE75: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BE78: call 0x33cb11 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_0033CB11)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 34BE7D: jmp 0x34bf1f */
    goto L_34BF1F;
L_34BE82: ;
    /* 34BE82: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 34BE85: jne 0x34bf1f */
    if (CC_NE(fl)) goto L_34BF1F;
    /* 34BE8B: test byte ptr [edx + 0x8cc], 2 */
    (void)lf_logic(&fl, U8((edx + 0x8CCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34BE92: je 0x34bf1f */
    if (CC_E(fl)) goto L_34BF1F;
    /* 34BE98: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 34BE9B: lea ecx, [esi + 0xc] */
    ecx = (esi + 0xCu);
    /* 34BE9E: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 34BEA1: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 34BEA6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BEA8: je 0x34bf1f */
    if (CC_E(fl)) goto L_34BF1F;
    /* 34BEAA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BEAC: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 34BEAE: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34BEB1: lea eax, [eax*4 - 0x14] */
    eax = (eax * 4 + 0xFFFFFFECu);
    /* 34BEB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BEBA: ja 0x34bf1f */
    if (CC_A(fl)) goto L_34BF1F;
    /* 34BEBC: cmp edi, 0x48 */
    (void)lf_sub(&fl, edi, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BEBF: ja 0x34bf1f */
    if (CC_A(fl)) goto L_34BF1F;
    /* 34BEC1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34BEC4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BEC5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BEC6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BEC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BEC8: push 0x10040001 */
    esp -= 4;
    P_U32(esp, 0) = 0x10040001u;
    /* 34BECD: push 0x6b54454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6B54454Eu;
    /* 34BED2: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 34BED7: mov ebx, eax */
    ebx = eax;
    /* 34BED9: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BEDB: je 0x34bf1f */
    if (CC_E(fl)) goto L_34BF1F;
    /* 34BEDD: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 34BEDF: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BEE2: lea ecx, [edi + 0x14] */
    ecx = (edi + 0x14u);
    /* 34BEE5: mov edx, ecx */
    edx = ecx;
    /* 34BEE7: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BEEA: mov edi, eax */
    edi = eax;
    /* 34BEEC: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34BEEE: mov ecx, edx */
    ecx = edx;
    /* 34BEF0: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BEF3: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34BEF5: lea esi, [eax + 0x14] */
    esi = (eax + 0x14u);
    /* 34BEF8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BEFA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BEFB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BEFC: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 34BEFF: mov word ptr [esi + 2], di */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(edi));
    /* 34BF03: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 34BF08: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34BF0B: not eax */
    eax = ~eax;
    /* 34BF0D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BF0E: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 34BF12: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34BF15: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34BF17: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BF19: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BF1A: call 0x33f819 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033F819)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_34BF1F: ;
    /* 34BF1F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34BF20: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_34BF21: ;
    /* 34BF21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34BF22: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34BF23: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
