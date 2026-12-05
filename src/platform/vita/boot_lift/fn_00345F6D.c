/* 0x00345F6D — elevado automáticamente de 437 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341ADC(void);
extern void fn_00341E24(void);
extern void fn_00348AD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00345F6D(uint32_t ecx)
{
    XB_COV(8322);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_345F6D: ;
    /* 345F6D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345F6E: mov ebp, esp */
    ebp = esp;
    /* 345F70: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 345F73: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345F74: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345F76: mov ebx, ecx */
    ebx = ecx;
    /* 345F78: cmp byte ptr [ebx + 0x8c8], 0x11 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x11u, 0xFFu, 0x80u);
    /* 345F7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345F80: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 345F83: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345F84: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 345F87: lea eax, [ebx + 0xa0a] */
    eax = (ebx + 0xA0Au);
    /* 345F8D: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_345F90: ;
    /* 345F90: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 345F92: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345F93: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 345F95: jne 0x345f90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_345F90; }
    /* 345F97: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345F99: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345F9B: cmp dword ptr [ebp - 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345F9E: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 345FA1: je 0x345fa8 */
    if (CC_E(fl)) goto L_345FA8;
    /* 345FA3: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 345FA6: jmp 0x345fb0 */
    goto L_345FB0;
L_345FA8: ;
    /* 345FA8: mov eax, dword ptr [ebx + 0xa34] */
    eax = U32((ebx + 0xA34u), 0);
    /* 345FAE: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
L_345FB0: ;
    /* 345FB0: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 345FB3: cmp dword ptr [ebp - 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345FB6: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 345FB9: je 0x345fcd */
    if (CC_E(fl)) goto L_345FCD;
    /* 345FBB: cmp byte ptr [ebx + 0x8c9], 0 */
    (void)lf_sub(&fl, U8((ebx + 0x8C9u), 0), 0x0u, 0xFFu, 0x80u);
    /* 345FC2: jbe 0x345fcd */
    if (CC_BE(fl)) goto L_345FCD;
    /* 345FC4: mov dword ptr [ebp - 8], 2 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x2u);
    /* 345FCB: jmp 0x345fd8 */
    goto L_345FD8;
L_345FCD: ;
    /* 345FCD: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 345FD4: jmp 0x345fd8 */
    goto L_345FD8;
L_345FD6: ;
    /* 345FD6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_345FD8: ;
    /* 345FD8: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 345FDB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345FDC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345FDD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345FDE: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 345FE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345FE2: push 0x4040000 */
    esp -= 4;
    P_U32(esp, 0) = 0x4040000u;
    /* 345FE7: push 0x4954454e */
    esp -= 4;
    P_U32(esp, 0) = 0x4954454Eu;
    /* 345FEC: mov ecx, ebx */
    ecx = ebx;
    /* 345FEE: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 345FF3: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345FF5: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 345FF8: je 0x34611d */
    if (CC_E(fl)) goto L_34611D;
    /* 345FFE: mov ecx, eax */
    ecx = eax;
    /* 346000: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 346005: cmp dword ptr [ebp - 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 346008: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 34600B: lea edx, [eax + 0x14] */
    edx = (eax + 0x14u);
    /* 34600E: je 0x34601b */
    if (CC_E(fl)) goto L_34601B;
    /* 346010: or dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 346013: or word ptr [eax + 4], 0xffff */
    U16((eax + 0x4u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x4u), 0) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 346019: jmp 0x346026 */
    goto L_346026;
L_34601B: ;
    /* 34601B: lea esi, [ebx + 0xa54] */
    esi = (ebx + 0xA54u);
    /* 346021: mov edi, eax */
    edi = eax;
    /* 346023: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 346024: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
L_346026: ;
    /* 346026: lea esi, [ebx + 0x1e0] */
    esi = (ebx + 0x1E0u);
    /* 34602C: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 34602F: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 346030: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 346032: test byte ptr [ebx + 0x8cc], 0x80 */
    (void)lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 346039: jne 0x346046 */
    if (CC_NE(fl)) goto L_346046;
    /* 34603B: cmp dword ptr [ebp - 8], 2 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34603F: mov ecx, 0x6388 */
    ecx = 0x6388u;
    /* 346044: jne 0x34604b */
    if (CC_NE(fl)) goto L_34604B;
