/* 0x00345CAA — elevado automáticamente de 562 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033F819(void);
extern void fn_00341AF0(void);
extern void fn_00341E24(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00345CAA(uint32_t ecx)
{
    XB_COV(8320);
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_345CAA: ;
    /* 345CAA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345CAB: mov ebp, esp */
    ebp = esp;
    /* 345CAD: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 345CB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345CB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345CB2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345CB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345CB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345CB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345CB7: push 0x1ec */
    esp -= 4;
    P_U32(esp, 0) = 0x1ECu;
    /* 345CBC: push 0x10040003 */
    esp -= 4;
    P_U32(esp, 0) = 0x10040003u;
    /* 345CC1: push 0x6a54454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6A54454Eu;
    /* 345CC6: mov ebx, ecx */
    ebx = ecx;
    /* 345CC8: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 345CCD: mov ecx, eax */
    ecx = eax;
    /* 345CCF: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345CD1: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 345CD4: je 0x345ed8 */
    if (CC_E(fl)) goto L_345ED8;
    /* 345CDA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345CDB: call 0x341af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341AF0)(ecx);
    /* 345CE0: lea edx, [eax + 8] */
    edx = (eax + 0x8u);
    /* 345CE3: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 345CE6: lea eax, [edx + 0xf0] */
    eax = (edx + 0xF0u);
    /* 345CEC: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 345CEF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345CF1: push 0x7b */
    esp -= 4;
    P_U32(esp, 0) = 0x7Bu;
    /* 345CF3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 345CF4: mov edi, edx */
    edi = edx;
    /* 345CF6: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 345CF8: mov byte ptr [edx], 1 */
    U8((edx), 0) = (uint8_t)(0x1u);
    /* 345CFB: mov byte ptr [edx + 1], 1 */
    U8((edx + 0x1u), 0) = (uint8_t)(0x1u);
    /* 345CFF: mov byte ptr [edx + 2], 6 */
    U8((edx + 0x2u), 0) = (uint8_t)(0x6u);
    /* 345D03: mov eax, dword ptr [ebx + 0xa7c] */
    eax = U32((ebx + 0xA7Cu), 0);
    /* 345D09: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 345D0B: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 345D0E: lea esi, [ebx + 0x1e0] */
    esi = (ebx + 0x1E0u);
    /* 345D14: lea edi, [edx + 0x1c] */
    edi = (edx + 0x1Cu);
    /* 345D17: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345D18: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 345D1A: mov dword ptr [edx + 0xec], 0x63538263 */
    U32((edx + 0xECu), 0) = (uint32_t)(0x63538263u);
    /* 345D24: mov al, byte ptr [ebx + 0x8c8] */
    SET_LO8(eax, U8((ebx + 0x8C8u), 0));
    /* 345D2A: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 345D2C: je 0x345d36 */
    if (CC_E(fl)) goto L_345D36;
    /* 345D2E: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 345D30: je 0x345d36 */
    if (CC_E(fl)) goto L_345D36;
    /* 345D32: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* 345D34: jne 0x345d3f */
    if (CC_NE(fl)) goto L_345D3F;
L_345D36: ;
    /* 345D36: mov eax, dword ptr [ebx + 0x8f0] */
    eax = U32((ebx + 0x8F0u), 0);
    /* 345D3C: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
L_345D3F: ;
    /* 345D3F: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345D42: lea eax, [edx + 1] */
    eax = (edx + 0x1u);
    /* 345D45: mov byte ptr [edx], 0x35 */
    U8((edx), 0) = (uint8_t)(0x35u);
    /* 345D48: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 345D4B: mov cl, byte ptr [ebx + 0x8c8] */
    SET_LO8(ecx, U8((ebx + 0x8C8u), 0));
    /* 345D51: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345D52: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 345D55: jne 0x345d64 */
    if (CC_NE(fl)) goto L_345D64;
    /* 345D57: or byte ptr [ebx + 0xa7a], 1 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x1u, 0xFFu, 0x80u));
    /* 345D5E: mov byte ptr [eax], 8 */
    U8((eax), 0) = (uint8_t)(0x8u);
    /* 345D61: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345D62: jmp 0x345dcb */
    goto L_345DCB;
L_345D64: ;
    /* 345D64: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* 345D67: jne 0x345d75 */
    if (CC_NE(fl)) goto L_345D75;
    /* 345D69: or byte ptr [ebx + 0xa79], 0x10 */
    U8((ebx + 0xA79u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA79u), 0) | 0x10u, 0xFFu, 0x80u));
    /* 345D70: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 345D73: jmp 0x345d90 */
    goto L_345D90;
