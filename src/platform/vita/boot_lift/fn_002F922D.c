/* 0x002F922D — elevado automáticamente de 242 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F8BCF(void);
extern void fn_002F8C06(void);
extern void fn_002FA246(void);
extern void fn_002FE029(void);
extern void fn_002FE777(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F922D(uint32_t ecx, uint32_t ebx, uint32_t edi)
{
    XB_COV(7221);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_2F922D: ;
    /* 2F922D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F922E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F922F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9230: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9231: mov esi, ecx */
    esi = ecx;
    /* 2F9233: lea ebp, [esi + 8] */
    ebp = (esi + 0x8u);
    /* 2F9236: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9237: mov ecx, ebp */
    ecx = ebp;
    /* 2F9239: call 0x2fe777 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FE777)(ecx, ebx, edi);
    /* 2F923E: mov edi, eax */
    edi = eax;
    /* 2F9240: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9242: jl 0x2f9301 */
    if (CC_L(fl)) goto L_2F9301;
    /* 2F9248: push 0x7ff */
    esp -= 4;
    P_U32(esp, 0) = 0x7FFu;
    /* 2F924D: lea ecx, [esi + 0x60] */
    ecx = (esi + 0x60u);
    /* 2F9250: call 0x2fa246 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA246)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9255: mov edi, eax */
    edi = eax;
    /* 2F9257: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9259: jl 0x2f9301 */
    if (CC_L(fl)) goto L_2F9301;
    /* 2F925F: mov ebx, dword ptr [0x36bc90] */
    ebx = U32(0x0036BC90u, 0);
    /* 2F9265: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9266: push 0x2f9041 */
    esp -= 4;
    P_U32(esp, 0) = 0x2F9041u;
    /* 2F926B: lea eax, [esi + 0x4c8] */
    eax = (esi + 0x4C8u);
    /* 2F9271: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9272: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F9274: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F9276: lea eax, [esi + 0x4e8] */
    eax = (esi + 0x4E8u);
    /* 2F927C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F927D: call dword ptr [0x36bc7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC7Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F9283: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9284: push 0x2f8ed2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2F8ED2u;
    /* 2F9289: lea eax, [esi + 0x510] */
    eax = (esi + 0x510u);
    /* 2F928F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9290: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F9292: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 2F9296: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9297: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2F9299: call dword ptr [0x36bccc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCCCu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F929F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F92A1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F92A3: push dword ptr [esp + 0x18] */
    { uint32_t lf_v = P_U32((esp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F92A7: mov ebx, 0x300f18 */
    ebx = 0x300F18u;
    /* 2F92AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F92AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F92AE: push 0x2f9221 */
    esp -= 4;
    P_U32(esp, 0) = 0x2F9221u;
    /* 2F92B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F92B4: call dword ptr [0x36bcd8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn7, U32(0x0036BCD8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2F92BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F92BB: call dword ptr [0x36bcd4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCD4u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F92C1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2F92C3: jne 0x2f92ca */
    if (CC_NE(fl)) goto L_2F92CA;
    /* 2F92C5: mov edi, 0x80004005 */
    edi = 0x80004005u;
L_2F92CA: ;
    /* 2F92CA: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F92CC: jl 0x2f9301 */
    if (CC_L(fl)) goto L_2F9301;
    /* 2F92CE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F92D0: mov ecx, ebp */
    ecx = ebp;
    /* 2F92D2: mov dword ptr [0xfe801000], 0xffffffff */
    U32(0xFE801000u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 2F92DC: call 0x2fe029 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE029)(P_U32(esp, 0));
    esp += 4;
    /* 2F92E1: lea eax, [esi + 0x52c] */
    eax = (esi + 0x52Cu);
    /* 2F92E7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F92E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F92EA: mov dword ptr [eax], 0x2f8ede */
    U32((eax), 0) = (uint32_t)(0x2F8EDEu);
    /* 2F92F0: call dword ptr [0x36bc74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC74u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F92F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F92F8: mov ecx, esi */
    ecx = esi;
    /* 2F92FA: call 0x2f8bcf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F8BCF)(P_U32(esp, 0));
    esp += 4;
    /* 2F92FF: mov edi, eax */
    edi = eax;
L_2F9301: ;
    /* 2F9301: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_2F9303: ;
    /* 2F9303: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9305: jl 0x2f9317 */
    if (CC_L(fl)) goto L_2F9317;
    /* 2F9307: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9308: mov ecx, esi */
    ecx = esi;
    /* 2F930A: call 0x2f8c06 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F8C06)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F930F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9310: cmp ebx, 0x20 */
    (void)lf_sub(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9313: mov edi, eax */
    edi = eax;
    /* 2F9315: jb 0x2f9303 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F9303; }
L_2F9317: ;
    /* 2F9317: mov eax, edi */
    eax = edi;
    /* 2F9319: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F931A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F931B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F931C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F931D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F931E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
