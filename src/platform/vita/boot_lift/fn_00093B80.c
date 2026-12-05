/* 0x00093B80 — elevado automáticamente de 495 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017A20(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_00093160(void);
extern void fn_00093D8B(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_00141350(void);
extern void fn_001416B0(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00093B80(uint32_t a_s0)
{
    XB_COV(2203);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_93B80: ;
    /* 93B80: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 93B83: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93B84: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93B85: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93B87: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 93B8B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93B90: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 93B95: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_93B97: ;
    /* 93B97: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 93B9A: mov eax, dword ptr [esp + eax*4 + 8] */
    eax = U32((esp + eax * 4 + 0x8u), 0);
    /* 93B9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93BA0: je 0x93ba9 */
    if (CC_E(fl)) goto L_93BA9;
    /* 93BA2: cmp word ptr [eax + 0x10], 0 */
    (void)lf_sub(&fl, U16((eax + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 93BA7: jne 0x93bcc */
    if (CC_NE(fl)) goto L_93BCC;
L_93BA9: ;
    /* 93BA9: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 93BAB: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 93BAE: jl 0x93b97 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_93B97; }
    /* 93BB0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93BB2: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93BB7: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 93BBC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93BBE: je 0x93c00 */
    if (CC_E(fl)) goto L_93C00;
    /* 93BC0: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 93BC5: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 93BCA: jmp 0x93bd6 */
    goto L_93BD6;
L_93BCC: ;
    /* 93BCC: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 93BD1: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
L_93BD6: ;
    /* 93BD6: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 93BDB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93BDD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93BDF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 93BE4: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 93BE9: push 0x880224a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x880224A4u;
    /* 93BEE: push 0x58a40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x58A40000u;
    /* 93BF3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 93BF8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93BF9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93BFA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 93BFD: ret 4 */
    goto Lret;
L_93C00: ;
    /* 93C00: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93C02: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93C07: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 93C0C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93C0E: je 0x93c1c */
    if (CC_E(fl)) goto L_93C1C;
    /* 93C10: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 93C15: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 93C1A: jmp 0x93bd6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_93BD6; }
L_93C1C: ;
    /* 93C1C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93C1E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93C23: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 93C28: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93C2A: je 0x93c48 */
    if (CC_E(fl)) goto L_93C48;
    /* 93C2C: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 93C31: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 93C36: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 93C3B: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 93C40: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93C41: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93C42: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 93C45: ret 4 */
    goto Lret;
L_93C48: ;
    /* 93C48: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93C4A: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 93C4F: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 93C54: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93C56: je 0x93c82 */
    if (CC_E(fl)) goto L_93C82;
    /* 93C58: mov ecx, dword ptr [0x551244] */
    ecx = U32(0x00551244u, 0);
    /* 93C5E: mov edx, dword ptr [0x551240] */
    edx = U32(0x00551240u, 0);
    /* 93C64: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93C65: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93C66: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 93C6B: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 93C70: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 93C75: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 93C7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93C7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93C7C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 93C7F: ret 4 */
    goto Lret;
L_93C82: ;
    /* 93C82: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93C84: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93C89: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 93C8E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93C90: je 0x93cae */
    if (CC_E(fl)) goto L_93CAE;
    /* 93C92: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 93C97: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 93C9C: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 93CA1: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 93CA6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93CA7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93CA8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 93CAB: ret 4 */
    goto Lret;
L_93CAE: ;
    /* 93CAE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93CB0: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93CB5: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 93CBA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93CBC: je 0x93cda */
    if (CC_E(fl)) goto L_93CDA;
    /* 93CBE: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 93CC3: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 93CC8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 93CCD: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 93CD2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93CD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93CD4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 93CD7: ret 4 */
    goto Lret;
L_93CDA: ;
    /* 93CDA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93CDC: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 93CE0: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93CE5: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 93CEA: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 93CEC: lea esp, [esp] */
    esp = (esp);
L_93CF0: ;
    /* 93CF0: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 93CF3: mov eax, dword ptr [esp + eax*4 + 8] */
    eax = U32((esp + eax * 4 + 0x8u), 0);
    /* 93CF7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93CF9: je 0x93d0a */
    if (CC_E(fl)) goto L_93D0A;
    /* 93CFB: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 93D03: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 93D06: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93D08: jne 0x93d6f */
    if (CC_NE(fl)) goto L_93D6F;
L_93D0A: ;
    /* 93D0A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 93D0C: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 93D0F: jl 0x93cf0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_93CF0; }
    /* 93D11: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93D13: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 93D17: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93D1C: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 93D21: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_93D23: ;
    /* 93D23: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 93D26: mov eax, dword ptr [esp + edx*4 + 8] */
    eax = U32((esp + edx * 4 + 0x8u), 0);
    /* 93D2A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93D2C: je 0x93d3d */
    if (CC_E(fl)) goto L_93D3D;
    /* 93D2E: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 93D36: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 93D39: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93D3B: jne 0x93d8b */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00093D8B)(P_U32(esp, 0));
    esp += 4;
    esp -= 4;
    goto Lret;
    }
L_93D3D: ;
    /* 93D3D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 93D3F: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 93D42: jl 0x93d23 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_93D23; }
    /* 93D44: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93D46: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93D4B: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 93D50: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93D52: je 0x93d67 */
    if (CC_E(fl)) goto L_93D67;
    /* 93D54: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 93D58: call 0x93160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00093160)(esi);
    /* 93D5D: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 93D62: call 0x1416b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416B0)(eax);
L_93D67: ;
    /* 93D67: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93D68: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93D69: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 93D6C: ret 4 */
    goto Lret;
L_93D6F: ;
    /* 93D6F: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 93D74: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 93D79: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 93D7E: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 93D83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93D84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
