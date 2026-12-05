/* 0x003649FC — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00364809(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003649FC(uint32_t ecx)
{
    XB_COV(8703);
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_3649FC: ;
    /* 3649FC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3649FD: mov ebp, esp */
    ebp = esp;
    /* 3649FF: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 364A02: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A04: mov esi, ecx */
    esi = ecx;
    /* 364A06: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 364A0C: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 364A0F: mov eax, dword ptr [esi + 0xa3] */
    eax = U32((esi + 0xA3u), 0);
    /* 364A15: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 364A18: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364A1A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364A1C: je 0x364a22 */
    if (CC_E(fl)) goto L_364A22;
    /* 364A1E: mov ecx, esi */
    ecx = esi;
    /* 364A20: call eax */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, eax)(ecx);
L_364A22: ;
    /* 364A22: cmp dword ptr [esi], ebx */
    (void)lf_sub(&fl, U32((esi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364A24: je 0x364a69 */
    if (CC_E(fl)) goto L_364A69;
    /* 364A26: or byte ptr [esi + 0xa2], 1 */
    U8((esi + 0xA2u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA2u), 0) | 0x1u, 0xFFu, 0x80u));
    /* 364A2D: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 364A30: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 364A33: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 364A36: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 364A39: mov ecx, esi */
    ecx = esi;
    /* 364A3B: mov byte ptr [ebp - 0x14], bl */
    U8((ebp + 0xFFFFFFECu), 0) = (uint8_t)(LO8(ebx));
    /* 364A3E: mov byte ptr [ebp - 0x12], 4 */
    U8((ebp + 0xFFFFFFEEu), 0) = (uint8_t)(0x4u);
    /* 364A42: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 364A45: mov dword ptr [esi + 0x9e], eax */
    U32((esi + 0x9Eu), 0) = (uint32_t)(eax);
    /* 364A4B: call 0x364809 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00364809)(ecx);
    /* 364A50: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 364A53: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 364A59: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A5A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A5C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A5D: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 364A60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A61: call dword ptr [0x36bc8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BC8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 364A67: jmp 0x364a72 */
    goto L_364A72;
L_364A69: ;
    /* 364A69: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 364A6C: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
L_364A72: ;
    /* 364A72: mov eax, dword ptr [esi + 0xa3] */
    eax = U32((esi + 0xA3u), 0);
    /* 364A78: inc byte ptr [eax + 1] */
    { uint32_t lf_c = fl.cf;
      U8((eax + 0x1u), 0) = (uint8_t)(lf_inc(&fl, U8((eax + 0x1u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 364A7B: mov eax, dword ptr [0x41aba0] */
    eax = U32(0x0041ABA0u, 0);
    /* 364A80: mov dword ptr [esi + 0xa7], eax */
    U32((esi + 0xA7u), 0) = (uint32_t)(eax);
    /* 364A86: mov dword ptr [0x41aba0], esi */
    U32(0x0041ABA0u, 0) = (uint32_t)(esi);
    /* 364A8C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 364A8D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 364A8E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 364A8F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