L_346046: ;
    /* 346046: mov ecx, 0x123c */
    ecx = 0x123Cu;
L_34604B: ;
    /* 34604B: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34604F: mov word ptr [eax + 0xc], cx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 346053: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 346056: and word ptr [eax + 0x10], 0 */
    U16((eax + 0x10u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x10u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 34605B: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 34605D: and cl, 0xf0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xF0u, 0xFFu, 0x80u));
    /* 346060: add cl, 0x19 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0x19u, 0xFFu, 0x80u));
    /* 346063: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 346067: mov byte ptr [eax + 0xf], cl */
    U8((eax + 0xFu), 0) = (uint8_t)(LO8(ecx));
    /* 34606A: mov byte ptr [eax + 0xe], 0x11 */
    U8((eax + 0xEu), 0) = (uint8_t)(0x11u);
    /* 34606E: mov ax, word ptr [ebp - 0x10] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF0u), 0));
    /* 346072: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 346074: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 346076: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 346079: mov word ptr [eax + 0x12], cx */
    U16((eax + 0x12u), 0) = (uint16_t)(LO16(ecx));
    /* 34607D: je 0x3460b0 */
    if (CC_E(fl)) goto L_3460B0;
    /* 34607F: mov ax, word ptr [ebp - 0xc] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF4u), 0));
    /* 346083: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 346085: mov word ptr [edx], 0x101 */
    U16((edx), 0) = (uint16_t)(0x101u);
    /* 34608A: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 34608D: lea esi, [ebx + 0xa0a] */
    esi = (ebx + 0xA0Au);
    /* 346093: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 346095: mov word ptr [edx + 2], cx */
    U16((edx + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 346099: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 34609C: mov eax, ecx */
    eax = ecx;
    /* 34609E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3460A1: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3460A3: mov ecx, eax */
    ecx = eax;
    /* 3460A5: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3460A8: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3460AA: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* 3460AE: jmp 0x3460d3 */
    goto L_3460D3;
L_3460B0: ;
    /* 3460B0: mov eax, dword ptr [ebx + 0xa34] */
    eax = U32((ebx + 0xA34u), 0);
    /* 3460B6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3460B8: lea esi, [eax + 4] */
    esi = (eax + 0x4u);
    /* 3460BB: mov eax, ecx */
    eax = ecx;
    /* 3460BD: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3460C0: mov edi, edx */
    edi = edx;
    /* 3460C2: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3460C4: mov ecx, eax */
    ecx = eax;
    /* 3460C6: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3460C9: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3460CB: mov eax, dword ptr [ebx + 0xa34] */
    eax = U32((ebx + 0xA34u), 0);
    /* 3460D1: add edx, dword ptr [eax] */
    edx = lf_add(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
L_3460D3: ;
    /* 3460D3: mov ax, 4 */
    SET_LO16(eax, 0x4u);
    /* 3460D7: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 3460D9: mov word ptr [edx], 0x301 */
    U16((edx), 0) = (uint16_t)(0x301u);
    /* 3460DE: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 3460E0: mov word ptr [edx + 2], cx */
    U16((edx + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 3460E4: mov eax, dword ptr [ebx + 0xa7c] */
    eax = U32((ebx + 0xA7Cu), 0);
    /* 3460EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3460EB: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 3460EE: mov eax, esp */
    eax = esp;
    /* 3460F0: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3460F3: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3460F6: mov ecx, ebx */
    ecx = ebx;
    /* 3460F8: call 0x348ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00348AD0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3460FD: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 346100: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346102: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346104: and eax, 0xffff4000 */
    eax = lf_logic(&fl, eax & 0xFFFF4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 346109: add eax, 0x10000 */
    eax = lf_add(&fl, eax, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34610E: or dword ptr [ebx + 0xa78], eax */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 346114: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 346117: jne 0x345fd6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_345FD6; }
L_34611D: ;
    /* 34611D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34611E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34611F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 346120: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 346121: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
