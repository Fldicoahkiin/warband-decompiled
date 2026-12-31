// hkcdPlanarGeometryPrimitives::Plane::simplify()  Linux 0x1154ae0
  pshufd $0xf5, %xmm0, %xmm0
  pshufd $0xf5, %xmm1, %xmm0
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xff, %xmm1, %xmm1
  shufps $0x4e, %xmm3, %xmm5
  t6 = por(por(psrlq(psrldq(por(psllq(pslldq(u3,6),5),psrlq(pslldq(u3,6),59)),6),5),u5),por(psllq(pslldq(psrad(u4,31),9),3),psrlq(pslldq(psrad(u4,31),9),61)))
  shufps $0xdd, %xmm1, %xmm6
  t8 = por(pand(psubq(0,por(psrlq(e_rdi.0x0,14),psllq(psrad(u1,31),50))),punpckldq(u7,u7)),pandn(punpckldq(u7,u7),por(psrlq(e_rdi.0x0,14),psllq(psrad(u1,31),50))))
  rsp.0x90 = t8
  t9 = por(pand(psubq(0,por(psrlq(e_rdi.0x10,14),psllq(psrad(u2,31),50))),punpckhdq(u7,u7)),pandn(punpckhdq(u7,u7),por(psrlq(e_rdi.0x10,14),psllq(psrad(u2,31),50))))
  rsp.0xa0 = t9
  if (rbp == 0) goto X1154f90
  if (rsp.0x98 == 0) goto L1
  rsp.0x60 = t6
  rsp.0x10 = punpckldq(u7,u7)
  rsp.0x0 = punpckhdq(u7,u7)
  r10 = f_114bb70(&stk0, rsp.0x98, t6, t9, por(psrlq(e_rdi.0x10,14),psllq(psrad(u2,31),50)), t8)
  if (r10 != 0) goto L2
  goto L3
L1:
L2:
  if (rsp.0xa0 == 0) goto L3
  rsp.0x60 = {rsp.0x60 | t6}
  rsp.0x10 = {rsp.0x10 | punpckldq(u7,u7)}
  rsp.0x0 = {rsp.0x0 | punpckhdq(u7,u7)}
  r11 = f_114bb70({r10 | rbp}, rsp.0xa0)
L3:
  rsp.0x0 = {rsp.0x0 | {rsp.0x0 | punpckhdq(u7,u7)}}
  rsp.0x10 = {rsp.0x10 | {rsp.0x10 | punpckldq(u7,u7)}}
  copy16 (rsp+80) <- &0x141d100
  rsp.0x40 = psrld(psrldq(-0.0,12),31)
  rsp.0x60 = pcmpeqd(e_xmm8,e_xmm8)
  t12 = pcmpgtd(pxor(pandn({rsp.0x60 | {rsp.0x60 | t6}},pcmpeqd(e_xmm8,e_xmm8)),-0.0),pxor(paddq(pandn({rsp.0x60 | {rsp.0x60 | t6}},pcmpeqd(e_xmm8,e_xmm8)),psrld(psrldq(-0.0,12),31)),-0.0))
  t13 = pcmpgtd(pxor(paddq(pandn({rsp.0x60 | {rsp.0x60 | t6}},pcmpeqd(e_xmm8,e_xmm8)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(pandn({rsp.0x60 | {rsp.0x60 | t6}},pcmpeqd(e_xmm8,e_xmm8)),-0.0))
  pshufd $0xb1, %xmm9, %xmm4
  pshufd $0xf5, %xmm7, %xmm7
  t16 = paddq(pslldq(psrlq(pandn(u15,por(t12,u14)),63),8),paddq(pandn({rsp.0x60 | {rsp.0x60 | t6}},pcmpeqd(e_xmm8,e_xmm8)),psrld(psrldq(-0.0,12),31)))
  pshufd $0xff, %xmm7, %xmm7
  rsp.0x30 = u17
  rsp.0x70 = por(pand(t16,u17),pandn(u17,{rsp.0x60 | {rsp.0x60 | t6}}))
  rsp.0x20 = 0
  rsp.0x80 = punpcklqdq({rsp.0xa0 | {r10 | rbp} | r11},0)
  r18 = hkSimdInt<128>::setGreatestCommonDivisor((rsp+128), (rsp+112), (rsp+128))
  r19 = hkSimdInt<128>::setUnsignedDiv((rsp+112), (rsp+112), (rsp+128))
  shufpd $0x1, %xmm0, %xmm0
  rsp.0xc0 = unpckhpd(u20,u20)
  rsp.0xe8 = (rsp.0xa8 / rsp.0xc8)
  rsp.0xb0 = unpckhpd(u20,u20)
  rsp.0xd8 = (rsp.0x98 / rsp.0xb8)
  rsp.0xd0 = (rbp / rsp.0xb0)
  rsp.0xe0 = (rsp.0xa0 / rsp.0xc0)
  e_rdi.0x0 = psllq(por(pand(psubq(rsp.0x20,rsp.0xd0),rsp.0x10),pandn(rsp.0x10,rsp.0xd0)),14)
  shufpd $0x1, %xmm0, %xmm0
  pshufd $0xb1, %xmm8, %xmm3
  t23 = por(pcmpgtd(pxor(rsp.0x50,pandn(rsp.0x70,rsp.0x60)),pxor(paddq(pandn(rsp.0x70,rsp.0x60),rsp.0x40),rsp.0x50)),u22)
  pshufd $0xf5, %xmm2, %xmm3
  t25 = por(pand(paddq(pslldq(psrlq(pandn(u24,t23),63),8),paddq(pandn(rsp.0x70,rsp.0x60),rsp.0x40)),rsp.0x30),pandn(rsp.0x30,rsp.0x70))
  shufps $0x4e, %xmm3, %xmm2
  shufpd $0x1, %xmm1, %xmm1
  e_rdi.0x10 = u27
  return (rbp / rsp.0xb0)
