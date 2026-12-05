/* 0x0034A0E7 — elevado automáticamente de 178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033A373(void);
extern void fn_00349571(void);
extern void fn_00349873(void);
extern void fn_00349DBB(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034A0E7(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8387);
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34A0E7: ;
    /* 34A0E7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A0E8: mov ebp, esp */
    ebp = esp;
    /* 34A0EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A0EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A0EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A0ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A0EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A0EF: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34A0F2: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34A0F8: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34A0FB: mov cx, word ptr [esi + 0x48] */
    SET_LO16(ecx, U16((esi + 0x48u), 0));
    /* 34A0FF: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 34A102: mov byte ptr [ebp - 8], al */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(eax));
    /* 34A105: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34A108: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A10A: cmp dword ptr [eax + 0x18], ebx */
    (void)lf_sub(&fl, U32((eax + 0x18u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A10D: je 0x34a11c */
    if (CC_E(fl)) goto L_34A11C;
    /* 34A10F: mov edi, dword ptr [eax + 0x18] */
    edi = U32((eax + 0x18u), 0);
    /* 34A112: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 34A115: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 34A118: mov word ptr [edx + 2], cx */
    U16((edx + 0x2u), 0) = (uint16_t)(LO16(ecx));
L_34A11C: ;
    /* 34A11C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 34A11F: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 34A121: cmp dword ptr [esi + 0x2c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x2Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A124: je 0x34a164 */
    if (CC_E(fl)) goto L_34A164;
    /* 34A126: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A129: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 34A12C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A12D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A12E: call 0x349873 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349873)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A133: add dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(lf_add(&fl, U32((edi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34A135: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A138: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34A13A: lea edi, [esi + 0xc8] */
    edi = (esi + 0xC8u);
    /* 34A140: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 34A143: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 34A145: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A146: call 0x349571 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349571)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A14B: mov eax, dword ptr [esi + 0xd0] */
    eax = U32((esi + 0xD0u), 0);
    /* 34A151: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A153: jae 0x34a186 */
    if (CC_AE(fl)) goto L_34A186;
    /* 34A155: cmp dword ptr [edi], eax */
    (void)lf_sub(&fl, U32((edi), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A157: jb 0x34a186 */
    if (CC_B(fl)) goto L_34A186;
    /* 34A159: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A15C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A15D: call 0x349dbb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349DBB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34A162: jmp 0x34a186 */
    goto L_34A186;
L_34A164: ;
    /* 34A164: cmp byte ptr [esi + 0x7c], 7 */
    (void)lf_sub(&fl, U8((esi + 0x7Cu), 0), 0x7u, 0xFFu, 0x80u);
    /* 34A168: jb 0x34a16f */
    if (CC_B(fl)) goto L_34A16F;
    /* 34A16A: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 34A16D: jmp 0x34a186 */
    goto L_34A186;
L_34A16F: ;
    /* 34A16F: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 34A172: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A174: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 34A177: jl 0x34a186 */
    if (CC_L(fl)) goto L_34A186;
    /* 34A179: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A17C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A17D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A17E: call 0x33a373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033A373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A183: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_34A186: ;
    /* 34A186: mov cl, byte ptr [ebp - 8] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF8u), 0));
    /* 34A189: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34A18F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34A192: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34A193: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34A194: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34A195: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34A196: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
