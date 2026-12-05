/* 0x00111B50 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00111B50_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_111B50: ;
    /* 111B50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111B51: mov al, byte ptr [ebx + 0x218] */
    SET_LO8(eax, U8((ebx + 0x218u), 0));
    /* 111B57: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 111B59: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 111B5B: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 111B5E: jne 0x111b66 */
    if (CC_NE(fl)) goto L_111B66;
    /* 111B60: mov byte ptr [ebx + 0x218], cl */
    U8((ebx + 0x218u), 0) = (uint8_t)(LO8(ecx));
L_111B66: ;
    /* 111B66: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 111B6A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111B6B: mov ebp, dword ptr [eax + 0x16c] */
    ebp = U32((eax + 0x16Cu), 0);
    /* 111B71: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111B72: mov edi, dword ptr [esi + 0x1cb70] */
    edi = U32((esi + 0x1CB70u), 0);
    /* 111B78: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 111B7A: jle 0x111baf */
    if (CC_LE(fl)) goto L_111BAF;
    /* 111B7C: lea edx, [esi + 0x70] */
    edx = (esi + 0x70u);
    /* 111B7F: nop  */
L_111B80: ;
    /* 111B80: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 111B82: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 111B84: je 0x111b92 */
    if (CC_E(fl)) goto L_111B92;
    /* 111B86: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 111B88: je 0x111b92 */
    if (CC_E(fl)) goto L_111B92;
    /* 111B8A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 111B8C: je 0x111b92 */
    if (CC_E(fl)) goto L_111B92;
    /* 111B8E: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 111B90: jne 0x111b97 */
    if (CC_NE(fl)) goto L_111B97;
L_111B92: ;
    /* 111B92: cmp dword ptr [edx + 0xc], ebx */
    (void)lf_sub(&fl, U32((edx + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 111B95: je 0x111ba1 */
    if (CC_E(fl)) goto L_111BA1;
L_111B97: ;
    /* 111B97: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111B98: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 111B9B: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111B9D: jl 0x111b80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111B80; }
    /* 111B9F: jmp 0x111baf */
    goto L_111BAF;
L_111BA1: ;
    /* 111BA1: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 111BA4: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111BA7: lea edx, [ecx + esi + 0x70] */
    edx = (ecx + esi + 0x70u);
    /* 111BAB: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
L_111BAF: ;
    /* 111BAF: mov ecx, ebp */
    ecx = ebp;
    /* 111BB1: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 111BB6: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 111BBA: mov edi, eax */
    edi = eax;
    /* 111BBC: imul edi, edi, 7 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 111BBF: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 111BC4: mov cl, byte ptr [edi + eax + 0x39b210] */
    SET_LO8(ecx, U8((edi + eax + 0x39B210u), 0));
    /* 111BCB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 111BCD: jne 0x111bd7 */
    if (CC_NE(fl)) goto L_111BD7;
    /* 111BCF: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111BD0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111BD2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 111BD3: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 111BD4: ret 8 */
    goto Lret;
L_111BD7: ;
    /* 111BD7: movsx eax, byte ptr [ebx + 0x218] */
    eax = SX8(U8((ebx + 0x218u), 0));
    /* 111BDE: movsx ecx, byte ptr [0x73bf3c] */
    ecx = SX8(U8(0x0073BF3Cu, 0));
    /* 111BE5: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 111BE7: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 111BE9: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 111BEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111BEC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111BED: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111BEE: mov ecx, esi */
    ecx = esi;
    /* 111BF0: call 0x114d10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00114D10)(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 111BF5: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, U8((esp + 0x14u), 0));
    /* 111BF9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 111BFB: mov ebp, dword ptr [ebp + 0xc] */
    ebp = U32((ebp + 0xCu), 0);
    /* 111BFE: je 0x111c48 */
    if (CC_E(fl)) goto L_111C48;
    /* 111C00: mov eax, dword ptr [ebp + 0x2424] */
    eax = U32((ebp + 0x2424u), 0);
    /* 111C06: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111C08: mov ecx, dword ptr [esi + 0xe6c8c] */
    ecx = U32((esi + 0xE6C8Cu), 0);
    /* 111C0E: je 0x111c15 */
    if (CC_E(fl)) goto L_111C15;
    /* 111C10: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 111C13: jmp 0x111c16 */
    goto L_111C16;
L_111C15: ;
    /* 111C15: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_111C16: ;
    /* 111C16: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 111C19: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 111C1C: mov byte ptr [edx + 0x64b31a], 0 */
    U8((edx + 0x64B31Au), 0) = (uint8_t)(0x0u);
    /* 111C23: mov ecx, dword ptr [ecx*4 + 0x732240] */
    ecx = U32((ecx * 4 + 0x732240u), 0);
    /* 111C2A: mov al, byte ptr [ecx + 0x2428] */
    SET_LO8(eax, U8((ecx + 0x2428u), 0));
    /* 111C30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 111C32: jne 0x111c48 */
    if (CC_NE(fl)) goto L_111C48;
    /* 111C34: mov byte ptr [ecx + 0x116b], 1 */
    U8((ecx + 0x116Bu), 0) = (uint8_t)(0x1u);
    /* 111C3B: mov byte ptr [edx + 0x64b319], 0 */
    U8((edx + 0x64B319u), 0) = (uint8_t)(0x0u);
    /* 111C42: mov dword ptr [edx + 0x64b314], ebx */
    U32((edx + 0x64B314u), 0) = (uint32_t)(ebx);
L_111C48: ;
    /* 111C48: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111C49: mov eax, ebp */
    eax = ebp;
    /* 111C4B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 111C4C: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 111C4D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_00111B50_nat(uint32_t b, uint32_t g, uint32_t p, uint8_t aviso);
uint32_t fn_00111B50(uint32_t b, uint32_t g, uint32_t p, uint8_t aviso) { if (xk_elev_cal(0x00111B50U)) return (uint32_t)fn_00111B50_elev((uint32_t)b, (uint32_t)g, (uint32_t)p, (uint32_t)aviso); return fn_00111B50_nat(b, g, p, aviso); }