L_345D75: ;
    /* 345D75: cmp cl, 0xf */
    (void)lf_sub(&fl, LO8(ecx), 0xFu, 0xFFu, 0x80u);
    /* 345D78: jne 0x345d86 */
    if (CC_NE(fl)) goto L_345D86;
    /* 345D7A: or byte ptr [ebx + 0xa7a], 4 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x4u, 0xFFu, 0x80u));
    /* 345D81: mov byte ptr [eax], 4 */
    U8((eax), 0) = (uint8_t)(0x4u);
    /* 345D84: jmp 0x345d90 */
    goto L_345D90;
L_345D86: ;
    /* 345D86: or byte ptr [ebx + 0xa79], 0x40 */
    U8((ebx + 0xA79u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA79u), 0) | 0x40u, 0xFFu, 0x80u));
    /* 345D8D: mov byte ptr [eax], 3 */
    U8((eax), 0) = (uint8_t)(0x3u);
L_345D90: ;
    /* 345D90: lea esi, [ebx + 0x93a] */
    esi = (ebx + 0x93Au);
    /* 345D96: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345D97: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 345D9A: je 0x345dcb */
    if (CC_E(fl)) goto L_345DCB;
    /* 345D9C: mov edi, esi */
    edi = esi;
    /* 345D9E: mov byte ptr [eax], 0xc */
    U8((eax), 0) = (uint8_t)(0xCu);
    /* 345DA1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345DA2: lea ecx, [edi + 1] */
    ecx = (edi + 0x1u);
L_345DA5: ;
    /* 345DA5: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 345DA7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345DA8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 345DAA: jne 0x345da5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_345DA5; }
    /* 345DAC: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 345DAE: mov ecx, edi */
    ecx = edi;
    /* 345DB0: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 345DB2: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 345DB5: mov edx, ecx */
    edx = ecx;
    /* 345DB7: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 345DBA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345DBB: mov edi, eax */
    edi = eax;
    /* 345DBD: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 345DBF: mov ecx, edx */
    ecx = edx;
    /* 345DC1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 345DC4: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 345DC6: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345DC9: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_345DCB: ;
    /* 345DCB: mov byte ptr [eax], 0x3d */
    U8((eax), 0) = (uint8_t)(0x3Du);
    /* 345DCE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345DCF: mov byte ptr [eax], 7 */
    U8((eax), 0) = (uint8_t)(0x7u);
    /* 345DD2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345DD3: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 345DD6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345DD7: mov edi, eax */
    edi = eax;
    /* 345DD9: lea esi, [ebx + 0x1e0] */
    esi = (ebx + 0x1E0u);
    /* 345DDF: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345DE0: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 345DE2: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 345DE5: cmp byte ptr [ebx + 0x8c8], 0xf */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0xFu, 0xFFu, 0x80u);
    /* 345DEC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 345DED: je 0x345e2d */
    if (CC_E(fl)) goto L_345E2D;
    /* 345DEF: mov byte ptr [eax], 0x3c */
    U8((eax), 0) = (uint8_t)(0x3Cu);
    /* 345DF2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345DF3: mov byte ptr [eax], 8 */
    U8((eax), 0) = (uint8_t)(0x8u);
    /* 345DF6: mov ecx, dword ptr [0x34c558] */
    ecx = U32(0x0034C558u, 0);
    /* 345DFC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345DFD: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 345DFF: mov ecx, dword ptr [0x34c55c] */
    ecx = U32(0x0034C55Cu, 0);
    /* 345E05: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 345E08: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 345E0B: mov byte ptr [eax], 0x37 */
    U8((eax), 0) = (uint8_t)(0x37u);
    /* 345E0E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345E0F: cmp byte ptr [ebx + 0x8c8], 4 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x4u, 0xFFu, 0x80u);
    /* 345E16: jne 0x345e1d */
    if (CC_NE(fl)) goto L_345E1D;
    /* 345E18: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 345E1B: jmp 0x345e28 */
    goto L_345E28;
L_345E1D: ;
    /* 345E1D: mov byte ptr [eax], 3 */
    U8((eax), 0) = (uint8_t)(0x3u);
    /* 345E20: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345E21: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 345E24: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345E25: mov byte ptr [eax], 3 */
    U8((eax), 0) = (uint8_t)(0x3u);
