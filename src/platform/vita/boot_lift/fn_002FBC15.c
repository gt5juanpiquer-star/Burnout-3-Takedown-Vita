/* 0x002FBC15 — elevado automáticamente de 269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FAA94(void);
extern void fn_002FAB45(void);
extern void fn_002FAD99(void);
extern void fn_002FBA56(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FBC15(uint32_t ecx)
{
    XB_COV(7304);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_2FBC15: ;
    /* 2FBC15: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBC16: mov ebp, esp */
    ebp = esp;
    /* 2FBC18: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBC1B: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FBC1F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBC20: mov esi, ecx */
    esi = ecx;
    /* 2FBC22: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBC23: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2FBC26: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FBC2B: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBC2E: mov eax, dword ptr [eax + 0xb0] */
    eax = U32((eax + 0xB0u), 0);
    /* 2FBC34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBC36: jne 0x2fbc3c */
    if (CC_NE(fl)) goto L_2FBC3C;
    /* 2FBC38: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBC3A: jmp 0x2fbc3f */
    goto L_2FBC3F;
L_2FBC3C: ;
    /* 2FBC3C: mov edi, dword ptr [eax + 0x20] */
    edi = U32((eax + 0x20u), 0);
L_2FBC3F: ;
    /* 2FBC3F: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2FBC42: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FBC44: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FBC46: jne 0x2fbc51 */
    if (CC_NE(fl)) goto L_2FBC51;
    /* 2FBC48: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FBC4A: mov ecx, esi */
    ecx = esi;
    /* 2FBC4C: call 0x2fba56 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FBA56)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FBC51: ;
    /* 2FBC51: lea eax, [esi + 0x5c] */
    eax = (esi + 0x5Cu);
    /* 2FBC54: lea ecx, [edi + 0x44] */
    ecx = (edi + 0x44u);
    /* 2FBC57: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2FBC59: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 2FBC5C: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 2FBC5F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2FBC61: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FBC63: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 2FBC66: test byte ptr [esi + 0x12], 1 */
    (void)lf_logic(&fl, U8((esi + 0x12u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FBC6A: je 0x2fbd14 */
    if (CC_E(fl)) goto L_2FBD14;
    /* 2FBC70: lea edi, [esi + 0x14] */
    edi = (esi + 0x14u);
    /* 2FBC73: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBC74: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 2FBC77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBC78: mov ecx, esi */
    ecx = esi;
    /* 2FBC7A: call 0x2faa94 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FAA94)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FBC7F: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 2FBC82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBC83: mov ecx, esi */
    ecx = esi;
    /* 2FBC85: call 0x2fab45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAB45)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FBC8A: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2FBC8D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBC8E: mov ecx, esi */
    ecx = esi;
    /* 2FBC90: call 0x2fad99 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAD99)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FBC95: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FBC99: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
L_2FBC9C: ;
    /* 2FBC9C: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2FBCA2: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBCA5: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBCA7: jb 0x2fbc9c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FBC9C; }
    /* 2FBCA9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBCAB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBCAD: jbe 0x2fbd14 */
    if (CC_BE(fl)) goto L_2FBD14;
    /* 2FBCAF: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
L_2FBCB2: ;
    /* 2FBCB2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBCB4: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* 2FBCB7: mov dword ptr [0xfe8202f8], eax */
    U32(0xFE8202F8u, 0) = (uint32_t)(eax);
    /* 2FBCBC: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FBCBF: mov dword ptr [0xfe8202fc], 1 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x1u);
    /* 2FBCC9: mov dword ptr [0xfe820300], eax */
    U32(0xFE820300u, 0) = (uint32_t)(eax);
    /* 2FBCCE: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2FBCD0: je 0x2fbcd7 */
    if (CC_E(fl)) goto L_2FBCD7;
    /* 2FBCD2: or eax, 0x400000 */
    eax = lf_logic(&fl, eax | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
L_2FBCD7: ;
    /* 2FBCD7: mov dword ptr [0xfe820304], eax */
    U32(0xFE820304u, 0) = (uint32_t)(eax);
    /* 2FBCDC: mov eax, dword ptr [ebp + ecx*4 - 0x34] */
    eax = U32((ebp + ecx * 4 + 0xFFFFFFCCu), 0);
    /* 2FBCE0: mov dword ptr [0xfe820360], eax */
    U32(0xFE820360u, 0) = (uint32_t)(eax);
    /* 2FBCE5: mov eax, dword ptr [ebp + ecx*4 - 0x28] */
    eax = U32((ebp + ecx * 4 + 0xFFFFFFD8u), 0);
    /* 2FBCE9: mov dword ptr [0xfe820364], eax */
    U32(0xFE820364u, 0) = (uint32_t)(eax);
    /* 2FBCEE: mov eax, dword ptr [ebp + ecx*4 - 0x1c] */
    eax = U32((ebp + ecx * 4 + 0xFFFFFFE4u), 0);
    /* 2FBCF2: mov dword ptr [0xfe820368], eax */
    U32(0xFE820368u, 0) = (uint32_t)(eax);
    /* 2FBCF7: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FBCFA: mov dword ptr [0xfe82037c], eax */
    U32(0xFE82037Cu, 0) = (uint32_t)(eax);
    /* 2FBCFF: mov dword ptr [0xfe8202fc], 0 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x0u);
    /* 2FBD09: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FBD0D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBD0E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBD0F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBD10: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBD12: jb 0x2fbcb2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FBCB2; }
L_2FBD14: ;
    /* 2FBD14: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2FBD17: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FBD1C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FBD1D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBD1F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FBD20: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FBD21: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
