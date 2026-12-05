/* 0x000BC890 — elevado automáticamente de 1221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FB130(void);
extern void fn_001B3080(void);
extern void fn_001C1EE0(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000BC890(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2515);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 272 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_BC890: ;
    /* BC890: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC891: mov ebp, esp */
    ebp = esp;
    /* BC893: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* BC896: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC897: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC898: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* BC89B: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* BC89F: mov byte ptr [edi + 0xb], 0 */
    U8((edi + 0xBu), 0) = (uint8_t)(0x0u);
    /* BC8A3: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* BC8A8: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* BC8AE: mov edx, eax */
    edx = eax;
    /* BC8B0: movss xmm0, dword ptr [0x570330] */
    xm0.u[0] = U32(0x00570330u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BC8B8: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BC8BB: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* BC8C0: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* BC8C3: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* BC8C8: mov edx, eax */
    edx = eax;
    /* BC8CA: add eax, 0x16 */
    eax = lf_add(&fl, eax, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* BC8CD: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* BC8D2: mov dword ptr [edi + 0x10], edx */
    U32((edi + 0x10u), 0) = (uint32_t)(edx);
    /* BC8D5: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* BC8DA: mov edx, eax */
    edx = eax;
    /* BC8DC: add eax, 0x190 */
    eax = lf_add(&fl, eax, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* BC8E1: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* BC8E6: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* BC8E9: mov eax, dword ptr [0x406c20] */
    eax = U32(0x00406C20u, 0);
    /* BC8EE: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* BC8F1: mov edx, dword ptr [0x406c24] */
    edx = U32(0x00406C24u, 0);
    /* BC8F7: mov dword ptr [edi + 0x1c], edx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(edx);
    /* BC8FA: movss dword ptr [ebp - 0xc], xmm7 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm7.u[0];
    /* BC8FF: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* BC902: movss dword ptr [ebp - 8], xmm7 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm7.u[0];
    /* BC907: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* BC90A: lea ebx, [edi + 0x20] */
    ebx = (edi + 0x20u);
    /* BC90D: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BC912: movss xmm0, dword ptr [0x5702b8] */
    xm0.u[0] = U32(0x005702B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BC91A: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* BC91C: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* BC91F: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* BC922: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BC927: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* BC92A: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
    /* BC92D: mov dword ptr [edi + 0x2c], edx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(edx);
    /* BC930: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* BC933: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* BC936: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC938: je 0xbc95f */
    if (CC_E(fl)) goto L_BC95F;
    /* BC93A: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* BC93C: mov dword ptr [edx + 0x10], esi */
    U32((edx + 0x10u), 0) = (uint32_t)(esi);
    /* BC93F: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* BC941: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* BC943: je 0xbc94c */
    if (CC_E(fl)) goto L_BC94C;
    /* BC945: mov dword ptr [edx + 4], 0 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x0u);
L_BC94C: ;
    /* BC94C: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* BC94F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* BC951: jne 0xbc957 */
    if (CC_NE(fl)) goto L_BC957;
    /* BC953: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* BC955: jmp 0xbc95c */
    goto L_BC95C;
L_BC957: ;
    /* BC957: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* BC959: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_BC95C: ;
    /* BC95C: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_BC95F: ;
    /* BC95F: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* BC967: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BC96A: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* BC96D: movss dword ptr [eax], xmm7 */
    U32((eax), 0) = xm7.u[0];
    /* BC971: movss dword ptr [eax + 4], xmm7 */
    U32((eax + 0x4u), 0) = xm7.u[0];
    /* BC976: movss dword ptr [eax + 8], xmm5 */
    U32((eax + 0x8u), 0) = xm5.u[0];
    /* BC97B: movss dword ptr [eax + 0xc], xmm5 */
    U32((eax + 0xCu), 0) = xm5.u[0];
    /* BC980: movss dword ptr [eax + 0x10], xmm5 */
    U32((eax + 0x10u), 0) = xm5.u[0];
    /* BC985: movss dword ptr [eax + 0x14], xmm5 */
    U32((eax + 0x14u), 0) = xm5.u[0];
    /* BC98A: movss dword ptr [eax + 0x18], xmm5 */
    U32((eax + 0x18u), 0) = xm5.u[0];
    /* BC98F: movss dword ptr [eax + 0x1c], xmm5 */
    U32((eax + 0x1Cu), 0) = xm5.u[0];
    /* BC994: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* BC997: mov dword ptr [edi + 0x48], eax */
    U32((edi + 0x48u), 0) = (uint32_t)(eax);
    /* BC99A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BC99C: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* BC99F: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* BC9A2: mov ecx, dword ptr [edi + 0x48] */
    ecx = U32((edi + 0x48u), 0);
    /* BC9A5: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* BC9A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC9AA: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BC9AF: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BC9B4: mov edx, dword ptr [edi + 0x48] */
    edx = U32((edi + 0x48u), 0);
    /* BC9B7: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* BC9BA: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* BC9BE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC9BF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC9C0: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BC9C5: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BC9CA: mov ecx, dword ptr [edi + 0x48] */
    ecx = U32((edi + 0x48u), 0);
    /* BC9CD: mov dword ptr [edi + 0x34], eax */
    U32((edi + 0x34u), 0) = (uint32_t)(eax);
    /* BC9D0: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* BC9D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC9D5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC9D6: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BC9DB: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BC9E0: mov edx, dword ptr [edi + 0x48] */
    edx = U32((edi + 0x48u), 0);
    /* BC9E3: mov dword ptr [edi + 0x38], eax */
    U32((edi + 0x38u), 0) = (uint32_t)(eax);
    /* BC9E6: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* BC9EA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC9EB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC9EC: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BC9F1: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BC9F6: mov ecx, dword ptr [edi + 0x48] */
    ecx = U32((edi + 0x48u), 0);
    /* BC9F9: mov dword ptr [edi + 0x3c], eax */
    U32((edi + 0x3Cu), 0) = (uint32_t)(eax);
    /* BC9FC: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* BCA00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCA01: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BCA02: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BCA07: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BCA0C: mov edx, dword ptr [edi + 0x48] */
    edx = U32((edi + 0x48u), 0);
    /* BCA0F: mov dword ptr [edi + 0x40], eax */
    U32((edi + 0x40u), 0) = (uint32_t)(eax);
    /* BCA12: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* BCA16: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BCA17: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCA18: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BCA1D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BCA22: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCA2A: mov esi, dword ptr [edi + 0x34] */
    esi = U32((edi + 0x34u), 0);
    /* BCA2D: movss xmm6, dword ptr [0x3a3984] */
    xm6.u[0] = U32(0x003A3984u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* BCA35: mov dword ptr [edi + 0x44], eax */
    U32((edi + 0x44u), 0) = (uint32_t)(eax);
    /* BCA38: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* BCA3E: mov eax, dword ptr [0x3a7f44] */
    eax = U32(0x003A7F44u, 0);
    /* BCA43: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* BCA46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCA47: mov eax, dword ptr [edx + 0xc0] */
    eax = U32((edx + 0xC0u), 0);
    /* BCA4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCA4E: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* BCA53: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* BCA58: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* BCA5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCA5C: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* BCA5F: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* BCA64: movss xmm0, dword ptr [0x3a7d1c] */
    xm0.u[0] = U32(0x003A7D1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCA6C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCA6D: movss dword ptr [ebp - 0xc], xmm7 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm7.u[0];
    /* BCA72: movss dword ptr [ebp - 8], xmm7 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm7.u[0];
    /* BCA77: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* BCA7C: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* BCA7F: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* BCA84: movss xmm4, dword ptr [0x3b1a48] */
    xm4.u[0] = U32(0x003B1A48u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* BCA8C: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* BCA8F: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* BCA94: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BCA99: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* BCA9C: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* BCA9F: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* BCAA4: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* BCAA7: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BCAAC: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* BCAAF: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCAB7: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* BCABA: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* BCABF: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* BCAC2: mov edx, dword ptr [0x3a7f44] */
    edx = U32(0x003A7F44u, 0);
    /* BCAC8: mov esi, dword ptr [edi + 0x38] */
    esi = U32((edi + 0x38u), 0);
    /* BCACB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCACC: mov edx, dword ptr [ecx + 0xc4] */
    edx = U32((ecx + 0xC4u), 0);
    /* BCAD2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCAD3: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* BCAD8: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* BCADB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCADC: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* BCAE1: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* BCAE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCAE5: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* BCAEA: movss dword ptr [ebp - 0x10], xmm7 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm7.u[0];
    /* BCAEF: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BCAF4: movss dword ptr [ebp - 8], xmm7 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm7.u[0];
    /* BCAF9: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* BCAFE: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* BCB01: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* BCB06: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BCB0B: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* BCB0E: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* BCB11: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* BCB16: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* BCB19: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* BCB1C: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BCB21: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* BCB24: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* BCB27: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* BCB2A: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* BCB2D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* BCB2F: jne 0xbcb36 */
    if (CC_NE(fl)) goto L_BCB36;
    /* BCB31: mov edx, 0x3ac9d4 */
    edx = 0x3AC9D4u;
L_BCB36: ;
    /* BCB36: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BCB3B: mov eax, dword ptr [edi + 0x34] */
    eax = U32((edi + 0x34u), 0);
    /* BCB3E: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCB43: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* BCB47: mov ecx, dword ptr [0x3a7f44] */
    ecx = U32(0x003A7F44u, 0);
    /* BCB4D: addss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A54u, 0);
    /* BCB55: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* BCB58: mov esi, dword ptr [edi + 0x3c] */
    esi = U32((edi + 0x3Cu), 0);
    /* BCB5B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BCB5E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCB5F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCB60: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BCB65: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCB6A: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* BCB6F: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* BCB72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCB73: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* BCB78: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* BCB7B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCB7C: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* BCB81: movss dword ptr [ebp - 0x10], xmm7 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm7.u[0];
    /* BCB86: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BCB8B: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* BCB8E: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* BCB93: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* BCB96: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* BCB9B: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BCBA0: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* BCBA3: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* BCBA6: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* BCBAB: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* BCBAE: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* BCBB1: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BCBB6: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* BCBB9: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* BCBBC: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* BCBBF: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* BCBC2: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* BCBC4: jne 0xbcbcb */
    if (CC_NE(fl)) goto L_BCBCB;
    /* BCBC6: mov edx, 0x3ac9d4 */
    edx = 0x3AC9D4u;
L_BCBCB: ;
    /* BCBCB: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BCBD0: mov eax, dword ptr [edi + 0x38] */
    eax = U32((edi + 0x38u), 0);
    /* BCBD3: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCBD8: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* BCBDC: mov ecx, dword ptr [0x3a7f44] */
    ecx = U32(0x003A7F44u, 0);
    /* BCBE2: addss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A54u, 0);
    /* BCBEA: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* BCBED: mov esi, dword ptr [edi + 0x40] */
    esi = U32((edi + 0x40u), 0);
    /* BCBF0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BCBF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCBF4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCBF5: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BCBFA: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCBFF: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* BCC04: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* BCC07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCC08: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* BCC0D: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* BCC10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCC11: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* BCC16: movss dword ptr [ebp - 0x10], xmm7 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm7.u[0];
    /* BCC1B: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BCC20: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* BCC23: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* BCC28: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* BCC2B: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* BCC30: divss xmm4, dword ptr [esi + 0xc] */
    xm4.f[0] = xm4.f[0] / F32((esi + 0xCu), 0);
    /* BCC35: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BCC3A: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* BCC3D: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* BCC40: movss dword ptr [ebp - 8], xmm4 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm4.u[0];
    /* BCC45: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* BCC48: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* BCC4B: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* BCC50: movss dword ptr [ebp - 8], xmm7 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm7.u[0];
    /* BCC55: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* BCC58: mov dword ptr [0x570320], eax */
    U32(0x00570320u, 0) = (uint32_t)(eax);
    /* BCC5D: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BCC60: mov dword ptr [0x570314], edx */
    U32(0x00570314u, 0) = (uint32_t)(edx);
    /* BCC66: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* BCC69: movss dword ptr [ebp - 0xc], xmm7 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm7.u[0];
    /* BCC6E: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* BCC71: mov dword ptr [0x570310], ecx */
    U32(0x00570310u, 0) = (uint32_t)(ecx);
    /* BCC77: movss dword ptr [0x57031c], xmm5 */
    U32(0x0057031Cu, 0) = xm5.u[0];
    /* BCC7F: movss dword ptr [0x570318], xmm6 */
    U32(0x00570318u, 0) = xm6.u[0];
    /* BCC87: mov word ptr [0x570324], ax */
    U16(0x00570324u, 0) = (uint16_t)(LO16(eax));
    /* BCC8D: mov word ptr [0x570326], ax */
    U16(0x00570326u, 0) = (uint16_t)(LO16(eax));
    /* BCC93: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* BCC96: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* BCC99: push 0xc8 */
    esp -= 4;
    P_U32(esp, 0) = 0xC8u;
    /* BCC9E: jne 0xbcca5 */
    if (CC_NE(fl)) goto L_BCCA5;
    /* BCCA0: mov edx, 0x3ac9c0 */
    edx = 0x3AC9C0u;
L_BCCA5: ;
    /* BCCA5: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BCCAA: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* BCCAD: movss xmm0, dword ptr [0x3984b8] */
    xm0.u[0] = U32(0x003984B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCCB5: mov ecx, dword ptr [edi + 0x34] */
    ecx = U32((edi + 0x34u), 0);
    /* BCCB8: movss xmm6, dword ptr [0x570330] */
    xm6.u[0] = U32(0x00570330u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* BCCC0: mov esi, dword ptr [edi + 0x44] */
    esi = U32((edi + 0x44u), 0);
    /* BCCC3: subss xmm6, dword ptr [0x3b1b88] */
    xm6.f[0] = xm6.f[0] - F32(0x003B1B88u, 0);
    /* BCCCB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BCCCE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BCCD0: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* BCCD2: push 0x570310 */
    esp -= 4;
    P_U32(esp, 0) = 0x570310u;
    /* BCCD7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCCD8: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BCCDD: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCCE2: addss xmm0, dword ptr [0x3a7d1c] */
    xm0.f[0] = xm0.f[0] + F32(0x003A7D1Cu, 0);
    /* BCCEA: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* BCCEF: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* BCCF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCCF3: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* BCCF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCCF7: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* BCCFC: movss dword ptr [ebp - 0x10], xmm7 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm7.u[0];
    /* BCD01: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BCD06: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* BCD0B: movss xmm0, dword ptr [edi + 0x28] */
    xm0.u[0] = U32((edi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCD10: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* BCD13: mov edx, dword ptr [edi + 0x30] */
    edx = U32((edi + 0x30u), 0);
    /* BCD16: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* BCD1B: movss xmm0, dword ptr [edi + 0x2c] */
    xm0.u[0] = U32((edi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCD20: subss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x4u), 0);
    /* BCD25: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BCD27: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* BCD29: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* BCD2E: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BCD33: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BCD34: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* BCD37: mov edx, ebx */
    edx = ebx;
    /* BCD39: lea esi, [ebp - 0xc] */
    esi = (ebp + 0xFFFFFFF4u);
    /* BCD3C: movss dword ptr [ebp - 0xc], xmm7 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm7.u[0];
    /* BCD41: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BCD46: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* BCD4B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BCD4C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BCD4E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BCD4F: mov esp, ebp */
    esp = ebp;
    /* BCD51: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BCD52: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
