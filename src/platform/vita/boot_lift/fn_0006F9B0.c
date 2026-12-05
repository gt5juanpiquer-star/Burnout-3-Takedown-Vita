/* 0x0006F9B0 — elevado automáticamente de 324 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000B0700(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F9B0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1883);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6F9B0: ;
    /* 6F9B0: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F9B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F9B4: je 0x6fad7 */
    if (CC_E(fl)) goto L_6FAD7;
    /* 6F9BA: mov al, byte ptr [ecx + 0x19] */
    SET_LO8(eax, U8((ecx + 0x19u), 0));
    /* 6F9BD: mov byte ptr [ecx + 0x18], al */
    U8((ecx + 0x18u), 0) = (uint8_t)(LO8(eax));
    /* 6F9C0: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 6F9C3: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F9C6: je 0x6fa5c */
    if (CC_E(fl)) goto L_6FA5C;
    /* 6F9CC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F9CD: je 0x6fa19 */
    if (CC_E(fl)) goto L_6FA19;
    /* 6F9CF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F9D0: jne 0x6faf0 */
    if (CC_NE(fl)) goto L_6FAF0;
    /* 6F9D6: movzx eax, word ptr [0x562c54] */
    eax = U16(0x00562C54u, 0);
    /* 6F9DD: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F9E0: mov ecx, dword ptr [0x566120] */
    ecx = U32(0x00566120u, 0);
    /* 6F9E6: mov edx, dword ptr [0x566124] */
    edx = U32(0x00566124u, 0);
    /* 6F9EC: je 0x6fa07 */
    if (CC_E(fl)) goto L_6FA07;
    /* 6F9EE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F9EF: jne 0x6faf0 */
    if (CC_NE(fl)) goto L_6FAF0;
    /* 6F9F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F9F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F9F7: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 6F9F9: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6F9FE: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FA03: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FA05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FA06: ret  */
    goto Lret;
L_6FA07: ;
    /* 6FA07: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FA08: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FA09: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 6FA0B: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FA10: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FA15: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FA17: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FA18: ret  */
    goto Lret;
L_6FA19: ;
    /* 6FA19: movzx eax, word ptr [0x560574] */
    eax = U16(0x00560574u, 0);
    /* 6FA20: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FA23: mov ecx, dword ptr [0x566118] */
    ecx = U32(0x00566118u, 0);
    /* 6FA29: mov edx, dword ptr [0x56611c] */
    edx = U32(0x0056611Cu, 0);
    /* 6FA2F: je 0x6fa4a */
    if (CC_E(fl)) goto L_6FA4A;
    /* 6FA31: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6FA32: jne 0x6faf0 */
    if (CC_NE(fl)) goto L_6FAF0;
    /* 6FA38: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FA39: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FA3A: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 6FA3C: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FA41: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FA46: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FA48: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FA49: ret  */
    goto Lret;
L_6FA4A: ;
    /* 6FA4A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FA4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FA4C: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 6FA4E: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FA53: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FA58: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FA5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FA5B: ret  */
    goto Lret;
L_6FA5C: ;
    /* 6FA5C: movzx eax, word ptr [0x560510] */
    eax = U16(0x00560510u, 0);
    /* 6FA63: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FA66: ja 0x6faf0 */
    if (CC_A(fl)) goto L_6FAF0;
    /* 6FA6C: jmp dword ptr [eax*4 + 0x6faf4] */
    switch (eax) {
    case 0: goto L_6FA73;
    case 1: goto L_6FA87;
    case 2: goto L_6FA9B;
    case 3: goto L_6FAAF;
    case 4: goto L_6FAC3;
    default: goto Lret;
    }
L_6FA73: ;
    /* 6FA73: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FA75: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FA77: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FA79: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FA7E: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FA83: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FA85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FA86: ret  */
    goto Lret;
L_6FA87: ;
    /* 6FA87: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FA89: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FA8B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6FA8D: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FA92: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FA97: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FA99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FA9A: ret  */
    goto Lret;
L_6FA9B: ;
    /* 6FA9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FA9D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FA9F: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 6FAA1: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FAA6: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FAAB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FAAD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FAAE: ret  */
    goto Lret;
L_6FAAF: ;
    /* 6FAAF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FAB1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FAB3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 6FAB5: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FABA: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FABF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FAC1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FAC2: ret  */
    goto Lret;
L_6FAC3: ;
    /* 6FAC3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FAC5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FAC7: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 6FAC9: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6FACE: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6FAD3: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FAD5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FAD6: ret  */
    goto Lret;
L_6FAD7: ;
    /* 6FAD7: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6FADC: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6FAE1: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6FAE6: mov edi, 1 */
    edi = 0x1u;
    /* 6FAEB: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_6FAF0: ;
    /* 6FAF0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FAF2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FAF3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
