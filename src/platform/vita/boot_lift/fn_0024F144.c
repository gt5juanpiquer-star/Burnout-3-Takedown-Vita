/* 0x0024F144 — elevado automáticamente de 229 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024DE82(void);
extern void fn_0024E8E4(void);
extern void fn_0024EF45(void);
extern void fn_00250C2D(void);
extern void fn_002F5B00(void);
extern void fn_002F64B0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024F144(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(6712);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_24F144: ;
    /* 24F144: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F145: mov ebp, esp */
    ebp = esp;
    /* 24F147: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F14A: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24F14E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F14F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F150: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F151: mov ebx, ecx */
    ebx = ecx;
    /* 24F153: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 24F159: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24F15C: mov edi, esp */
    edi = esp;
    /* 24F15E: lea esi, [ebp + 8] */
    esi = (ebp + 0x8u);
    /* 24F161: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24F162: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24F163: mov ecx, ebx */
    ecx = ebx;
    /* 24F165: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 24F168: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24F169: call 0x24e8e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0024E8E4)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24F16E: mov edi, eax */
    edi = eax;
    /* 24F170: cmp edi, dword ptr [ebx + 0x18] */
    (void)lf_sub(&fl, edi, U32((ebx + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24F173: jae 0x24f1be */
    if (CC_AE(fl)) goto L_24F1BE;
    /* 24F175: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 24F178: mov esi, dword ptr [eax + edi*4] */
    esi = U32((eax + edi * 4), 0);
    /* 24F17B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F17C: mov ecx, ebx */
    ecx = ebx;
    /* 24F17E: call 0x24ef45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024EF45)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F183: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24F185: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24F187: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24F189: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F18C: call 0x2f5b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F5B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24F191: mov ecx, esi */
    ecx = esi;
    /* 24F193: call 0x250c2d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250C2D)(ecx);
    /* 24F198: jmp 0x24f1a6 */
    goto L_24F1A6;
L_24F19A: ;
    /* 24F19A: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 24F19D: lea eax, [eax + edi*4] */
    eax = (eax + edi * 4);
    /* 24F1A0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 24F1A3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 24F1A5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24F1A6: ;
    /* 24F1A6: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 24F1A9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24F1AA: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F1AC: jb 0x24f19a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24F19A; }
    /* 24F1AE: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 24F1B1: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* 24F1B4: and dword ptr [ecx + eax*4 - 4], 0 */
    U32((ecx + eax * 4 + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + eax * 4 + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24F1B9: dec dword ptr [ebx + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24F1BC: jmp 0x24f1c1 */
    goto L_24F1C1;
L_24F1BE: ;
    /* 24F1BE: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
L_24F1C1: ;
    /* 24F1C1: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 24F1C4: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 24F1CA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24F1CC: je 0x24f21d */
    if (CC_E(fl)) goto L_24F21D;
    /* 24F1CE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F1D0: lea edi, [ebp + 0x10] */
    edi = (ebp + 0x10u);
    /* 24F1D3: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24F1D4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24F1D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24F1D7: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 24F1DA: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 24F1DD: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 24F1E0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_24F1E2: ;
    /* 24F1E2: mov ecx, dword ptr [0x420a34] */
    ecx = U32(0x00420A34u, 0);
    /* 24F1E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F1E9: call 0x24de82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024DE82)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F1EE: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 24F1F1: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 24F1F4: sub eax, 0x1400 */
    eax = lf_sub(&fl, eax, 0x1400u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F1F9: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F1FC: mov dword ptr [ebp + edi*8 - 0x28], eax */
    U32((ebp + edi * 8 + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 24F200: mov dword ptr [ebp + edi*8 - 0x24], 0xffffd8f0 */
    U32((ebp + edi * 8 + 0xFFFFFFDCu), 0) = (uint32_t)(0xFFFFD8F0u);
    /* 24F208: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24F209: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24F20B: jb 0x24f1e2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24F1E2; }
    /* 24F20D: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 24F210: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F211: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F214: call 0x2f64b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F64B0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24F219: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F21B: jmp 0x24f222 */
    goto L_24F222;
L_24F21D: ;
    /* 24F21D: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_24F222: ;
    /* 24F222: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24F223: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F224: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24F225: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24F226: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
