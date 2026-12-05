// @difftest args=eax:ptr,s0:u32,s1:u32 ret=void calls=fn_001AF060:edi,s0,s1|fn_001AF1C0:s0,s1,s2,s3,s4,s5,edx,ecx,eax:pop|fn_002435C5:s0,s1,s2 zonas=16 cases=1500 min=150 finitos=1 mascara=fn_001AF060.0:0,fn_002435C5.2:0,fn_002435C5.0:0
/* 0x00134E00 — elevado automáticamente de 732 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - `FUN_00134AC0` registers 9 more (`+0x88`..`+0xA8`) — mass + suspension only, || `FUN_00134AC0`, 9 params at +0x88..+0xA8 — RE_NOTES §10). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f_f_u_u_u_u)(uint32_t, uint32_t, uint32_t, float, float, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00134E00(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(505);
    XB_SIN_ENT("fn_00134E00"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(624), esp;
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
    esp = lf_base + 624 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    /* 134E00: sub esp, 0x90 */
    esp = lf_sub(&fl, esp, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 134E06: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 134E07: mov ebx, dword ptr [esp + 0x9c] */
    ebx = U32((esp + 0x9Cu), 0);
    /* 134E0E: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 134E0F: mov ebp, dword ptr [esp + 0x9c] */
    ebp = U32((esp + 0x9Cu), 0);
    /* 134E16: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 134E17: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 134E18: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 134E19: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 134E1A: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 134E1E: mov esi, eax */
    esi = eax;
    /* 134E20: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, U32(esp, 0), U32(esp, 4));
    /* 134E25: mov cl, byte ptr [esp + 0x23] */
    SET_LO8(ecx, U8((esp + 0x23u), 0));
    /* 134E29: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 134E2C: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 134E2F: lea eax, [esp + 0x1b] */
    eax = (esp + 0x1Bu);
    /* 134E33: jne 0x134e49 */
    if (CC_NE(fl)) goto L_134E49;
L_134E35:
    /* 134E35: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 134E39: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 134E3B: jb 0x134e49 */
    if (CC_B(fl)) goto L_134E49;
    /* 134E3D: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 134E40: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* 134E43: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 134E44: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 134E47: je 0x134e35 */
    if (CC_E(fl)) goto L_134E35;
L_134E49:
    /* 134E49: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 134E4D: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 134E4E: push 0x3aca24 */
    esp -= 4;
    U32(esp, 0) = 0x3ACA24u;
    /* 134E53: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 134E54: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 134E59: push 0x3aca14 */
    esp -= 4;
    U32(esp, 0) = 0x3ACA14u;
    /* 134E5E: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 134E62: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 134E63: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 134E67: push 0x3aa8bc */
    esp -= 4;
    U32(esp, 0) = 0x3AA8BCu;
    /* 134E6C: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 134E6D: mov dword ptr [esi + 0x80], ebp */
    U32((esi + 0x80u), 0) = (uint32_t)(ebp);
    /* 134E73: mov dword ptr [esi + 0x84], ebx */
    U32((esi + 0x84u), 0) = (uint32_t)(ebx);
    /* 134E79: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 134E7E: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 134E83: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 134E86: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134E88: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134E8A: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134E8C: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 134E8D: lea edx, [esi + 0x88] */
    edx = (esi + 0x88u);
    /* 134E93: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 134E94: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134E97: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 134E98: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134E9A: mov ecx, 0x3aca14 */
    ecx = 0x3ACA14u;
    /* 134E9F: mov edx, 0x3aca08 */
    edx = 0x3ACA08u;
    /* 134EA4: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 134EA9: push 0x3ad4d8 */
    esp -= 4;
    U32(esp, 0) = 0x3AD4D8u;
    /* 134EAE: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 134EB2: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 134EB3: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 134EB7: push 0x3aa8bc */
    esp -= 4;
    U32(esp, 0) = 0x3AA8BCu;
    /* 134EBC: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 134EBD: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 134EC2: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 134EC8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134ECB: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134ECD: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134ECF: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134ED1: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 134ED2: lea eax, [esi + 0x8c] */
    eax = (esi + 0x8Cu);
    /* 134ED8: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 134ED9: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134EDC: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 134EDD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134EDF: mov ecx, 0x3ad4d8 */
    ecx = 0x3AD4D8u;
    /* 134EE4: mov edx, 0x3ad4c8 */
    edx = 0x3AD4C8u;
    /* 134EE9: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 134EEE: push 0x3ad4d8 */
    esp -= 4;
    U32(esp, 0) = 0x3AD4D8u;
    /* 134EF3: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 134EF7: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 134EF8: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 134EFC: push 0x3aa8bc */
    esp -= 4;
    U32(esp, 0) = 0x3AA8BCu;
    /* 134F01: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 134F02: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 134F07: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 134F0D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134F10: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134F12: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134F14: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134F16: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 134F17: lea ecx, [esi + 0x98] */
    ecx = (esi + 0x98u);
    /* 134F1D: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 134F1E: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134F21: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 134F22: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134F24: mov ecx, 0x3ad4d8 */
    ecx = 0x3AD4D8u;
    /* 134F29: mov edx, 0x3ad4b8 */
    edx = 0x3AD4B8u;
    /* 134F2E: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 134F33: push 0x3ad4d8 */
    esp -= 4;
    U32(esp, 0) = 0x3AD4D8u;
    /* 134F38: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 134F3C: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 134F3D: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 134F41: push 0x3aa8bc */
    esp -= 4;
    U32(esp, 0) = 0x3AA8BCu;
    /* 134F46: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 134F47: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 134F4C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134F4F: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134F51: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134F53: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134F55: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 134F5A: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 134F5B: lea edx, [esi + 0x90] */
    edx = (esi + 0x90u);
    /* 134F61: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 134F62: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134F65: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 134F66: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134F68: mov ecx, 0x3ad4d8 */
    ecx = 0x3AD4D8u;
    /* 134F6D: mov edx, 0x3ad4a8 */
    edx = 0x3AD4A8u;
    /* 134F72: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 134F77: push 0x3ad4d8 */
    esp -= 4;
    U32(esp, 0) = 0x3AD4D8u;
    /* 134F7C: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 134F80: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 134F81: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 134F85: push 0x3aa8bc */
    esp -= 4;
    U32(esp, 0) = 0x3AA8BCu;
    /* 134F8A: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 134F8B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 134F90: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 134F96: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134F99: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134F9B: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134F9D: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134F9F: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 134FA0: lea eax, [esi + 0x94] */
    eax = (esi + 0x94u);
    /* 134FA6: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 134FA7: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134FAA: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 134FAB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134FAD: mov ecx, 0x3ad4d8 */
    ecx = 0x3AD4D8u;
    /* 134FB2: mov edx, 0x3ad498 */
    edx = 0x3AD498u;
    /* 134FB7: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 134FBC: push 0x3ad480 */
    esp -= 4;
    U32(esp, 0) = 0x3AD480u;
    /* 134FC1: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 134FC5: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 134FC6: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 134FCA: push 0x3aa8bc */
    esp -= 4;
    U32(esp, 0) = 0x3AA8BCu;
    /* 134FCF: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 134FD0: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 134FD5: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 134FDB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134FDE: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134FE0: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134FE2: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 134FE4: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 134FE5: lea ecx, [esi + 0xa8] */
    ecx = (esi + 0xA8u);
    /* 134FEB: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 134FEC: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134FEF: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 134FF0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134FF2: mov ecx, 0x3ad480 */
    ecx = 0x3AD480u;
    /* 134FF7: mov edx, 0x3ad4c8 */
    edx = 0x3AD4C8u;
    /* 134FFC: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 135001: push 0x3ad480 */
    esp -= 4;
    U32(esp, 0) = 0x3AD480u;
    /* 135006: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 13500A: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 13500B: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 13500F: push 0x3aa8bc */
    esp -= 4;
    U32(esp, 0) = 0x3AA8BCu;
    /* 135014: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 135015: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 13501A: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 13501F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 135022: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 135024: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 135026: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 135028: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 135029: lea edx, [esi + 0xa4] */
    edx = (esi + 0xA4u);
    /* 13502F: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 135030: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 135033: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 135034: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 135036: mov ecx, 0x3ad480 */
    ecx = 0x3AD480u;
    /* 13503B: mov edx, 0x3ad4b8 */
    edx = 0x3AD4B8u;
    /* 135040: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 135045: push 0x3ad480 */
    esp -= 4;
    U32(esp, 0) = 0x3AD480u;
    /* 13504A: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 13504E: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 13504F: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 135053: push 0x3aa8bc */
    esp -= 4;
    U32(esp, 0) = 0x3AA8BCu;
    /* 135058: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 135059: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 13505E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 135061: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 135067: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 135069: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 13506B: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 13506D: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 13506E: lea eax, [esi + 0x9c] */
    eax = (esi + 0x9Cu);
    /* 135074: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 135075: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 135078: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 135079: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13507B: mov ecx, 0x3ad480 */
    ecx = 0x3AD480u;
    /* 135080: mov edx, 0x3ad4a8 */
    edx = 0x3AD4A8u;
    /* 135085: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13508A: push 0x3ad480 */
    esp -= 4;
    U32(esp, 0) = 0x3AD480u;
    /* 13508F: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 135093: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 135094: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 135098: push 0x3aa8bc */
    esp -= 4;
    U32(esp, 0) = 0x3AA8BCu;
    /* 13509D: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 13509E: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 1350A3: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 1350A9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1350AC: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1350AE: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1350B0: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1350B2: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1350B3: add esi, 0xa0 */
    esi = lf_add(&fl, esi, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1350B9: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1350BC: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1350BD: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1350BE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1350C0: mov ecx, 0x3ad480 */
    ecx = 0x3AD480u;
    /* 1350C5: mov edx, 0x3ad498 */
    edx = 0x3AD498u;
    /* 1350CA: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1350CF: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1350D0: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1350D1: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1350D2: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1350D3: add esp, 0x90 */
    esp = lf_add(&fl, esp, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1350D9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
