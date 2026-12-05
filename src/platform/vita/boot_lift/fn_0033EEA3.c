/* 0x0033EEA3 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C945(void);
extern void fn_0033D81B(void);
extern void fn_0033E312(void);
extern void fn_0033E9B4(void);
extern void fn_0033ED53(void);
extern void fn_00345766(void);
extern void fn_00348A94(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0033EEA3(uint32_t ecx)
{
    XB_COV(8185);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_33EEA3: ;
    /* 33EEA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EEA4: mov esi, ecx */
    esi = ecx;
    /* 33EEA6: call 0x33e9b4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033E9B4)(ecx);
    /* 33EEAB: test byte ptr [esi + 2], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x2u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 33EEAF: je 0x33ef50 */
    if (CC_E(fl)) goto L_33EF50;
    /* 33EEB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EEB6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EEB7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EEB8: mov ecx, esi */
    ecx = esi;
    /* 33EEBA: call 0x345766 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00345766)(ecx);
    /* 33EEBF: mov ecx, esi */
    ecx = esi;
    /* 33EEC1: call 0x33d81b */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0033D81B)(ecx);
    /* 33EEC6: mov ecx, esi */
    ecx = esi;
    /* 33EEC8: call 0x33c945 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033C945)(ecx);
    /* 33EECD: mov ecx, dword ptr [esi + 0xac8] */
    ecx = U32((esi + 0xAC8u), 0);
    /* 33EED3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33EED5: mov ebp, dword ptr [0x36bcc8] */
    ebp = U32(0x0036BCC8u, 0);
    /* 33EEDB: je 0x33ef17 */
    if (CC_E(fl)) goto L_33EF17;
    /* 33EEDD: movzx eax, word ptr [esi + 0xad4] */
    eax = U16((esi + 0xAD4u), 0);
    /* 33EEE4: mov edx, eax */
    edx = eax;
    /* 33EEE6: imul edx, edx, 0xf4 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xF4u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33EEEC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33EEEE: lea edi, [edx + ecx - 0xf4] */
    edi = (edx + ecx + 0xFFFFFF0Cu);
    /* 33EEF5: jbe 0x33ef0a */
    if (CC_BE(fl)) goto L_33EF0A;
    /* 33EEF7: mov ebx, eax */
    ebx = eax;
L_33EEF9: ;
    /* 33EEF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EEFA: mov ecx, esi */
    ecx = esi;
    /* 33EEFC: call 0x33ed53 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033ED53)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33EF01: sub edi, 0xf4 */
    edi = lf_sub(&fl, edi, 0xF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EF07: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33EF08: jne 0x33eef9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33EEF9; }
L_33EF0A: ;
    /* 33EF0A: mov eax, dword ptr [esi + 0xac8] */
    eax = U32((esi + 0xAC8u), 0);
    /* 33EF10: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33EF12: je 0x33ef17 */
    if (CC_E(fl)) goto L_33EF17;
    /* 33EF14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF15: call ebp */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, ebp)(P_U32(esp, 0));
    esp += 4;
L_33EF17: ;
    /* 33EF17: mov eax, dword ptr [esi + 0xacc] */
    eax = U32((esi + 0xACCu), 0);
    /* 33EF1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33EF1F: je 0x33ef4d */
    if (CC_E(fl)) goto L_33EF4D;
    /* 33EF21: mov edi, eax */
    edi = eax;
    /* 33EF23: movzx eax, byte ptr [esi + 0xe] */
    eax = U8((esi + 0xEu), 0);
    /* 33EF27: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33EF29: jbe 0x33ef40 */
    if (CC_BE(fl)) goto L_33EF40;
    /* 33EF2B: mov ebx, eax */
    ebx = eax;
L_33EF2D: ;
    /* 33EF2D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33EF2F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF30: mov ecx, esi */
    ecx = esi;
    /* 33EF32: call 0x33e312 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0033E312)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33EF37: add edi, 0x130 */
    edi = lf_add(&fl, edi, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EF3D: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33EF3E: jne 0x33ef2d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33EF2D; }
L_33EF40: ;
    /* 33EF40: mov eax, dword ptr [esi + 0xacc] */
    eax = U32((esi + 0xACCu), 0);
    /* 33EF46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33EF48: je 0x33ef4d */
    if (CC_E(fl)) goto L_33EF4D;
    /* 33EF4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF4B: call ebp */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, ebp)(P_U32(esp, 0));
    esp += 4;
L_33EF4D: ;
    /* 33EF4D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33EF4E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33EF4F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33EF50: ;
    /* 33EF50: push 0x1000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000000u;
    /* 33EF55: mov ecx, esi */
    ecx = esi;
    /* 33EF57: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33EF5C: mov ecx, esi */
    ecx = esi;
    /* 33EF5E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33EF5F: jmp 0x348a94 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00348A94)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
