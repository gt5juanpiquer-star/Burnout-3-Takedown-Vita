// @difftest args=eax:ptr,s0:k00500000,s1:u32,s2:u32,s3:u32 ret=void calls=fn_0019E950:s0,s1,s2,s3:pop:ptr|fn_0019E9E0:s0,s1,s2,s3:pop:ptr|fn_001A09A0:eax:u8|fn_001A0A90:s0:pop|fn_001A3D10:eax,esi,s0:pop|fn_001A6410:eax,edx,ebx,edi,s0,s1,s2,s3:pop|fn_001A7940:ecx globales=D_00649EFC:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x001A3810 — elevado automáticamente de 1144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* 0x001A3810 — reparte el tráfico por los tramos de las rutas (modo A: marca el mapa de bits D_00499140 y llama a fn_001A6410 por tramo)
 * o lo retira (modo B). (5-dic) Versión elevada del x86 original: la nativa escrita a mano dejaba tramos enteros sin tráfico
 * (A/B en carrera completa: nativa 0 coches en más de la mitad de las muestras; elevada 20-40). La nativa queda en el historial de git. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001A3810(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    unsigned vueltas_1a3810_ = 0;      /* GUARDA (6-dic), ver el bucle de 1A3915 */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_1A3810: ;
    /* 1A3810: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3813: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1A3816: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 1A381A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A381B: movzx ebx, byte ptr [eax + 4] */
    ebx = U8((eax + 0x4u), 0);
    /* 1A381F: imul ebx, ebx, 0x4c */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x4Cu; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A3822: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A3823: add ebx, 0x60efdc */
    ebx = lf_add(&fl, ebx, 0x60EFDCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3829: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1A382C: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A382D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A382E: mov dword ptr [esp + 0x18], ebx */
    U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 1A3832: jg 0x1a3840 */
    if (CC_G(fl)) goto L_1A3840;
    /* 1A3834: movsx esi, cx */
    esi = SX16(LO16(ecx));
    /* 1A3837: mov dword ptr [esp + 0x14], esi */
    U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1A383B: movsx ecx, dx */
    ecx = SX16(LO16(edx));
    /* 1A383E: jmp 0x1a384c */
    goto L_1A384C;
L_1A3840: ;
    /* 1A3840: movsx edx, dx */
    edx = SX16(LO16(edx));
    /* 1A3843: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1A3847: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 1A384A: mov esi, edx */
    esi = edx;
L_1A384C: ;
    /* 1A384C: mov al, byte ptr [eax + 5] */
    SET_LO8(eax, U8((eax + 0x5u), 0));
    /* 1A384F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3851: mov di, word ptr [ebx + 4] */
    SET_LO16(edi, U16((ebx + 0x4u), 0));
    /* 1A3855: mov dword ptr [esp + 0x10], ecx */
    U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1A3859: lea edx, [edi + esi] */
    edx = (edi + esi);
    /* 1A385C: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A385E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A3860: jne 0x1a386e */
    if (CC_NE(fl)) goto L_1A386E;
    /* 1A3862: mov ecx, dword ptr [esp + 0x28] */
    ecx = U32((esp + 0x28u), 0);
    /* 1A3866: cmp byte ptr [ecx + 0x363bc], al */
    (void)lf_sub(&fl, U8((ecx + 0x363BCu), 0), LO8(eax), 0xFFu, 0x80u);
    /* 1A386C: jne 0x1a388c */
    if (CC_NE(fl)) goto L_1A388C;
L_1A386E: ;
    /* 1A386E: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 1A3870: je 0x1a387a */
    if (CC_E(fl)) goto L_1A387A;
    /* 1A3872: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 1A3874: jne 0x1a39b1 */
    if (CC_NE(fl)) goto L_1A39B1;
L_1A387A: ;
    /* 1A387A: mov eax, dword ptr [esp + 0x28] */
    eax = U32((esp + 0x28u), 0);
    /* 1A387E: mov cl, byte ptr [eax + 0x363bc] */
    SET_LO8(ecx, U8((eax + 0x363BCu), 0));
    /* 1A3884: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A3886: jne 0x1a39b1 */
    if (CC_NE(fl)) goto L_1A39B1;
L_1A388C: ;
    /* 1A388C: cmp dx, di */
    (void)lf_sub(&fl, LO16(edx), LO16(edi), 0xFFFFu, 0x8000u);
    /* 1A388F: ja 0x1a38d2 */
    if (CC_A(fl)) goto L_1A38D2;
    /* 1A3891: movzx ebp, dx */
    ebp = LO16(edx);
L_1A3894: ;
    /* 1A3894: mov ax, dx */
    SET_LO16(eax, LO16(edx));
    /* 1A3897: shr ax, 2 */
    SET_LO16(eax, lf_shr(&fl, LO16(eax), 0x2u, 0xFFFFu, 0x8000u));
    /* 1A389B: mov ecx, ebp */
    ecx = ebp;
    /* 1A389D: and ecx, 0x80000003 */
    ecx = lf_logic(&fl, ecx & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A38A3: movzx esi, ax */
    esi = LO16(eax);
    /* 1A38A6: jns 0x1a38ad */
    if (CC_NS(fl)) goto L_1A38AD;
    /* 1A38A8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A38A9: or ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A38AC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1A38AD: ;
    /* 1A38AD: mov al, byte ptr [esp + 0x34] */
    SET_LO8(eax, U8((esp + 0x34u), 0));
    /* 1A38B1: shl cl, 1 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 1A38B3: add cl, al */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u));
    /* 1A38B5: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1A38B7: shl al, cl */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 1A38B9: mov cl, byte ptr [esi + 0x499140] */
    SET_LO8(ecx, U8((esi + 0x499140u), 0));
    /* 1A38BF: or cl, al */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(eax), 0xFFu, 0x80u));
    /* 1A38C1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A38C2: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A38C3: cmp dx, di */
    (void)lf_sub(&fl, LO16(edx), LO16(edi), 0xFFFFu, 0x8000u);
    /* 1A38C6: mov byte ptr [esi + 0x499140], cl */
    U8((esi + 0x499140u), 0) = (uint8_t)(LO8(ecx));
    /* 1A38CC: jbe 0x1a3894 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_1A3894; }
    /* 1A38CE: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
L_1A38D2: ;
    /* 1A38D2: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1A38D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A38D7: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 1A38DB: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A38DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A38DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A38DE: call 0x19e950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0019E950)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 1A38E3: mov edi, eax */
    edi = eax;
    /* 1A38E5: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1A38E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A38EA: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1A38EE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A38EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A38F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A38F1: call 0x19e9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0019E9E0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 1A38F6: mov edx, dword ptr [edi + 0x40] */
    edx = U32((edi + 0x40u), 0);
    /* 1A38F9: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1A38FC: mov edx, dword ptr [esp + 0x28] */
    edx = U32((esp + 0x28u), 0);
    /* 1A3900: mov ebx, dword ptr [ecx + edx*4] */
    ebx = U32((ecx + edx * 4), 0);
    /* 1A3903: mov ebp, eax */
    ebp = eax;
    /* 1A3905: mov eax, esi */
    eax = esi;
    /* 1A3907: mov esi, dword ptr [esp + 0x10] */
    esi = U32((esp + 0x10u), 0);
    /* 1A390B: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A390D: jg 0x1a3c85 */
    if (CC_G(fl)) goto L_1A3C85;
    /* 1A3913: jmp 0x1a3920 */
    goto L_1A3920;
