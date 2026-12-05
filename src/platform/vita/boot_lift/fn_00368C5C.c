/* 0x00368C5C — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365762(void);
extern void fn_00367FF6(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00368C5C(uint32_t ecx, uint32_t edx)
{
    XB_COV(8761);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_368C5C: ;
    /* 368C5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368C5D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368C5E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368C5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368C60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368C61: mov edi, edx */
    edi = edx;
    /* 368C63: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 368C66: mov ebx, ecx */
    ebx = ecx;
    /* 368C68: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 368C6A: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 368C70: test byte ptr [esi + 0x10], 2 */
    (void)lf_logic(&fl, U8((esi + 0x10u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 368C74: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 368C78: je 0x368c96 */
    if (CC_E(fl)) goto L_368C96;
    /* 368C7A: or byte ptr [esi + 1], 0x40 */
    U8((esi + 0x1u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1u), 0) | 0x40u, 0xFFu, 0x80u));
    /* 368C7E: mov ecx, ebx */
    ecx = ebx;
    /* 368C80: call 0x367ff6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00367FF6)(ecx);
    /* 368C85: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 368C86: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 368C87: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 368C8A: mov al, byte ptr [esi + 0x10] */
    SET_LO8(eax, U8((esi + 0x10u), 0));
    /* 368C8D: and al, 0xfd */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFDu, 0xFFu, 0x80u));
    /* 368C8F: or al, 4 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x4u, 0xFFu, 0x80u));
    /* 368C91: mov byte ptr [esi + 0x10], al */
    U8((esi + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 368C94: jmp 0x368c9b */
    goto L_368C9B;
L_368C96: ;
    /* 368C96: mov ebp, 0xc0000f00 */
    ebp = 0xC0000F00u;
L_368C9B: ;
    /* 368C9B: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* 368C9F: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 368CA5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368CA6: mov dword ptr [edi + 4], ebp */
    U32((edi + 0x4u), 0) = (uint32_t)(ebp);
    /* 368CA9: call 0x365762 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365762)(P_U32(esp, 0));
    esp += 4;
    /* 368CAE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 368CAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 368CB0: mov eax, ebp */
    eax = ebp;
    /* 368CB2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 368CB3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 368CB4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 368CB5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
