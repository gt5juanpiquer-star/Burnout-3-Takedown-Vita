/* 0x001D008B — elevado automáticamente de 261 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XMountUtilityDrive [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CFE40(void);
extern void fn_001D1D41(void);
extern void fn_001D2D47(void);
extern void fn_001D3414(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D008B(uint32_t a_s0)
{
    XB_COV(4231);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 528 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D008B: ;
    /* 1D008B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D008C: mov ebp, esp */
    ebp = esp;
    /* 1D008E: sub esp, 0x114 */
    esp = lf_sub(&fl, esp, 0x114u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0094: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0095: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0096: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0097: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 1D009A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D009B: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D009E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D009F: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D00A2: call 0x1cfe40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CFE40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D00A7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D00A9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D00AB: jl 0x1d017f */
    if (CC_L(fl)) goto L_1D017F;
    /* 1D00B1: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D00B4: jne 0x1d00be */
    if (CC_NE(fl)) goto L_1D00BE;
    /* 1D00B6: cmp dword ptr [ebp - 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D00B9: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 1D00BC: je 0x1d00c5 */
    if (CC_E(fl)) goto L_1D00C5;
L_1D00BE: ;
    /* 1D00BE: mov dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x1u);
L_1D00C5: ;
    /* 1D00C5: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D00C8: mov ecx, dword ptr [0x10124] */
    ecx = U32(0x00010124u, 0);
    /* 1D00CE: push 0x36bea0 */
    esp -= 4;
    P_U32(esp, 0) = 0x36BEA0u;
    /* 1D00D3: lea eax, [ebp - 0x114] */
    eax = (ebp + 0xFFFFFEECu);
    /* 1D00D9: shr ecx, 0x1e */
    ecx = lf_shr(&fl, ecx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D00DC: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 1D00E1: mov esi, 0x4000 */
    esi = 0x4000u;
    /* 1D00E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D00E7: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D00E9: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1D00EE: mov edi, dword ptr [0x36bb8c] */
    edi = U32(0x0036BB8Cu, 0);
    /* 1D00F4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D00F7: lea eax, [ebp - 0x114] */
    eax = (ebp + 0xFFFFFEECu);
    /* 1D00FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D00FE: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D0101: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0102: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, edi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D0104: lea eax, [ebp - 0x114] */
    eax = (ebp + 0xFFFFFEECu);
    /* 1D010A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D010B: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D010E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D010F: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, edi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D0111: dec word ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(lf_dec(&fl, U16((ebp + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1D0115: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0118: je 0x1d012a */
    if (CC_E(fl)) goto L_1D012A;
    /* 1D011A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D011B: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D011E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D011F: call 0x1d3414 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D3414)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D0124: mov edi, eax */
    edi = eax;
    /* 1D0126: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0128: je 0x1d0187 */
    if (CC_E(fl)) goto L_1D0187;
L_1D012A: ;
    /* 1D012A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D012B: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D012E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D012F: call 0x1d2d47 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D2D47)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D0134: mov ebx, eax */
    ebx = eax;
    /* 1D0136: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0138: jge 0x1d015e */
    if (CC_GE(fl)) goto L_1D015E;
    /* 1D013A: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D013E: jne 0x1d015a */
    if (CC_NE(fl)) goto L_1D015A;
    /* 1D0140: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0141: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D0144: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0145: call 0x1d3414 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D3414)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D014A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D014C: je 0x1d015a */
    if (CC_E(fl)) goto L_1D015A;
    /* 1D014E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D014F: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D0152: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0153: call 0x1d2d47 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D2D47)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D0158: mov ebx, eax */
    ebx = eax;
L_1D015A: ;
    /* 1D015A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D015C: jl 0x1d016f */
    if (CC_L(fl)) goto L_1D016F;
L_1D015E: ;
    /* 1D015E: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D0161: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0162: push 0x36be90 */
    esp -= 4;
    P_U32(esp, 0) = 0x36BE90u;
    /* 1D0167: call dword ptr [0x36bb9c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB9Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D016D: mov ebx, eax */
    ebx = eax;
L_1D016F: ;
    /* 1D016F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0171: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0173: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 1D0176: mov edi, eax */
    edi = eax;
    /* 1D0178: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D017A: jne 0x1d0187 */
    if (CC_NE(fl)) goto L_1D0187;
    /* 1D017C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D017D: jmp 0x1d0182 */
    goto L_1D0182;
L_1D017F: ;
    /* 1D017F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0181: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1D0182: ;
    /* 1D0182: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
L_1D0187: ;
    /* 1D0187: mov eax, edi */
    eax = edi;
    /* 1D0189: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D018A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D018B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D018C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D018D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
