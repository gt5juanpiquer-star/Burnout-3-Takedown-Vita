/* 0x0032FF62 — elevado automáticamente de 250 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032CF89(void);
extern void fn_0032CFC0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_0032FF62(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(7920);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_32FF62: ;
    /* 32FF62: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FF63: mov ebp, esp */
    ebp = esp;
    /* 32FF65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FF66: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32FF68: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 32FF6B: jne 0x32ff77 */
    if (CC_NE(fl)) goto L_32FF77;
    /* 32FF6D: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 32FF72: jmp 0x330058 */
    goto L_330058;
L_32FF77: ;
    /* 32FF77: movzx eax, byte ptr [ebp + 8] */
    eax = U8((ebp + 0x8u), 0);
    /* 32FF7B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32FF7C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FF7D: je 0x32ffa7 */
    if (CC_E(fl)) goto L_32FFA7;
    /* 32FF7F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32FF80: je 0x32ffa7 */
    if (CC_E(fl)) goto L_32FFA7;
    /* 32FF82: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32FF83: je 0x32ffa7 */
    if (CC_E(fl)) goto L_32FFA7;
    /* 32FF85: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32FF86: je 0x32ffa1 */
    if (CC_E(fl)) goto L_32FFA1;
    /* 32FF88: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32FF89: je 0x32ff9b */
    if (CC_E(fl)) goto L_32FF9B;
    /* 32FF8B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32FF8C: je 0x32ff9b */
    if (CC_E(fl)) goto L_32FF9B;
    /* 32FF8E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_32FF8F: ;
    /* 32FF8F: jne 0x32ffa7 */
    if (CC_NE(fl)) goto L_32FFA7;
    /* 32FF91: mov edi, 0x80070057 */
    edi = 0x80070057u;
    /* 32FF96: jmp 0x330055 */
    goto L_330055;
L_32FF9B: ;
    /* 32FF9B: test byte ptr [ebp + 0x1c], 0x80 */
    (void)lf_logic(&fl, U8((ebp + 0x1Cu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 32FF9F: jmp 0x32ff8f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32FF8F; }
L_32FFA1: ;
    /* 32FFA1: test byte ptr [ebp + 0x1c], 0x40 */
    (void)lf_logic(&fl, U8((ebp + 0x1Cu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 32FFA5: jmp 0x32ff8f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32FF8F; }
L_32FFA7: ;
    /* 32FFA7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FFA8: mov bx, word ptr [ebp + 0xc] */
    SET_LO16(ebx, U16((ebp + 0xCu), 0));
    /* 32FFAC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FFAD: movzx eax, bx */
    eax = LO16(ebx);
    /* 32FFB0: mov edi, 0x93 */
    edi = 0x93u;
    /* 32FFB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FFB6: lea eax, [eax*4 + 0x10e9] */
    eax = (eax * 4 + 0x10E9u);
    /* 32FFBD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FFBE: call 0x32cf89 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_0032CF89)(P_U32(esp, 0), P_U32(esp, 4));
    /* 32FFC3: mov esi, eax */
    esi = eax;
    /* 32FFC5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32FFC7: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32FFC9: je 0x330011 */
    if (CC_E(fl)) goto L_330011;
    /* 32FFCB: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 32FFCE: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 32FFD1: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 32FFD4: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 32FFD7: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 32FFDA: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 32FFDD: mov ax, word ptr [ebp + 0x10] */
    SET_LO16(eax, U16((ebp + 0x10u), 0));
    /* 32FFE1: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 32FFE4: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 32FFE6: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 32FFE9: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 32FFEC: jbe 0x32fff4 */
    if (CC_BE(fl)) goto L_32FFF4;
    /* 32FFEE: mov word ptr [esi + 0x1c], ax */
    U16((esi + 0x1Cu), 0) = (uint16_t)(LO16(eax));
    /* 32FFF2: jmp 0x32fffa */
    goto L_32FFFA;
L_32FFF4: ;
    /* 32FFF4: mov word ptr [esi + 0x1c], 0x80 */
    U16((esi + 0x1Cu), 0) = (uint16_t)(0x80u);
L_32FFFA: ;
    /* 32FFFA: movzx eax, word ptr [esi + 0x1c] */
    eax = U16((esi + 0x1Cu), 0);
    /* 32FFFE: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 330001: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330002: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330003: call 0x32cf89 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_0032CF89)(P_U32(esp, 0), P_U32(esp, 4));
    /* 330008: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33000A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33000C: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 33000F: jne 0x330027 */
    if (CC_NE(fl)) goto L_330027;
L_330011: ;
    /* 330011: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 330013: mov edi, 0x80150008 */
    edi = 0x80150008u;
    /* 330018: je 0x330053 */
    if (CC_E(fl)) goto L_330053;
    /* 33001A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33001D: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 33001F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330020: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 330025: jmp 0x330053 */
    goto L_330053;
L_330027: ;
    /* 330027: mov ax, word ptr [ebp + 0x20] */
    SET_LO16(eax, U16((ebp + 0x20u), 0));
    /* 33002B: mov word ptr [esi + 0x20], ax */
    U16((esi + 0x20u), 0) = (uint16_t)(LO16(eax));
    /* 33002F: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 330032: mov byte ptr [esi + 0x10e4], al */
    U8((esi + 0x10E4u), 0) = (uint8_t)(LO8(eax));
    /* 330038: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 33003B: mov word ptr [esi + 0x1e], bx */
    U16((esi + 0x1Eu), 0) = (uint16_t)(LO16(ebx));
    /* 33003F: mov word ptr [esi + 0x22], di */
    U16((esi + 0x22u), 0) = (uint16_t)(LO16(edi));
    /* 330043: mov word ptr [esi + 0x10e5], di */
    U16((esi + 0x10E5u), 0) = (uint16_t)(LO16(edi));
    /* 33004A: mov word ptr [esi + 0x10e7], di */
    U16((esi + 0x10E7u), 0) = (uint16_t)(LO16(edi));
    /* 330051: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_330053: ;
    /* 330053: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 330054: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_330055: ;
    /* 330055: mov eax, edi */
    eax = edi;
    /* 330057: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_330058: ;
    /* 330058: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 330059: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
