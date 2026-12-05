/* 0x001D3EB1 — elevado automáticamente de 357 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D39C0(void);
extern void fn_001D3A24(void);
extern void fn_001D3B37(void);
extern void fn_001D3D30(void);
extern void fn_00244F61(void);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

static uint32_t fn_001D3EB1_v2(void)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(4528), esp;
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
    esp = lf_base + 4528 - 4;
    U32(esp, 0) = 0;
L_1D3EB1: ;
    /* 1D3EB1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3EB2: mov ebp, esp */
    ebp = esp;
    /* 1D3EB4: mov eax, 0x1050 */
    eax = 0x1050u;
    /* 1D3EB9: call 0x244fc0 */
    esp -= eax;      /* _chkstk: reserva EAX bytes de pila */
    /* 1D3EBE: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 1D3EC3: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1D3EC6: cmp eax, 0xfffe0000 */
    (void)lf_sub(&fl, eax, 0xFFFE0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3ECB: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 1D3ECE: je 0x1d4012 */
    if (CC_E(fl)) goto L_1D4012;
    /* 1D3ED4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3ED5: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3ED6: lea eax, [ebp - 0x1050] */
    eax = (ebp + 0xFFFFEFB0u);
    /* 1D3EDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3EDD: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 1D3EE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3EE1: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 1D3EE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3EE5: call 0x1d39c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D39C0)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 1D3EEA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3EEC: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D3EEF: mov ebx, 0x168 */
    ebx = 0x168u;
    /* 1D3EF4: jne 0x1d3f0b */
    if (CC_NE(fl)) goto L_1D3F0B;
    /* 1D3EF6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3EF7: lea eax, [ebp - 0x450] */
    eax = (ebp + 0xFFFFFBB0u);
    /* 1D3EFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3EFE: call 0x1d3a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D3A24)(U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 1D3F03: lea edi, [ebp - 0x450] */
    edi = (ebp + 0xFFFFFBB0u);
    /* 1D3F09: jmp 0x1d3f0e */
    goto L_1D3F0E;
L_1D3F0B: ;
    /* 1D3F0B: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
L_1D3F0E: ;
    /* 1D3F0E: mov eax, edi */
    eax = edi;
    /* 1D3F10: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_1D3F13: ;
    /* 1D3F13: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D3F15: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3F16: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D3F18: jne 0x1d3f13 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D3F13; }
    /* 1D3F1A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3F1C: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3F1D: mov esi, eax */
    esi = eax;
    /* 1D3F1F: mov eax, dword ptr [0x36bc78] */
    eax = U32(0x0036BC78u, 0);
    /* 1D3F24: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 1D3F27: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3F29: jbe 0x1d3fd9 */
    if (CC_BE(fl)) goto L_1D3FD9;
    /* 1D3F2F: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3F30: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3F31: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3F34: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1D3F39: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3F3C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3F3E: jne 0x1d3fd9 */
    if (CC_NE(fl)) goto L_1D3FD9;
    /* 1D3F44: mov eax, dword ptr [0x36bc78] */
    eax = U32(0x0036BC78u, 0);
    /* 1D3F49: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 1D3F4C: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1D3F4F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3F50: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3F52: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3F53: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3F55: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3F56: lea eax, [ebp - 0x180] */
    eax = (ebp + 0xFFFFFE80u);
    /* 1D3F5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3F5D: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1D3F62: mov eax, dword ptr [0x36bc78] */
    eax = U32(0x0036BC78u, 0);
    /* 1D3F67: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 1D3F6A: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3F6C: mov byte ptr [ebp + eax - 0x180], 0 */
    U8((ebp + eax + 0xFFFFFE80u), 0) = (uint8_t)(0x0u);
    /* 1D3F74: lea eax, [ebp - 0x180] */
    eax = (ebp + 0xFFFFFE80u);
    /* 1D3F7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3F7B: push 0x36c2f8 */
    esp -= 4;
    U32(esp, 0) = 0x36C2F8u;
    /* 1D3F80: push 0x3aed90 */
    esp -= 4;
    U32(esp, 0) = 0x3AED90u;
    /* 1D3F85: lea eax, [ebp - 0x2e8] */
    eax = (ebp + 0xFFFFFD18u);
    /* 1D3F8B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3F8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3F8D: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24));
    /* 1D3F92: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3F95: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3F97: jl 0x1d400f */
    if (CC_L(fl)) goto L_1D400F;
    /* 1D3F99: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 1D3F9E: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1D3FA0: push dword ptr [eax + 0xac] */
    { uint32_t lf_v = U32((eax + 0xACu), 0); esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3FA6: lea eax, [ebp - 0x180] */
    eax = (ebp + 0xFFFFFE80u);
    /* 1D3FAC: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3FAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3FB0: call 0x1d3b37 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D3B37)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 1D3FB5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3FB7: jl 0x1d3fd9 */
    if (CC_L(fl)) goto L_1D3FD9;
    /* 1D3FB9: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 1D3FBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3FBD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3FBE: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3FC0: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3FC2: lea ecx, [ebp - 0x1050] */
    ecx = (ebp + 0xFFFFEFB0u);
    /* 1D3FC8: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1D3FCA: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3FCC: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3FCD: lea eax, [ebp - 0x2e8] */
    eax = (ebp + 0xFFFFFD18u);
    /* 1D3FD3: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3FD4: call 0x1d3d30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001D3D30)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
L_1D3FD9: ;
    /* 1D3FD9: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3FDD: je 0x1d400f */
    if (CC_E(fl)) goto L_1D400F;
    /* 1D3FDF: mov eax, edi */
    eax = edi;
    /* 1D3FE1: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_1D3FE4: ;
    /* 1D3FE4: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D3FE6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3FE7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D3FE9: jne 0x1d3fe4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D3FE4; }
    /* 1D3FEB: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3FED: mov esi, 0x3c06a8 */
    esi = 0x3C06A8u;
    /* 1D3FF2: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D3FF3: mov word ptr [ebp - 8], ax */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(eax));
    /* 1D3FF7: mov word ptr [ebp - 6], ax */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(LO16(eax));
    /* 1D3FFB: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 1D3FFE: call dword ptr [0x36bba8] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32(0x0036BBA8u, 0))(U32(esp, 0));
    esp += 4;
    /* 1D4004: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D4007: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D4008: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1D4009: call dword ptr [0x36bb9c] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32(0x0036BB9Cu, 0))(U32(esp, 0), U32(esp, 4));
    esp += 8;
L_1D400F: ;
    /* 1D400F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D4010: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D4011: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_1D4012: ;
    /* 1D4012: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4014: leave  */
    esp = ebp; ebp = U32(esp, 0); esp += 4;
    /* 1D4015: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (16-nov) firma que esperan los llamadores elevados antes de corregir _chkstk en el elevador: reenvía por nombre */
uint32_t fn_001D3EB1(uint32_t ecx) { return (uint32_t)fn_001D3EB1_v2(); }
