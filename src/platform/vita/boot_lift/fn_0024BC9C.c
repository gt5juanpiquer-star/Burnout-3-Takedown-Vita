/* 0x0024BC9C — elevado automáticamente de 344 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __ld12cvt [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024BB7B(void);
extern void fn_0024BBED(void);
extern void fn_0024BC08(void);
extern void fn_0024BC21(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024BC9C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6573);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24BC9C: ;
    /* 24BC9C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BC9D: mov ebp, esp */
    ebp = esp;
    /* 24BC9F: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BCA2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24BCA5: movzx ecx, word ptr [eax + 0xa] */
    ecx = U16((eax + 0xAu), 0);
    /* 24BCA9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BCAA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BCAB: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 24BCAE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BCAF: mov edi, ecx */
    edi = ecx;
    /* 24BCB1: and ecx, 0x8000 */
    ecx = lf_logic(&fl, ecx & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BCB7: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 24BCBA: mov ecx, dword ptr [eax + 6] */
    ecx = U32((eax + 0x6u), 0);
    /* 24BCBD: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 24BCC0: mov ecx, dword ptr [eax + 2] */
    ecx = U32((eax + 0x2u), 0);
    /* 24BCC3: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 24BCC6: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BCC9: and edi, 0x7fff */
    edi = lf_logic(&fl, edi & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BCCF: sub edi, 0x3fff */
    edi = lf_sub(&fl, edi, 0x3FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BCD5: cmp edi, 0xffffc001 */
    (void)lf_sub(&fl, edi, 0xFFFFC001u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BCDB: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 24BCDE: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24BCE1: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 24BCE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BCE5: jne 0x24bd05 */
    if (CC_NE(fl)) goto L_24BD05;
    /* 24BCE7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BCE9: call 0x24bc08 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024BC08)(P_U32(esp, 0));
    /* 24BCEE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24BCF0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BCF1: jne 0x24bdb4 */
    if (CC_NE(fl)) goto L_24BDB4;
    /* 24BCF7: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* 24BCFA: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24BCFB: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24BCFC: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
L_24BCFD: ;
    /* 24BCFD: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24BCFF: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24BD00: jmp 0x24bdb6 */
    goto L_24BDB6;
L_24BD05: ;
    /* 24BD05: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 24BD08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD09: call 0x24bbed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024BBED)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24BD0E: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD11: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24BD14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD15: call 0x24bb7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024BB7B)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24BD1A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BD1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24BD1F: je 0x24bd22 */
    if (CC_E(fl)) goto L_24BD22;
    /* 24BD21: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24BD22: ;
    /* 24BD22: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 24BD25: mov ecx, eax */
    ecx = eax;
    /* 24BD27: sub ecx, dword ptr [esi + 8] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24BD2A: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BD2C: jge 0x24bd38 */
    if (CC_GE(fl)) goto L_24BD38;
    /* 24BD2E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24BD30: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* 24BD33: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24BD34: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24BD35: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24BD36: jmp 0x24bd74 */
    goto L_24BD74;
L_24BD38: ;
    /* 24BD38: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24BD3A: jg 0x24bd78 */
    if (CC_G(fl)) goto L_24BD78;
    /* 24BD3C: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24BD3E: mov edi, eax */
    edi = eax;
    /* 24BD40: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 24BD43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD44: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24BD47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD48: call 0x24bbed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024BBED)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24BD4D: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24BD50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD51: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD52: call 0x24bc21 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024BC21)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24BD57: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD5A: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24BD5D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD5E: call 0x24bb7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024BB7B)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24BD63: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24BD66: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24BD67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD68: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24BD6B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD6C: call 0x24bc21 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024BC21)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24BD71: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_24BD74: ;
    /* 24BD74: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BD76: jmp 0x24bcfd */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24BCFD; }
L_24BD78: ;
    /* 24BD78: cmp edi, dword ptr [esi] */
    (void)lf_sub(&fl, edi, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24BD7A: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD7D: jl 0x24bda0 */
    if (CC_L(fl)) goto L_24BDA0;
    /* 24BD7F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24BD81: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* 24BD84: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24BD85: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24BD86: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24BD87: or byte ptr [ebp - 9], 0x80 */
    U8((ebp + 0xFFFFFFF7u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFF7u), 0) | 0x80u, 0xFFu, 0x80u));
    /* 24BD8B: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24BD8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BD8F: call 0x24bc21 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024BC21)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24BD94: mov ebx, dword ptr [esi + 0x14] */
    ebx = U32((esi + 0x14u), 0);
    /* 24BD97: add ebx, dword ptr [esi] */
    ebx = lf_add(&fl, ebx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24BD99: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BD9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24BD9C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BD9D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24BD9E: jmp 0x24bdb6 */
    goto L_24BDB6;
L_24BDA0: ;
    /* 24BDA0: mov ebx, dword ptr [esi + 0x14] */
    ebx = U32((esi + 0x14u), 0);
    /* 24BDA3: and byte ptr [ebp - 9], 0x7f */
    U8((ebp + 0xFFFFFFF7u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFF7u), 0) & 0x7Fu, 0xFFu, 0x80u));
    /* 24BDA7: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24BDAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BDAB: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24BDAD: call 0x24bc21 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024BC21)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24BDB2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BDB3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24BDB4: ;
    /* 24BDB4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24BDB6: ;
    /* 24BDB6: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 24BDB8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BDB9: sub ecx, dword ptr [esi + 0xc] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24BDBC: mov esi, dword ptr [esi + 0x10] */
    esi = U32((esi + 0x10u), 0);
    /* 24BDBF: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 24BDC1: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 24BDC4: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BDC6: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BDC8: and ecx, 0x80000000 */
    ecx = lf_logic(&fl, ecx & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BDCE: or ebx, ecx */
    ebx = lf_logic(&fl, ebx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BDD0: or ebx, dword ptr [ebp - 0xc] */
    ebx = lf_logic(&fl, ebx | U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24BDD3: cmp esi, 0x40 */
    (void)lf_sub(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BDD6: jne 0x24bde5 */
    if (CC_NE(fl)) goto L_24BDE5;
    /* 24BDD8: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 24BDDB: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 24BDDE: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 24BDE1: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 24BDE3: jmp 0x24bdef */
    goto L_24BDEF;
L_24BDE5: ;
    /* 24BDE5: cmp esi, 0x20 */
    (void)lf_sub(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BDE8: jne 0x24bdef */
    if (CC_NE(fl)) goto L_24BDEF;
    /* 24BDEA: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 24BDED: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
L_24BDEF: ;
    /* 24BDEF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24BDF0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24BDF1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24BDF2: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24BDF3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
