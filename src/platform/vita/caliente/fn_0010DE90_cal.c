/* 0x0010DE90 — elevado automáticamente de 442 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0010DE90_elev(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t esi, uint32_t ebx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 256 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_10DE90: ;
    /* 10DE90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DE91: mov ebp, esp */
    ebp = esp;
    /* 10DE93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DE96: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DE99: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 10DE9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DE9D: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 10DEA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DEA1: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 10DEA4: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DEA5: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 10DEA8: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10DEA9: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DEAC: ja 0x10e03f */
    if (CC_A(fl)) goto L_10E03F;
    /* 10DEB2: jmp dword ptr [edi*4 + 0x10e04c] */
    switch (edi) {
    case 0: goto L_10DEB9;
    case 1: goto L_10DEEF;
    case 2: goto L_10DF25;
    case 3: goto L_10DF58;
    case 4: goto L_10DF90;
    case 5: goto L_10DFC8;
    default: goto Lret;
    }
L_10DEB9: ;
    /* 10DEB9: mov eax, dword ptr [eax + 0x57c] */
    eax = U32((eax + 0x57Cu), 0);
    /* 10DEBF: mov edi, eax */
    edi = eax;
    /* 10DEC1: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10DEC3: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 10DEC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DEC8: or ecx, 1 */
    ecx = lf_logic(&fl, ecx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DECB: mov eax, esi */
    eax = esi;
    /* 10DECD: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10DED2: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 10DED8: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DEDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DEDC: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DEDD: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10DEDF: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10DEE4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10DEE6: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10DEE7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10DEE8: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10DEE9: mov esp, ebp */
    esp = ebp;
    /* 10DEEB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DEEC: ret 0xc */
    goto Lret;
L_10DEEF: ;
    /* 10DEEF: mov edx, dword ptr [eax + 0x580] */
    edx = U32((eax + 0x580u), 0);
    /* 10DEF5: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10DEF7: mov edi, edx */
    edi = edx;
    /* 10DEF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DEFA: or ecx, 2 */
    ecx = lf_logic(&fl, ecx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DEFD: mov eax, esi */
    eax = esi;
    /* 10DEFF: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 10DF03: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10DF08: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 10DF0E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DF11: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DF12: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DF13: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10DF15: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10DF1A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10DF1C: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10DF1D: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10DF1E: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10DF1F: mov esp, ebp */
    esp = ebp;
    /* 10DF21: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DF22: ret 0xc */
    goto Lret;
L_10DF25: ;
    /* 10DF25: mov edx, dword ptr [eax + 0x584] */
    edx = U32((eax + 0x584u), 0);
    /* 10DF2B: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10DF2D: mov edi, edx */
    edi = edx;
    /* 10DF2F: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DF30: mov eax, esi */
    eax = esi;
    /* 10DF32: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 10DF36: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10DF3B: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 10DF41: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DF44: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DF45: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DF46: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10DF48: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10DF4D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10DF4F: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10DF50: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10DF51: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10DF52: mov esp, ebp */
    esp = ebp;
    /* 10DF54: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DF55: ret 0xc */
    goto Lret;
L_10DF58: ;
    /* 10DF58: mov ecx, dword ptr [eax + 0x588] */
    ecx = U32((eax + 0x588u), 0);
    /* 10DF5E: mov edi, ecx */
    edi = ecx;
    /* 10DF60: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10DF62: mov dword ptr [esp + 0x10], ecx */
    U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 10DF66: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DF67: mov ecx, 1 */
    ecx = 0x1u;
    /* 10DF6C: mov eax, esi */
    eax = esi;
    /* 10DF6E: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10DF73: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 10DF79: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DF7C: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DF7D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DF7E: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10DF80: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10DF85: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10DF87: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10DF88: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10DF89: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10DF8A: mov esp, ebp */
    esp = ebp;
    /* 10DF8C: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DF8D: ret 0xc */
    goto Lret;
L_10DF90: ;
    /* 10DF90: mov eax, dword ptr [eax + 0x58c] */
    eax = U32((eax + 0x58Cu), 0);
    /* 10DF96: mov edi, eax */
    edi = eax;
    /* 10DF98: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10DF9A: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 10DF9E: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DF9F: mov ecx, 2 */
    ecx = 0x2u;
    /* 10DFA4: mov eax, esi */
    eax = esi;
    /* 10DFA6: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10DFAB: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 10DFB1: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DFB4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DFB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DFB6: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10DFB8: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10DFBD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10DFBF: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10DFC0: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10DFC1: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10DFC2: mov esp, ebp */
    esp = ebp;
    /* 10DFC4: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DFC5: ret 0xc */
    goto Lret;
L_10DFC8: ;
    /* 10DFC8: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DFCC: subss xmm0, dword ptr [edx + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((edx + 0x10u), 0);
    /* 10DFD1: movss xmm1, dword ptr [edx + 4] */
    xm1.u[0] = U32((edx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10DFD6: subss xmm1, dword ptr [edx + 0x14] */
    xm1.f[0] = xm1.f[0] - F32((edx + 0x14u), 0);
    /* 10DFDB: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 10DFE1: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 10DFE7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10DFEA: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 10DFF0: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10DFF6: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DFFA: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 10DFFE: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DFFF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E000: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 10E004: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 10E00A: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 10E010: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 10E015: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10E018: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E01B: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E01E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E01F: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 10E023: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E024: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 10E028: mov eax, esi */
    eax = esi;
    /* 10E02A: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps((esp + 0x18u), &xm0);
    /* 10E02F: call 0x125890 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125890)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E034: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10E036: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10E037: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10E038: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10E039: mov esp, ebp */
    esp = ebp;
    /* 10E03B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10E03C: ret 0xc */
    goto Lret;
L_10E03F: ;
    /* 10E03F: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10E040: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10E041: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10E043: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10E044: mov esp, ebp */
    esp = ebp;
    /* 10E046: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10E047: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_0010DE90_nat(uint32_t ecx, uint32_t edx, uint32_t a, uint32_t esi, uint32_t ebx);
uint32_t fn_0010DE90(uint32_t ecx, uint32_t edx, uint32_t a, uint32_t esi, uint32_t ebx) { if (xk_elev_cal(0x0010DE90U)) return (uint32_t)fn_0010DE90_elev((uint32_t)ecx, (uint32_t)edx, (uint32_t)a, (uint32_t)esi, (uint32_t)ebx); return fn_0010DE90_nat(ecx, edx, a, esi, ebx); }