L_345E28: ;
    /* 345E28: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345E29: mov byte ptr [eax], 6 */
    U8((eax), 0) = (uint8_t)(0x6u);
    /* 345E2C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_345E2D: ;
    /* 345E2D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345E2F: cmp dword ptr [ebx + 0x8f0], esi */
    (void)lf_sub(&fl, U32((ebx + 0x8F0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345E35: je 0x345e64 */
    if (CC_E(fl)) goto L_345E64;
    /* 345E37: mov cl, byte ptr [ebx + 0x8c8] */
    SET_LO8(ecx, U8((ebx + 0x8C8u), 0));
    /* 345E3D: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 345E40: je 0x345e51 */
    if (CC_E(fl)) goto L_345E51;
    /* 345E42: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* 345E45: je 0x345e51 */
    if (CC_E(fl)) goto L_345E51;
    /* 345E47: cmp cl, 0xa */
    (void)lf_sub(&fl, LO8(ecx), 0xAu, 0xFFu, 0x80u);
    /* 345E4A: je 0x345e51 */
    if (CC_E(fl)) goto L_345E51;
    /* 345E4C: cmp cl, 0xf */
    (void)lf_sub(&fl, LO8(ecx), 0xFu, 0xFFu, 0x80u);
    /* 345E4F: jne 0x345e64 */
    if (CC_NE(fl)) goto L_345E64;
L_345E51: ;
    /* 345E51: mov byte ptr [eax], 0x32 */
    U8((eax), 0) = (uint8_t)(0x32u);
    /* 345E54: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345E55: mov byte ptr [eax], 4 */
    U8((eax), 0) = (uint8_t)(0x4u);
    /* 345E58: mov ecx, dword ptr [ebx + 0x8f0] */
    ecx = U32((ebx + 0x8F0u), 0);
    /* 345E5E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345E5F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 345E61: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_345E64: ;
    /* 345E64: cmp dword ptr [ebx + 0x930], esi */
    (void)lf_sub(&fl, U32((ebx + 0x930u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345E6A: je 0x345e8f */
    if (CC_E(fl)) goto L_345E8F;
    /* 345E6C: mov cl, byte ptr [ebx + 0x8c8] */
    SET_LO8(ecx, U8((ebx + 0x8C8u), 0));
    /* 345E72: cmp cl, 0xa */
    (void)lf_sub(&fl, LO8(ecx), 0xAu, 0xFFu, 0x80u);
    /* 345E75: je 0x345e7c */
    if (CC_E(fl)) goto L_345E7C;
    /* 345E77: cmp cl, 0xf */
    (void)lf_sub(&fl, LO8(ecx), 0xFu, 0xFFu, 0x80u);
    /* 345E7A: jne 0x345e8f */
    if (CC_NE(fl)) goto L_345E8F;
L_345E7C: ;
    /* 345E7C: mov byte ptr [eax], 0x36 */
    U8((eax), 0) = (uint8_t)(0x36u);
    /* 345E7F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345E80: mov byte ptr [eax], 4 */
    U8((eax), 0) = (uint8_t)(0x4u);
    /* 345E83: mov ecx, dword ptr [ebx + 0x930] */
    ecx = U32((ebx + 0x930u), 0);
    /* 345E89: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345E8A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 345E8C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_345E8F: ;
    /* 345E8F: mov byte ptr [eax], 0xff */
    U8((eax), 0) = (uint8_t)(0xFFu);
    /* 345E92: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345E93: lea ecx, [edx + 0x3c] */
    ecx = (edx + 0x3Cu);
    /* 345E96: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 345E98: jae 0x345e9c */
    if (CC_AE(fl)) goto L_345E9C;
    /* 345E9A: mov eax, ecx */
    eax = ecx;
L_345E9C: ;
    /* 345E9C: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 345E9F: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 345EA1: add eax, 0x10c */
    eax = lf_add(&fl, eax, 0x10Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 345EA6: mov word ptr [ecx + 4], ax */
    U16((ecx + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 345EAA: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 345EAD: mov word ptr [eax], 0x4400 */
    U16((eax), 0) = (uint16_t)(0x4400u);
    /* 345EB2: mov word ptr [eax + 2], 0x4300 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x4300u);
    /* 345EB8: cmp byte ptr [ebx + 0x8c8], 0xd */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0xDu, 0xFFu, 0x80u);
    /* 345EBF: jne 0x345ec9 */
    if (CC_NE(fl)) goto L_345EC9;
    /* 345EC1: mov eax, dword ptr [ebx + 0x930] */
    eax = U32((ebx + 0x930u), 0);
    /* 345EC7: jmp 0x345ecc */
    goto L_345ECC;
L_345EC9: ;
    /* 345EC9: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_345ECC: ;
    /* 345ECC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345ECD: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 345ECF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345ED0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345ED1: mov ecx, ebx */
    ecx = ebx;
    /* 345ED3: call 0x33f819 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033F819)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_345ED8: ;
    /* 345ED8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 345ED9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 345EDA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 345EDB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