L_1A3915: ;
    /* 1A3915: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 1A3919: mov esi, dword ptr [esp + 0x10] */
    esi = U32((esp + 0x10u), 0);
    /* 1A391D: lea ecx, [ecx] */
    ecx = (ecx);
L_1A3920: ;
    /* 1A3920: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3922: je 0x1a3937 */
    if (CC_E(fl)) goto L_1A3937;
    /* 1A3924: mov ecx, dword ptr [ebp + 0x40] */
    ecx = U32((ebp + 0x40u), 0);
    /* 1A3927: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1A392A: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 1A392E: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
    /* 1A3931: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3933: jg 0x1a3937 */
    if (CC_G(fl)) goto L_1A3937;
    /* 1A3935: mov esi, ecx */
    esi = ecx;
L_1A3937: ;
    /* 1A3937: mov edx, dword ptr [esp + 0x30] */
    edx = U32((esp + 0x30u), 0);
    /* 1A393B: mov ecx, dword ptr [esp + 0x2c] */
    ecx = U32((esp + 0x2Cu), 0);
    /* 1A393F: mov ebx, dword ptr [esp + 0x28] */
    ebx = U32((esp + 0x28u), 0);
    /* 1A3943: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1A3945: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A3946: mov edx, dword ptr [esp + 0x3c] */
    edx = U32((esp + 0x3Cu), 0);
    /* 1A394A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A394B: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A394C: mov edx, esi */
    edx = esi;
    /* 1A394E: call 0x1a6410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_001A6410)(eax, edx, ebx, edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 1A3953: cmp esi, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, esi, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1A3957: jge 0x1a3c85 */
    if (CC_GE(fl)) goto L_1A3C85;
    /* 1A395D: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 1A3961: mov edx, dword ptr [ebp + 0x40] */
    edx = U32((ebp + 0x40u), 0);
    /* 1A3964: lea ebx, [eax*4] */
    ebx = (eax * 4);
    /* 1A396B: mov dword ptr [esp + 0x28], eax */
    U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1A396F: mov dword ptr [esp + 0x1c], esi */
    U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1A3973: lea esi, [ebp + 0x40] */
    esi = (ebp + 0x40u);
    /* 1A3976: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1A397A: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A397B: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1A397E: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 1A3982: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1A3986: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A3987: mov ecx, dword ptr [eax + ebx] */
    ecx = U32((eax + ebx), 0);
    /* 1A398A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A398B: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A398C: mov edi, ebp */
    edi = ebp;
    /* 1A398E: call 0x19e9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0019E9E0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 1A3993: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* 1A3997: mov ebp, eax */
    ebp = eax;
    /* 1A3999: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1A399B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1A399E: cmp dword ptr [ebx + ecx], edx */
    (void)lf_sub(&fl, U32((ebx + ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A39A1: jle 0x1a3915 */
    if (CC_LE(fl)) {
        /* GUARDA (6-dic): con rutas de tráfico corruptas fn_0019E9E0 devuelve siempre la misma ruta y este bucle no acaba nunca (hilo principal
         * atrapado: la carrera se congela). La nativa del 17-nov ya lo cortaba; al pasar a la elevada se perdió. Más de 20000 vueltas: se sale. */
        if (++vueltas_1a3810_ > 20000u) { extern void boot_log(const char *, ...); static unsigned ng_;
            if (ng_++ < 20) boot_log("GUARDA 1A3810: recorrido de rutas sin avance (ebx=%X edx=%X esi=%X): se sale", ebx, edx, esi); }
        else { XB_PUNTO(); goto L_1A3915; } }
    /* 1A39A7: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A39A8: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A39A9: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A39AA: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A39AB: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A39AE: ret 0x10 */
    goto Lret;
L_1A39B1: ;
    /* 1A39B1: cmp dx, di */
    (void)lf_sub(&fl, LO16(edx), LO16(edi), 0xFFFFu, 0x8000u);
    /* 1A39B4: ja 0x1a3a00 */
    if (CC_A(fl)) goto L_1A3A00;
    /* 1A39B6: movzx ebp, dx */
    ebp = LO16(edx);
    /* 1A39B9: lea esp, [esp] */
    esp = (esp);
L_1A39C0: ;
    /* 1A39C0: mov ax, dx */
    SET_LO16(eax, LO16(edx));
    /* 1A39C3: shr ax, 2 */
    SET_LO16(eax, lf_shr(&fl, LO16(eax), 0x2u, 0xFFFFu, 0x8000u));
    /* 1A39C7: mov ecx, ebp */
    ecx = ebp;
    /* 1A39C9: and ecx, 0x80000003 */
    ecx = lf_logic(&fl, ecx & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A39CF: movzx esi, ax */
    esi = LO16(eax);
    /* 1A39D2: jns 0x1a39d9 */
    if (CC_NS(fl)) goto L_1A39D9;
    /* 1A39D4: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A39D5: or ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A39D8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1A39D9: ;
    /* 1A39D9: mov al, byte ptr [esp + 0x34] */
    SET_LO8(eax, U8((esp + 0x34u), 0));
    /* 1A39DD: mov bl, byte ptr [esi + 0x499140] */
    SET_LO8(ebx, U8((esi + 0x499140u), 0));
    /* 1A39E3: shl cl, 1 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 1A39E5: add cl, al */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u));
    /* 1A39E7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1A39E9: shl al, cl */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 1A39EB: not al */
    SET_LO8(eax, ~LO8(eax));
    /* 1A39ED: and bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u));
    /* 1A39EF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A39F0: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A39F1: cmp dx, di */
    (void)lf_sub(&fl, LO16(edx), LO16(edi), 0xFFFFu, 0x8000u);
    /* 1A39F4: mov byte ptr [esi + 0x499140], bl */
    U8((esi + 0x499140u), 0) = (uint8_t)(LO8(ebx));
    /* 1A39FA: jbe 0x1a39c0 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_1A39C0; }
    /* 1A39FC: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
L_1A3A00: ;
    /* 1A3A00: cmp esi, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, esi, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1A3A04: jg 0x1a3c85 */
    if (CC_G(fl)) goto L_1A3C85;
    /* 1A3A0A: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 1A3A0D: movss xmm4, dword ptr [0x3b1a54] */
    xm4.u[0] = U32(0x003B1A54u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1A3A15: movss xmm6, dword ptr [0x3b1aa4] */
    xm6.u[0] = U32(0x003B1AA4u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1A3A1D: movss xmm5, dword ptr [0x3b1a80] */
    xm5.u[0] = U32(0x003B1A80u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1A3A25: mov bl, 0xff */
    SET_LO8(ebx, 0xFFu);
    /* 1A3A27: jmp 0x1a3a30 */
    goto L_1A3A30;
L_1A3A30: ;
    /* 1A3A30: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 1A3A34: mov si, word ptr [ecx + 4] */
    SET_LO16(esi, U16((ecx + 0x4u), 0));
    /* 1A3A38: mov edx, dword ptr [esp + 0x28] */
    edx = U32((esp + 0x28u), 0);
    /* 1A3A3C: mov edi, dword ptr [edx + 0x3639c] */
    edi = U32((edx + 0x3639Cu), 0);
    /* 1A3A42: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 1A3A46: movzx eax, si */
    eax = LO16(esi);
    /* 1A3A49: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3A4B: mov al, byte ptr [eax + ecx] */
    SET_LO8(eax, U8((eax + ecx), 0));
    /* 1A3A4E: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1A3A50: je 0x1a3c85 */
    if (CC_E(fl)) goto L_1A3C85;
    /* 1A3A56: cvtsi2ss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = (float)(int32_t)U32((esp + 0x10u), 0);
    /* 1A3A5C: movzx eax, al */
    eax = LO8(eax);
    /* 1A3A5F: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1A3A62: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3A65: movss xmm1, dword ptr [eax + edx + 0x2a500] */
    xm1.u[0] = U32((eax + edx + 0x2A500u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A3A6E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1A3A71: lea eax, [eax + edx + 0x2a4d0] */
    eax = (eax + edx + 0x2A4D0u);
    /* 1A3A78: ja 0x1a3c85 */
    if (CC_A(fl)) goto L_1A3C85;
    /* 1A3A7E: movzx ecx, byte ptr [eax + 0x4a] */
    ecx = U8((eax + 0x4Au), 0);
    /* 1A3A82: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 1A3A85: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3A88: mov al, byte ptr [ecx + edx + 0x12944] */
    SET_LO8(eax, U8((ecx + edx + 0x12944u), 0));
    /* 1A3A8F: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1A3A91: lea edi, [ecx + edx + 0x127d0] */
    edi = (ecx + edx + 0x127D0u);
    /* 1A3A98: cvttss2si ebp, xmm1 */
    ebp = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 1A3A9C: mov dword ptr [esp + 0x14], ebp */
    U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 1A3AA0: je 0x1a3aaf */
    if (CC_E(fl)) goto L_1A3AAF;
    /* 1A3AA2: cmp byte ptr [edi + 0x173], 8 */
    (void)lf_sub(&fl, U8((edi + 0x173u), 0), 0x8u, 0xFFu, 0x80u);
    /* 1A3AA9: jne 0x1a3c85 */
    if (CC_NE(fl)) goto L_1A3C85;
L_1A3AAF: ;
    /* 1A3AAF: mov eax, dword ptr [edi + 0x10c] */
    eax = U32((edi + 0x10Cu), 0);
    /* 1A3AB5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3AB7: jne 0x1a3c85 */
    if (CC_NE(fl)) goto L_1A3C85;
    /* 1A3ABD: mov cl, byte ptr [edx + 0x363b9] */
    SET_LO8(ecx, U8((edx + 0x363B9u), 0));
    /* 1A3AC3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A3AC5: lea eax, [esi + ebp] */
    eax = (esi + ebp);
    /* 1A3AC8: je 0x1a3b03 */
    if (CC_E(fl)) goto L_1A3B03;
    /* 1A3ACA: movzx ecx, ax */
    ecx = LO16(eax);
    /* 1A3ACD: mov edx, ecx */
    edx = ecx;
    /* 1A3ACF: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3AD2: mov al, byte ptr [edx + 0x499140] */
    SET_LO8(eax, U8((edx + 0x499140u), 0));
    /* 1A3AD8: mov edx, dword ptr [esp + 0x34] */
    edx = U32((esp + 0x34u), 0);
    /* 1A3ADC: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3ADE: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1A3AE1: and ecx, 0x80000003 */
    ecx = lf_logic(&fl, ecx & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3AE7: jns 0x1a3aee */
    if (CC_NS(fl)) goto L_1A3AEE;
    /* 1A3AE9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A3AEA: or ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3AED: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1A3AEE: ;
    /* 1A3AEE: shl cl, 1 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 1A3AF0: add cl, dl */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u));
    /* 1A3AF2: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1A3AF4: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1A3AF6: test al, dl */
    (void)lf_logic(&fl, LO8(eax) & LO8(edx), 0xFFu, 0x80u);
    /* 1A3AF8: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1A3AFB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A3AFD: jne 0x1a3c76 */
    if (CC_NE(fl)) goto L_1A3C76;
L_1A3B03: ;
    /* 1A3B03: mov dl, byte ptr [edi + 0x17a] */
    SET_LO8(edx, U8((edi + 0x17Au), 0));
    /* 1A3B09: mov eax, dword ptr [edi + 0x114] */
    eax = U32((edi + 0x114u), 0);
    /* 1A3B0F: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 1A3B12: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3B14: mov byte ptr [edi + 0x17a], dl */
    U8((edi + 0x17Au), 0) = (uint8_t)(LO8(edx));
    /* 1A3B1A: je 0x1a3c1c */
    if (CC_E(fl)) goto L_1A3C1C;
    /* 1A3B20: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1A3B21: call 0x1a0a90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001A0A90)(U32(esp, 0));
    esp += 4;
    /* 1A3B26: mov eax, dword ptr [edi + 0x114] */
    eax = U32((edi + 0x114u), 0);
    /* 1A3B2C: call 0x1a09a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001A09A0)(eax);
    /* 1A3B31: mov eax, dword ptr [edi + 0x114] */
    eax = U32((edi + 0x114u), 0);
    /* 1A3B37: and byte ptr [eax + 0x4b], 0xe2 */
    U8((eax + 0x4Bu), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x4Bu), 0) & 0xE2u, 0xFFu, 0x80u));
    /* 1A3B3B: mov ecx, 0xffff */
    ecx = 0xFFFFu;
    /* 1A3B40: mov word ptr [eax + 0x3c], cx */
    U16((eax + 0x3Cu), 0) = (uint16_t)(LO16(ecx));
    /* 1A3B44: mov word ptr [eax + 0x3e], cx */
    U16((eax + 0x3Eu), 0) = (uint16_t)(LO16(ecx));
    /* 1A3B48: mov byte ptr [eax + 0x44], bl */
    U8((eax + 0x44u), 0) = (uint8_t)(LO8(ebx));
    /* 1A3B4B: mov byte ptr [eax + 0x46], 0 */
    U8((eax + 0x46u), 0) = (uint8_t)(0x0u);
    /* 1A3B4F: mov dword ptr [eax + 0x38], 0 */
    U32((eax + 0x38u), 0) = (uint32_t)(0x0u);
    /* 1A3B56: mov byte ptr [eax + 0x47], bl */
    U8((eax + 0x47u), 0) = (uint8_t)(LO8(ebx));
    /* 1A3B59: mov byte ptr [eax + 0x41], bl */
    U8((eax + 0x41u), 0) = (uint8_t)(LO8(ebx));
    /* 1A3B5C: mov byte ptr [eax + 0x45], bl */
    U8((eax + 0x45u), 0) = (uint8_t)(LO8(ebx));
    /* 1A3B5F: movss dword ptr [eax + 0x2c], xmm3 */
    U32((eax + 0x2Cu), 0) = xm3.u[0];
    /* 1A3B64: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 1A3B68: movss dword ptr [eax + 4], xmm3 */
    U32((eax + 0x4u), 0) = xm3.u[0];
    /* 1A3B6D: movss dword ptr [eax + 0x30], xmm3 */
    U32((eax + 0x30u), 0) = xm3.u[0];
    /* 1A3B72: movss dword ptr [eax + 0x34], xmm3 */
    U32((eax + 0x34u), 0) = xm3.u[0];
    /* 1A3B77: movss dword ptr [eax + 0x20], xmm3 */
    U32((eax + 0x20u), 0) = xm3.u[0];
    /* 1A3B7C: movss dword ptr [eax + 0x1c], xmm3 */
    U32((eax + 0x1Cu), 0) = xm3.u[0];
    /* 1A3B81: movss dword ptr [eax + 8], xmm4 */
    U32((eax + 0x8u), 0) = xm4.u[0];
    /* 1A3B86: movss dword ptr [eax + 0xc], xmm6 */
    U32((eax + 0xCu), 0) = xm6.u[0];
    /* 1A3B8B: mov byte ptr [eax + 0x4a], bl */
    U8((eax + 0x4Au), 0) = (uint8_t)(LO8(ebx));
    /* 1A3B8E: movss dword ptr [eax + 0x28], xmm3 */
    U32((eax + 0x28u), 0) = xm3.u[0];
    /* 1A3B93: movss dword ptr [eax + 0x10], xmm5 */
    U32((eax + 0x10u), 0) = xm5.u[0];
    /* 1A3B98: movss dword ptr [eax + 0x14], xmm4 */
    U32((eax + 0x14u), 0) = xm4.u[0];
    /* 1A3B9D: mov byte ptr [eax + 0x4d], 0 */
    U8((eax + 0x4Du), 0) = (uint8_t)(0x0u);
    /* 1A3BA1: movss dword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[0];
    /* 1A3BA6: mov byte ptr [eax + 0x40], bl */
    U8((eax + 0x40u), 0) = (uint8_t)(LO8(ebx));
    /* 1A3BA9: movss dword ptr [eax + 0x24], xmm3 */
    U32((eax + 0x24u), 0) = xm3.u[0];
    /* 1A3BAE: mov byte ptr [eax + 0x4c], 0 */
    U8((eax + 0x4Cu), 0) = (uint8_t)(0x0u);
    /* 1A3BB2: mov byte ptr [eax + 0x48], 0 */
    U8((eax + 0x48u), 0) = (uint8_t)(0x0u);
    /* 1A3BB6: mov byte ptr [eax + 0x42], bl */
    U8((eax + 0x42u), 0) = (uint8_t)(LO8(ebx));
    /* 1A3BB9: mov byte ptr [eax + 0x43], bl */
    U8((eax + 0x43u), 0) = (uint8_t)(LO8(ebx));
    /* 1A3BBC: mov ecx, dword ptr [0x649efc] */
    ecx = U32(0x00649EFCu, 0);
    /* 1A3BC2: mov dl, byte ptr [ecx + 0x49] */
    SET_LO8(edx, U8((ecx + 0x49u), 0));
    /* 1A3BC5: mov byte ptr [eax + 0x44], dl */
    U8((eax + 0x44u), 0) = (uint8_t)(LO8(edx));
    /* 1A3BC8: mov dword ptr [0x649efc], eax */
    U32(0x00649EFCu, 0) = (uint32_t)(eax);
    /* 1A3BCD: mov cl, byte ptr [eax + 0x49] */
    SET_LO8(ecx, U8((eax + 0x49u), 0));
    /* 1A3BD0: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 1A3BD2: shr dl, 5 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u));
    /* 1A3BD5: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 1A3BD8: and ecx, 0x8000001f */
    ecx = lf_logic(&fl, ecx & 0x8000001Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3BDE: movzx dx, dl */
    SET_LO16(edx, LO8(edx));
    /* 1A3BE2: movzx edx, dx */
    edx = LO16(edx);
    /* 1A3BE5: jns 0x1a3bec */
    if (CC_NS(fl)) goto L_1A3BEC;
    /* 1A3BE7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A3BE8: or ecx, 0xffffffe0 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3BEB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1A3BEC: ;
    /* 1A3BEC: mov ebp, dword ptr [edx*4 + 0x649e90] */
    ebp = U32((edx * 4 + 0x649E90u), 0);
    /* 1A3BF3: mov esi, 1 */
    esi = 0x1u;
    /* 1A3BF8: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1A3BFA: not esi */
    esi = ~esi;
    /* 1A3BFC: and ebp, esi */
    ebp = lf_logic(&fl, ebp & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3BFE: mov dword ptr [edx*4 + 0x649e90], ebp */
    U32((edx * 4 + 0x649E90u), 0) = (uint32_t)(ebp);
    /* 1A3C05: mov cl, byte ptr [eax + 0x4b] */
    SET_LO8(ecx, U8((eax + 0x4Bu), 0));
    /* 1A3C08: mov ebp, dword ptr [esp + 0x14] */
    ebp = U32((esp + 0x14u), 0);
    /* 1A3C0C: and cl, 0xf7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xF7u, 0xFFu, 0x80u));
    /* 1A3C0F: mov byte ptr [eax + 0x4b], cl */
    U8((eax + 0x4Bu), 0) = (uint8_t)(LO8(ecx));
    /* 1A3C12: mov dword ptr [edi + 0x114], 0 */
    U32((edi + 0x114u), 0) = (uint32_t)(0x0u);
L_1A3C1C: ;
    /* 1A3C1C: mov eax, dword ptr [edi + 0x118] */
    eax = U32((edi + 0x118u), 0);
    /* 1A3C22: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3C24: je 0x1a3c38 */
    if (CC_E(fl)) goto L_1A3C38;
    /* 1A3C26: mov dword ptr [edi + 0x118], 0 */
    U32((edi + 0x118u), 0) = (uint32_t)(0x0u);
    /* 1A3C30: movss dword ptr [edi + 0x11c], xmm5 */
    U32((edi + 0x11Cu), 0) = xm5.u[0];
L_1A3C38: ;
    /* 1A3C38: mov al, byte ptr [0x649f47] */
    SET_LO8(eax, U8(0x00649F47u, 0));
    /* 1A3C3D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A3C3F: mov ecx, dword ptr [edi + 0x110] */
    ecx = U32((edi + 0x110u), 0);
    /* 1A3C45: je 0x1a3c4d */
    if (CC_E(fl)) goto L_1A3C4D;
    /* 1A3C47: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3C49: je 0x1a3c5f */
    if (CC_E(fl)) goto L_1A3C5F;
    /* 1A3C4B: jmp 0x1a3c5a */
    goto L_1A3C5A;
L_1A3C4D: ;
    /* 1A3C4D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3C4F: je 0x1a3c5f */
    if (CC_E(fl)) goto L_1A3C5F;
    /* 1A3C51: test byte ptr [edi + 0x174], 2 */
    (void)lf_logic(&fl, U8((edi + 0x174u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1A3C58: jne 0x1a3c5f */
    if (CC_NE(fl)) goto L_1A3C5F;
L_1A3C5A: ;
    /* 1A3C5A: call 0x1a7940 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001A7940)(ecx);
L_1A3C5F: ;
    /* 1A3C5F: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1A3C61: mov eax, edi */
    eax = edi;
    /* 1A3C63: mov esi, 0x613b90 */
    esi = 0x613B90u;
    /* 1A3C68: call 0x1a3d10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001A3D10)(eax, esi, U32(esp, 0));
    esp += 4;
    /* 1A3C6D: mov byte ptr [edi + 0x174], 0 */
    U8((edi + 0x174u), 0) = (uint8_t)(0x0u);
    /* 1A3C74: jmp 0x1a3c7b */
    goto L_1A3C7B;
L_1A3C76: ;
    /* 1A3C76: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A3C77: mov dword ptr [esp + 0x14], ebp */
    U32((esp + 0x14u), 0) = (uint32_t)(ebp);
L_1A3C7B: ;
    /* 1A3C7B: cmp ebp, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, ebp, U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1A3C7F: jle 0x1a3a30 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_1A3A30; }
L_1A3C85: ;
    /* 1A3C85: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A3C86: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A3C87: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A3C88: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A3C89: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3C8C: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
