/* 0x002FB1A8 — elevado automáticamente de 230 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F8CA4(void);
extern void fn_002F8CCB(void);
extern void fn_002FA868(void);
extern void fn_002FA86C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FB1A8(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7289);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FB1A8: ;
    /* 2FB1A8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB1A9: mov ebp, esp */
    ebp = esp;
    /* 2FB1AB: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB1AE: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB1B2: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB1B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB1B7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB1B8: mov esi, ecx */
    esi = ecx;
    /* 2FB1BA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB1BB: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2FB1BE: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FB1C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB1C5: lea edi, [esi + 0x12] */
    edi = (esi + 0x12u);
    /* 2FB1C8: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 2FB1CB: mov ebx, 0x444 */
    ebx = 0x444u;
    /* 2FB1D0: and dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB1D3: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB1D5: cmp eax, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FB1D8: je 0x2fb27c */
    if (CC_E(fl)) goto L_2FB27C;
    /* 2FB1DE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FB1E1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB1E3: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 2FB1E5: and eax, 0x40 */
    eax = lf_logic(&fl, eax & 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB1E8: and ecx, 0x40 */
    ecx = lf_logic(&fl, ecx & 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB1EB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB1ED: je 0x2fb206 */
    if (CC_E(fl)) goto L_2FB206;
    /* 2FB1EF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB1F1: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FB1F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB1F5: je 0x2fb201 */
    if (CC_E(fl)) goto L_2FB201;
    /* 2FB1F7: call 0x2f8ca4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F8CA4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FB1FC: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2FB1FF: jmp 0x2fb206 */
    goto L_2FB206;
L_2FB201: ;
    /* 2FB201: call 0x2f8ccb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F8CCB)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FB206: ;
    /* 2FB206: mov cx, word ptr [edi] */
    SET_LO16(ecx, U16((edi), 0));
    /* 2FB209: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FB20C: and cx, bx */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) & LO16(ebx), 0xFFFFu, 0x8000u));
    /* 2FB20F: neg cx */
    SET_LO16(ecx, lf_neg(&fl, LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2FB212: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB214: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB216: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB218: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB21A: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 2FB21D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB21F: je 0x2fb269 */
    if (CC_E(fl)) goto L_2FB269;
    /* 2FB221: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 2FB223: and cl, 3 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u));
    /* 2FB226: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 2FB229: jne 0x2fb269 */
    if (CC_NE(fl)) goto L_2FB269;
    /* 2FB22B: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2FB22F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB231: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB233: and eax, 0x40000 */
    eax = lf_logic(&fl, eax & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
L_2FB238: ;
    /* 2FB238: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2FB23E: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB241: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB243: jb 0x2fb238 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB238; }
    /* 2FB245: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB247: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB249: jbe 0x2fb269 */
    if (CC_BE(fl)) goto L_2FB269;
    /* 2FB24B: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB250: lea ecx, [esi + 0xc] */
    ecx = (esi + 0xCu);
L_2FB253: ;
    /* 2FB253: movzx ebx, word ptr [ecx] */
    ebx = U16((ecx), 0);
    /* 2FB256: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB258: mov dword ptr [0xfe820140], ebx */
    U32(0xFE820140u, 0) = (uint32_t)(ebx);
    /* 2FB25E: movzx ebx, byte ptr [esi + 0x64] */
    ebx = U8((esi + 0x64u), 0);
    /* 2FB262: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB263: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB264: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB265: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB267: jb 0x2fb253 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB253; }
L_2FB269: ;
    /* 2FB269: mov dx, 0xfbbb */
    SET_LO16(edx, 0xFBBBu);
    /* 2FB26D: mov ecx, edi */
    ecx = edi;
    /* 2FB26F: call 0x2fa868 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA868)(ecx, edx);
    /* 2FB274: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2FB277: call 0x2fa86c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA86C)(ecx, edx);
L_2FB27C: ;
    /* 2FB27C: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2FB27F: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FB284: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FB287: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FB288: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB289: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FB28A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB28B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
