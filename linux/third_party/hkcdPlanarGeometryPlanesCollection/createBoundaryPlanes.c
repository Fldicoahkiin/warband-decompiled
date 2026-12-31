// hkcdPlanarGeometryPlanesCollection::createBoundaryPlanes()  Linux 0x1138320
  if ((e_rdi.0x2c&0x3fffffff) > 5) goto L1
  r1 = hkArrayUtil::_reserve(&hkContainerHeapAllocator::s_alloc, (e_rdi+32), (((e_rdi.0x2c&0x3fffffff)*2) >= 6 ? ((e_rdi.0x2c&0x3fffffff)*2) : 6), 64)
L1:
  pshufd $0x0, 0x3105c4(%rip), %xmm1
  e_rdi.0x28 = 6
  copy16 (rsp+224) <- &0x1448920
  rsp.0xf0 = 0
  t3 = por(psllq(pslldq(por(pslldq(psrad(u2,31),4),i0xff800001),6),5),psrlq(pslldq(por(pslldq(psrad(u2,31),4),i0xff800001),6),59))
  pshufd $0xf5, %xmm5, %xmm5
  shufps $0x4e, %xmm3, %xmm2
  rsp.0x70 = por(psrlq(psrldq(t3,6),5),u5)
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xf5, %xmm1, %xmm5
  shufpd $0x1, %xmm1, %xmm5
  pshufd $0xff, %xmm5, %xmm5
  shufps $0x4e, %xmm3, %xmm6
  t11 = por(por(psrlq(psrldq(por(psllq(pslldq(u8,6),5),psrlq(pslldq(u8,6),59)),6),5),u10),por(psllq(pslldq(psrad(u9,31),9),3),psrlq(pslldq(psrad(u9,31),9),61)))
  shufps $0xdd, %xmm3, %xmm6
  t13 = por(pand(psubq(0,por(psrlq(psllq(i0x1,14),14),psllq(psrad(u4,31),50))),punpckldq(u12,u12)),pandn(punpckldq(u12,u12),por(psrlq(psllq(i0x1,14),14),psllq(psrad(u4,31),50))))
  rsp.0xa0 = t13
  t14 = por(pand(psubq(0,por(psrlq(u6,14),psllq(psrad(u7,31),50))),punpckhdq(u12,u12)),pandn(punpckhdq(u12,u12),por(psrlq(u6,14),psllq(psrad(u7,31),50))))
  rsp.0xb0 = t14
  if (rsp.0xa0 == 0) goto L5
  if (rsp.0xa8 == 0) goto L3
  v16 := {(e_rdi.0x2c&0x3fffffff) | r1}
  v17 := (rsp.0xa8>>(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  v18 := (rsp.0xa0>>bsfq(e_rcx,rsp.0xa0))
L2: (loop)
  t19 = ((v17>>(v17 != 0 ? bsfq(v16,v17) : 64)) >= v18 ? ((v17>>(v17 != 0 ? bsfq(v16,v17) : 64))-v18) : (v18-(v17>>(v17 != 0 ? bsfq(v16,v17) : 64))))
  if (t19 != 0) goto L2 [v16=((v17>>(v17 != 0 ? bsfq(v16,v17) : 64)) >= v18 ? v18 : (v17>>(v17 != 0 ? bsfq(v16,v17) : 64))), v17=t19, v18=((v17>>(v17 != 0 ? bsfq(v16,v17) : 64)) >= v18 ? v18 : (v17>>(v17 != 0 ? bsfq(v16,v17) : 64)))]
  t20 = (((v17>>(v17 != 0 ? bsfq(v16,v17) : 64)) >= v18 ? v18 : (v17>>(v17 != 0 ? bsfq(v16,v17) : 64)))<<(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  goto L6
L3:
  if (rsp.0xb0 == 0) goto L7
  v22 := rsp.0xa0
  v23 := (rsp.0xb0>>(bsfq(e_r11,rsp.0xb0) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r11,rsp.0xb0)))
  v24 := (rsp.0xa0>>bsfq(e_rcx,rsp.0xa0))
L4: (loop)
  t25 = ((v23>>(v23 != 0 ? bsfq(v22,v23) : 64)) >= v24 ? ((v23>>(v23 != 0 ? bsfq(v22,v23) : 64))-v24) : (v24-(v23>>(v23 != 0 ? bsfq(v22,v23) : 64))))
  if (t25 != 0) goto L4 [v22=bsfq(v22,v23), v23=t25, v24=((v23>>(v23 != 0 ? bsfq(v22,v23) : 64)) >= v24 ? v24 : (v23>>(v23 != 0 ? bsfq(v22,v23) : 64)))]
  t26 = (((v23>>(v23 != 0 ? bsfq(v22,v23) : 64)) >= v24 ? v24 : (v23>>(v23 != 0 ? bsfq(v22,v23) : 64)))<<(bsfq(e_r11,rsp.0xb0) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r11,rsp.0xb0)))
  goto L7
L5:
L6:
  if ({t20 | rsp.0xa8} == 0) goto L7
L7:
  t27 = pcmpeqd(por(psrlq(psllq(i0x1,14),14),psllq(psrad(u4,31),50)),por(psrlq(psllq(i0x1,14),14),psllq(psrad(u4,31),50)))
  rsp.0x20 = t27
  copy16 &rsp <- &0x141d100
  rsp.0x40 = punpckldq(u12,u12)
  rsp.0x10 = punpckhdq(u12,u12)
  rsp.0x60 = psrld(psrldq(-0.0,12),31)
  pshufd $0xb1, %xmm8, %xmm2
  pshufd $0xf5, %xmm3, %xmm3
  t30 = pslldq(psrlq(pandn(u29,por(pcmpgtd(pxor(pandn(t11,t27),-0.0),pxor(paddq(rsp.0x60,pandn(t11,t27)),-0.0)),u28)),63),8)
  pshufd $0xff, %xmm7, %xmm7
  rsp.0x30 = u31
  rsp.0x80 = por(pand(paddq(t30,paddq(rsp.0x60,pandn(t11,t27))),u31),pandn(u31,t11))
  rsp.0x90 = punpcklqdq({rsp.0xa0 | t26 | rsp.0xb0},0)
  rsp.0x50 = 0
  r32 = hkSimdInt<128>::setGreatestCommonDivisor((rsp+144), (rsp+128), (rsp+144))
  r33 = hkSimdInt<128>::setUnsignedDiv((rsp+128), (rsp+128), (rsp+144))
  shufpd $0x1, %xmm1, %xmm1
  rsp.0xd0 = unpckhpd(u34,u34)
  rsp.0xf8 = (rsp.0xb8 / rsp.0xd8)
  rsp.0xf0 = (rsp.0xb0 / rsp.0xd0)
  rsp.0xc0 = unpckhpd(u34,u34)
  rsp.0xe8 = (rsp.0xa8 / rsp.0xc8)
  rsp.0xe0 = (rsp.0xa0 / rsp.0xc0)
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xb1, %xmm9, %xmm4
  t37 = por(pcmpgtd(pxor(pandn(rsp.0x80,rsp.0x20),rsp.0x0),pxor(paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x20)),rsp.0x0)),u36)
  pshufd $0xf5, %xmm5, %xmm5
  t39 = por(pand(paddq(pslldq(psrlq(pandn(u38,t37),63),8),paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x20))),rsp.0x30),pandn(rsp.0x30,rsp.0x80))
  shufps $0x4e, %xmm6, %xmm4
  shufpd $0x1, %xmm2, %xmm2
  copy16 &rsp <- &rsp
  copy16 (rsp+80) <- (rsp+80)
  rsp.0x10 = 0
  r42 = hkcdPlanarGeometryPrimitives::Plane::computeApproxEquation(&{psllq(por(pand(psubq(rsp.0x50,rsp.0xe0),rsp.0x40),pandn(rsp.0x40,rsp.0xe0)),14)})
  rsp.0xe0 = -1
  rsp.0xe8 = 0
  rsp.0xf0 = 0
  rsp.0xf8 = 0
  e_rdi.0x20.0x40 = psllq(rsp.0xe0,14)
  pshufd $0xf5, %xmm2, %xmm2
  shufpd $0x1, %xmm1, %xmm1
  shufpd $0x1, %xmm1, %xmm1
  e_rdi.0x20.0x50 = u45
  pshufd $0xf5, %xmm1, %xmm7
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xff, %xmm1, %xmm1
  shufps $0x4e, %xmm6, %xmm7
  t50 = por(por(psrlq(psrldq(por(psllq(pslldq(u47,6),5),psrlq(pslldq(u47,6),59)),6),5),u49),por(psllq(pslldq(psrad(u48,31),9),3),psrlq(pslldq(psrad(u48,31),9),61)))
  shufps $0xdd, %xmm1, %xmm7
  t52 = por(pand(psubq(rsp.0x50,por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u43,31),50))),punpckldq(u51,u51)),pandn(punpckldq(u51,u51),por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u43,31),50))))
  rsp.0xa0 = t52
  t53 = por(pand(psubq(rsp.0x50,por(psrlq(u45,14),psllq(psrad(u46,31),50))),punpckhdq(u51,u51)),pandn(punpckhdq(u51,u51),por(psrlq(u45,14),psllq(psrad(u46,31),50))))
  rsp.0xb0 = t53
  if (rsp.0xa0 == 0) goto L9
  if (rsp.0xa8 == 0) goto X113a4a0
  v55 := r42
  v56 := (rsp.0xa8>>(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  v57 := (rsp.0xa0>>bsfq(e_rcx,rsp.0xa0))
L8: (loop)
  t58 = ((v56>>(v56 != 0 ? bsfq(v55,v56) : 64)) >= v57 ? ((v56>>(v56 != 0 ? bsfq(v55,v56) : 64))-v57) : (v57-(v56>>(v56 != 0 ? bsfq(v55,v56) : 64))))
  if (t58 != 0) goto L8 [v55=(v56>>(v56 != 0 ? bsfq(v55,v56) : 64)), v56=t58, v57=((v56>>(v56 != 0 ? bsfq(v55,v56) : 64)) >= v57 ? v57 : (v56>>(v56 != 0 ? bsfq(v55,v56) : 64)))]
  t59 = (((v56>>(v56 != 0 ? bsfq(v55,v56) : 64)) >= v57 ? v57 : (v56>>(v56 != 0 ? bsfq(v55,v56) : 64)))<<(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  goto L10
L9:
L10:
  if ({t59 | rsp.0xa8} == 0) goto L12
  if (rsp.0xb0 == 0) goto L12
  t60 = (bsfq({t59 | rsp.0xa8},rsp.0xb0) > bsfq(e_rcx,{t59 | rsp.0xa8}) ? bsfq(e_rcx,{t59 | rsp.0xa8}) : bsfq({t59 | rsp.0xa8},rsp.0xb0))
  v61 := t60
  v63 := (rsp.0xb0>>t60)
  v64 := ({t59 | rsp.0xa8}>>bsfq(e_rcx,{t59 | rsp.0xa8}))
L11: (loop)
  t65 = ((v63>>(v63 == 0 ? 64 : bsfq(v61,v63))) >= v64 ? ((v63>>(v63 == 0 ? 64 : bsfq(v61,v63)))-v64) : (v64-(v63>>(v63 == 0 ? 64 : bsfq(v61,v63)))))
  if (t65 != 0) goto L11 [v61=(v63 == 0 ? 64 : bsfq(v61,v63)), v63=t65, v64=((v63>>(v63 == 0 ? 64 : bsfq(v61,v63))) >= v64 ? v64 : (v63>>(v63 == 0 ? 64 : bsfq(v61,v63))))]
L12:
  copy16 &rsp <- &rsp
  t66 = paddq(rsp.0x60,pandn(t50,pcmpeqd(por(psrlq(u45,14),psllq(psrad(u46,31),50)),por(psrlq(u45,14),psllq(psrad(u46,31),50)))))
  t67 = pxor(pandn(t50,pcmpeqd(por(psrlq(u45,14),psllq(psrad(u46,31),50)),por(psrlq(u45,14),psllq(psrad(u46,31),50)))),rsp.0x0)
  rsp.0x20 = pcmpeqd(por(psrlq(u45,14),psllq(psrad(u46,31),50)),por(psrlq(u45,14),psllq(psrad(u46,31),50)))
  rsp.0x10 = punpckldq(u51,u51)
  rsp.0x30 = punpckhdq(u51,u51)
  pshufd $0xb1, %xmm8, %xmm1
  pshufd $0xf5, %xmm3, %xmm3
  pshufd $0xff, %xmm5, %xmm5
  t71 = por(pand(paddq(pslldq(psrlq(pandn(u69,por(pcmpgtd(t67,pxor(t66,rsp.0x0)),u68)),63),8),t66),u70),pandn(u70,t50))
  rsp.0x80 = t71
  rsp.0x50 = 0
  rsp.0x90 = punpcklqdq(phi_r10,0)
  rsp.0x40 = u70
  r72 = hkSimdInt<128>::setGreatestCommonDivisor((rsp+144), (rsp+128), (rsp+144))
  r73 = hkSimdInt<128>::setUnsignedDiv((rsp+128), (rsp+128), (rsp+144))
  shufpd $0x1, %xmm1, %xmm1
  rsp.0xd0 = unpckhpd(u74,u74)
  rsp.0xf8 = (rsp.0xb8 / rsp.0xd8)
  rsp.0xf0 = (rsp.0xb0 / rsp.0xd0)
  rsp.0xc0 = unpckhpd(u74,u74)
  rsp.0xe8 = (rsp.0xa8 / rsp.0xc8)
  rsp.0xe0 = (rsp.0xa0 / rsp.0xc0)
  e_rdi.0x20.0x40 = psllq(por(pand(psubq(rsp.0x50,rsp.0xe0),rsp.0x10),pandn(rsp.0x10,rsp.0xe0)),14)
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xb1, %xmm9, %xmm4
  t77 = por(pcmpgtd(pxor(pandn(rsp.0x80,rsp.0x20),rsp.0x0),pxor(paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x20)),rsp.0x0)),u76)
  pshufd $0xf5, %xmm6, %xmm6
  t79 = por(pand(paddq(pslldq(psrlq(pandn(u78,t77),63),8),paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x20))),rsp.0x40),pandn(rsp.0x40,rsp.0x80))
  shufps $0x4e, %xmm4, %xmm5
  shufpd $0x1, %xmm3, %xmm3
  e_rdi.0x20.0x50 = u81
  copy16 &rsp <- &rsp
  copy16 (rsp+80) <- (rsp+80)
  rsp.0x20 = 0
  r82 = hkcdPlanarGeometryPrimitives::Plane::computeApproxEquation(&stk0)
  rsp.0xe0 = 0
  rsp.0xe8 = 1
  rsp.0xf0 = 0
  rsp.0xf8 = 0
  e_rdi.0x20.0x80 = psllq(rsp.0xe0,14)
  pshufd $0xf5, %xmm6, %xmm6
  shufpd $0x1, %xmm1, %xmm1
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xf5, %xmm1, %xmm7
  shufpd $0x1, %xmm1, %xmm6
  e_rdi.0x20.0x90 = u85
  pshufd $0xff, %xmm6, %xmm6
  shufps $0x4e, %xmm4, %xmm7
  t90 = por(por(psrlq(psrldq(por(psllq(pslldq(u87,6),5),psrlq(pslldq(u87,6),59)),6),5),u89),por(psllq(pslldq(psrad(u88,31),9),3),psrlq(pslldq(psrad(u88,31),9),61)))
  shufps $0xdd, %xmm4, %xmm7
  t92 = por(pand(psubq(rsp.0x50,por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u83,31),50))),punpckldq(u91,u91)),pandn(punpckldq(u91,u91),por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u83,31),50))))
  rsp.0xa0 = t92
  t93 = por(pand(psubq(rsp.0x50,por(psrlq(u85,14),psllq(psrad(u86,31),50))),punpckhdq(u91,u91)),pandn(punpckhdq(u91,u91),por(psrlq(u85,14),psllq(psrad(u86,31),50))))
  rsp.0xb0 = t93
  if (rsp.0xa0 == 0) goto L14
  if (rsp.0xa8 == 0) goto X113a4c0
  v95 := r82
  v96 := (rsp.0xa8>>(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  v97 := (rsp.0xa0>>bsfq(e_rcx,rsp.0xa0))
L13: (loop)
  t98 = ((v96>>(v96 != 0 ? bsfq(v95,v96) : 64)) >= v97 ? ((v96>>(v96 != 0 ? bsfq(v95,v96) : 64))-v97) : (v97-(v96>>(v96 != 0 ? bsfq(v95,v96) : 64))))
  if (t98 != 0) goto L13 [v95=(v96>>(v96 != 0 ? bsfq(v95,v96) : 64)), v96=t98, v97=((v96>>(v96 != 0 ? bsfq(v95,v96) : 64)) >= v97 ? v97 : (v96>>(v96 != 0 ? bsfq(v95,v96) : 64)))]
  t99 = (((v96>>(v96 != 0 ? bsfq(v95,v96) : 64)) >= v97 ? v97 : (v96>>(v96 != 0 ? bsfq(v95,v96) : 64)))<<(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  goto L15
L14:
L15:
  if ({t99 | rsp.0xa8} == 0) goto L17
  if (rsp.0xb0 == 0) goto L17
  t100 = (bsfq({t99 | rsp.0xa8},rsp.0xb0) > bsfq(e_rcx,{t99 | rsp.0xa8}) ? bsfq(e_rcx,{t99 | rsp.0xa8}) : bsfq({t99 | rsp.0xa8},rsp.0xb0))
  v101 := t100
  v103 := (rsp.0xb0>>t100)
  v104 := ({t99 | rsp.0xa8}>>bsfq(e_rcx,{t99 | rsp.0xa8}))
L16: (loop)
  t105 = ((v103>>(v103 == 0 ? 64 : bsfq(v101,v103))) >= v104 ? ((v103>>(v103 == 0 ? 64 : bsfq(v101,v103)))-v104) : (v104-(v103>>(v103 == 0 ? 64 : bsfq(v101,v103)))))
  if (t105 != 0) goto L16 [v101=(v103 == 0 ? 64 : bsfq(v101,v103)), v103=t105, v104=((v103>>(v103 == 0 ? 64 : bsfq(v101,v103))) >= v104 ? v104 : (v103>>(v103 == 0 ? 64 : bsfq(v101,v103))))]
  t106 = (((v103>>(v103 == 0 ? 64 : bsfq(v101,v103))) >= v104 ? v104 : (v103>>(v103 == 0 ? 64 : bsfq(v101,v103))))<<t100)
L17:
  copy16 &rsp <- &rsp
  rsp.0x20 = pcmpeqd(t92,t92)
  rsp.0x10 = punpckldq(u91,u91)
  rsp.0x30 = punpckhdq(u91,u91)
  pshufd $0xb1, %xmm8, %xmm2
  t108 = por(pcmpgtd(pxor(pandn(t90,pcmpeqd(t92,t92)),rsp.0x0),pxor(paddq(rsp.0x60,pandn(t90,pcmpeqd(t92,t92))),rsp.0x0)),u107)
  pshufd $0xf5, %xmm3, %xmm3
  pshufd $0xff, %xmm5, %xmm5
  t111 = por(pand(paddq(pslldq(psrlq(pandn(u109,t108),63),8),paddq(rsp.0x60,pandn(t90,pcmpeqd(t92,t92)))),u110),pandn(u110,t90))
  rsp.0x40 = u110
  rsp.0x80 = t111
  rsp.0x90 = punpcklqdq({rsp.0xb0 | {t99 | rsp.0xa8} | t106},0)
  rsp.0x50 = 0
  r112 = hkSimdInt<128>::setGreatestCommonDivisor((rsp+144), (rsp+128), (rsp+144))
  r113 = hkSimdInt<128>::setUnsignedDiv((rsp+128), (rsp+128), (rsp+144))
  shufpd $0x1, %xmm1, %xmm1
  rsp.0xd0 = unpckhpd(u114,u114)
  rsp.0xf8 = (rsp.0xb8 / rsp.0xd8)
  rsp.0xf0 = (rsp.0xb0 / rsp.0xd0)
  rsp.0xc0 = unpckhpd(u114,u114)
  rsp.0xe8 = (rsp.0xa8 / rsp.0xc8)
  rsp.0xe0 = (rsp.0xa0 / rsp.0xc0)
  e_rdi.0x20.0x80 = psllq(por(pand(psubq(rsp.0x50,rsp.0xe0),rsp.0x10),pandn(rsp.0x10,rsp.0xe0)),14)
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xb1, %xmm9, %xmm4
  t117 = por(pcmpgtd(pxor(pandn(rsp.0x80,rsp.0x20),rsp.0x0),pxor(paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x20)),rsp.0x0)),u116)
  pshufd $0xf5, %xmm6, %xmm6
  t119 = por(pand(paddq(pslldq(psrlq(pandn(u118,t117),63),8),paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x20))),rsp.0x40),pandn(rsp.0x40,rsp.0x80))
  shufps $0x4e, %xmm6, %xmm4
  shufpd $0x1, %xmm2, %xmm2
  e_rdi.0x20.0x90 = u121
  copy16 &rsp <- &rsp
  copy16 (rsp+80) <- (rsp+80)
  rsp.0x10 = 0
  r122 = hkcdPlanarGeometryPrimitives::Plane::computeApproxEquation(&stk0)
  rsp.0xe0 = 0
  rsp.0xe8 = -1
  rsp.0xf0 = 0
  rsp.0xf8 = 0
  e_rdi.0x20.0xc0 = psllq(rsp.0xe0,14)
  pshufd $0xf5, %xmm2, %xmm2
  shufpd $0x1, %xmm1, %xmm1
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xf5, %xmm1, %xmm7
  e_rdi.0x20.0xd0 = u125
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xff, %xmm1, %xmm1
  shufps $0x4e, %xmm6, %xmm7
  t130 = por(por(psrlq(psrldq(por(psllq(pslldq(u127,6),5),psrlq(pslldq(u127,6),59)),6),5),u129),por(psllq(pslldq(psrad(u128,31),9),3),psrlq(pslldq(psrad(u128,31),9),61)))
  shufps $0xdd, %xmm1, %xmm7
  t132 = por(pand(psubq(rsp.0x50,por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u123,31),50))),punpckldq(u131,u131)),pandn(punpckldq(u131,u131),por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u123,31),50))))
  rsp.0xa0 = t132
  t133 = por(pand(psubq(rsp.0x50,por(psrlq(u125,14),psllq(psrad(u126,31),50))),punpckhdq(u131,u131)),pandn(punpckhdq(u131,u131),por(psrlq(u125,14),psllq(psrad(u126,31),50))))
  rsp.0xb0 = t133
  if (rsp.0xa0 == 0) goto L19
  if (rsp.0xa8 == 0) goto X113a4b0
  v135 := r122
  v136 := (rsp.0xa8>>(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  v137 := (rsp.0xa0>>bsfq(e_rcx,rsp.0xa0))
L18: (loop)
  t138 = ((v136>>(v136 != 0 ? bsfq(v135,v136) : 64)) >= v137 ? ((v136>>(v136 != 0 ? bsfq(v135,v136) : 64))-v137) : (v137-(v136>>(v136 != 0 ? bsfq(v135,v136) : 64))))
  if (t138 != 0) goto L18 [v135=(v136>>(v136 != 0 ? bsfq(v135,v136) : 64)), v136=t138, v137=((v136>>(v136 != 0 ? bsfq(v135,v136) : 64)) >= v137 ? v137 : (v136>>(v136 != 0 ? bsfq(v135,v136) : 64)))]
  t139 = (((v136>>(v136 != 0 ? bsfq(v135,v136) : 64)) >= v137 ? v137 : (v136>>(v136 != 0 ? bsfq(v135,v136) : 64)))<<(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  goto L20
L19:
L20:
  if ({t139 | rsp.0xa8} == 0) goto L22
  if (rsp.0xb0 == 0) goto L22
  t140 = (bsfq({t139 | rsp.0xa8},rsp.0xb0) > bsfq(e_rcx,{t139 | rsp.0xa8}) ? bsfq(e_rcx,{t139 | rsp.0xa8}) : bsfq({t139 | rsp.0xa8},rsp.0xb0))
  v141 := t140
  v143 := (rsp.0xb0>>t140)
  v144 := ({t139 | rsp.0xa8}>>bsfq(e_rcx,{t139 | rsp.0xa8}))
L21: (loop)
  t145 = ((v143>>(v143 == 0 ? 64 : bsfq(v141,v143))) >= v144 ? ((v143>>(v143 == 0 ? 64 : bsfq(v141,v143)))-v144) : (v144-(v143>>(v143 == 0 ? 64 : bsfq(v141,v143)))))
  if (t145 != 0) goto L21 [v141=(v143 == 0 ? 64 : bsfq(v141,v143)), v143=t145, v144=((v143>>(v143 == 0 ? 64 : bsfq(v141,v143))) >= v144 ? v144 : (v143>>(v143 == 0 ? 64 : bsfq(v141,v143))))]
  t146 = (((v143>>(v143 == 0 ? 64 : bsfq(v141,v143))) >= v144 ? v144 : (v143>>(v143 == 0 ? 64 : bsfq(v141,v143))))<<t140)
L22:
  copy16 &rsp <- &rsp
  t147 = paddq(rsp.0x60,pandn(t130,pcmpeqd(por(psrlq(u125,14),psllq(psrad(u126,31),50)),por(psrlq(u125,14),psllq(psrad(u126,31),50)))))
  t148 = pxor(pandn(t130,pcmpeqd(por(psrlq(u125,14),psllq(psrad(u126,31),50)),por(psrlq(u125,14),psllq(psrad(u126,31),50)))),rsp.0x0)
  rsp.0x20 = pcmpeqd(por(psrlq(u125,14),psllq(psrad(u126,31),50)),por(psrlq(u125,14),psllq(psrad(u126,31),50)))
  rsp.0x10 = punpckldq(u131,u131)
  rsp.0x30 = punpckhdq(u131,u131)
  pshufd $0xb1, %xmm8, %xmm1
  pshufd $0xf5, %xmm3, %xmm3
  pshufd $0xff, %xmm5, %xmm5
  t152 = por(pand(paddq(pslldq(psrlq(pandn(u150,por(pcmpgtd(t148,pxor(t147,rsp.0x0)),u149)),63),8),t147),u151),pandn(u151,t130))
  rsp.0x80 = t152
  rsp.0x50 = 0
  rsp.0x90 = punpcklqdq({rsp.0xb0 | {t139 | rsp.0xa8} | t146},0)
  rsp.0x40 = u151
  r153 = hkSimdInt<128>::setGreatestCommonDivisor((rsp+144), (rsp+128), (rsp+144))
  r154 = hkSimdInt<128>::setUnsignedDiv((rsp+128), (rsp+128), (rsp+144))
  shufpd $0x1, %xmm1, %xmm1
  rsp.0xd0 = unpckhpd(u155,u155)
  rsp.0xf8 = (rsp.0xb8 / rsp.0xd8)
  rsp.0xf0 = (rsp.0xb0 / rsp.0xd0)
  rsp.0xc0 = unpckhpd(u155,u155)
  rsp.0xe8 = (rsp.0xa8 / rsp.0xc8)
  rsp.0xe0 = (rsp.0xa0 / rsp.0xc0)
  e_rdi.0x20.0xc0 = psllq(por(pand(psubq(rsp.0x50,rsp.0xe0),rsp.0x10),pandn(rsp.0x10,rsp.0xe0)),14)
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xb1, %xmm9, %xmm4
  t158 = por(pcmpgtd(pxor(pandn(rsp.0x80,rsp.0x20),rsp.0x0),pxor(paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x20)),rsp.0x0)),u157)
  pshufd $0xf5, %xmm6, %xmm6
  t160 = por(pand(paddq(pslldq(psrlq(pandn(u159,t158),63),8),paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x20))),rsp.0x40),pandn(rsp.0x40,rsp.0x80))
  shufps $0x4e, %xmm4, %xmm5
  shufpd $0x1, %xmm3, %xmm3
  e_rdi.0x20.0xd0 = u162
  copy16 &rsp <- &rsp
  copy16 (rsp+80) <- (rsp+80)
  rsp.0x20 = 0
  r163 = hkcdPlanarGeometryPrimitives::Plane::computeApproxEquation(&stk0)
  rsp.0xe0 = 0
  rsp.0xe8 = 0
  rsp.0xf0 = 1
  rsp.0xf8 = 0
  e_rdi.0x20.0x100 = psllq(rsp.0xe0,14)
  pshufd $0xf5, %xmm6, %xmm6
  shufpd $0x1, %xmm1, %xmm1
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xf5, %xmm1, %xmm7
  shufpd $0x1, %xmm1, %xmm6
  e_rdi.0x20.0x110 = u166
  pshufd $0xff, %xmm6, %xmm6
  shufps $0x4e, %xmm4, %xmm7
  t171 = por(por(psrlq(psrldq(por(psllq(pslldq(u168,6),5),psrlq(pslldq(u168,6),59)),6),5),u170),por(psllq(pslldq(psrad(u169,31),9),3),psrlq(pslldq(psrad(u169,31),9),61)))
  shufps $0xdd, %xmm4, %xmm7
  t173 = por(pand(psubq(rsp.0x50,por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u164,31),50))),punpckldq(u172,u172)),pandn(punpckldq(u172,u172),por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u164,31),50))))
  rsp.0xa0 = t173
  t174 = por(pand(psubq(rsp.0x50,por(psrlq(u166,14),psllq(psrad(u167,31),50))),punpckhdq(u172,u172)),pandn(punpckhdq(u172,u172),por(psrlq(u166,14),psllq(psrad(u167,31),50))))
  rsp.0xb0 = t174
  if (rsp.0xa0 == 0) goto L25
  if (rsp.0xa8 == 0) goto L24
  v176 := r163
  v177 := (rsp.0xa8>>(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  v178 := (rsp.0xa0>>bsfq(e_rcx,rsp.0xa0))
L23: (loop)
  t179 = ((v177>>(v177 != 0 ? bsfq(v176,v177) : 64)) >= v178 ? ((v177>>(v177 != 0 ? bsfq(v176,v177) : 64))-v178) : (v178-(v177>>(v177 != 0 ? bsfq(v176,v177) : 64))))
  if (t179 != 0) goto L23 [v176=(v177>>(v177 != 0 ? bsfq(v176,v177) : 64)), v177=t179, v178=((v177>>(v177 != 0 ? bsfq(v176,v177) : 64)) >= v178 ? v178 : (v177>>(v177 != 0 ? bsfq(v176,v177) : 64)))]
  t180 = (((v177>>(v177 != 0 ? bsfq(v176,v177) : 64)) >= v178 ? v178 : (v177>>(v177 != 0 ? bsfq(v176,v177) : 64)))<<(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  goto L26
L24:
  goto L27
L25:
L26:
  if ({t180 | rsp.0xa8} != 0) goto L27
  goto L29
L27:
  if (rsp.0xb0 == 0) goto L29
  t181 = (bsfq(e_r10,rsp.0xb0) > bsfq(e_rcx,{rsp.0xa0 | {t180 | rsp.0xa8}}) ? bsfq(e_rcx,{rsp.0xa0 | {t180 | rsp.0xa8}}) : bsfq(e_r10,rsp.0xb0))
  v182 := t181
  v184 := (rsp.0xb0>>t181)
  v185 := ({rsp.0xa0 | {t180 | rsp.0xa8}}>>bsfq(e_rcx,{rsp.0xa0 | {t180 | rsp.0xa8}}))
L28: (loop)
  t186 = ((v184>>(v184 == 0 ? 64 : bsfq(v182,v184))) >= v185 ? ((v184>>(v184 == 0 ? 64 : bsfq(v182,v184)))-v185) : (v185-(v184>>(v184 == 0 ? 64 : bsfq(v182,v184)))))
  if (t186 != 0) goto L28 [v182=(v184 == 0 ? 64 : bsfq(v182,v184)), v184=t186, v185=((v184>>(v184 == 0 ? 64 : bsfq(v182,v184))) >= v185 ? v185 : (v184>>(v184 == 0 ? 64 : bsfq(v182,v184))))]
  t187 = (((v184>>(v184 == 0 ? 64 : bsfq(v182,v184))) >= v185 ? v185 : (v184>>(v184 == 0 ? 64 : bsfq(v182,v184))))<<t181)
L29:
  copy16 &rsp <- &rsp
  rsp.0x20 = pcmpeqd(t173,t173)
  t188 = pcmpgtd(pxor(pandn(t171,pcmpeqd(t173,t173)),rsp.0x0),pxor(paddq(rsp.0x60,pandn(t171,pcmpeqd(t173,t173))),rsp.0x0))
  t189 = pcmpgtd(pxor(paddq(rsp.0x60,pandn(t171,pcmpeqd(t173,t173))),rsp.0x0),pxor(pandn(t171,pcmpeqd(t173,t173)),rsp.0x0))
  rsp.0x10 = punpckldq(u172,u172)
  rsp.0x30 = punpckhdq(u172,u172)
  pshufd $0xb1, %xmm8, %xmm2
  pshufd $0xf5, %xmm3, %xmm3
  pshufd $0xff, %xmm5, %xmm5
  t193 = pand(paddq(pslldq(psrlq(pandn(u191,por(t188,u190)),63),8),paddq(rsp.0x60,pandn(t171,pcmpeqd(t173,t173)))),u192)
  rsp.0x40 = u192
  rsp.0x80 = por(t193,pandn(u192,t171))
  rsp.0x90 = punpcklqdq({rsp.0xb0 | {rsp.0xa0 | {t180 | rsp.0xa8}} | t187},0)
  rsp.0x50 = 0
  r194 = hkSimdInt<128>::setGreatestCommonDivisor((rsp+144), (rsp+128), (rsp+144))
  r195 = hkSimdInt<128>::setUnsignedDiv((rsp+128), (rsp+128), (rsp+144))
  shufpd $0x1, %xmm1, %xmm1
  rsp.0xd0 = unpckhpd(u196,u196)
  rsp.0xf8 = (rsp.0xb8 / rsp.0xd8)
  rsp.0xf0 = (rsp.0xb0 / rsp.0xd0)
  rsp.0xc0 = unpckhpd(u196,u196)
  rsp.0xe8 = (rsp.0xa8 / rsp.0xc8)
  rsp.0xe0 = (rsp.0xa0 / rsp.0xc0)
  e_rdi.0x20.0x100 = psllq(por(pand(psubq(rsp.0x50,rsp.0xe0),rsp.0x10),pandn(rsp.0x10,rsp.0xe0)),14)
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xb1, %xmm9, %xmm4
  t199 = por(pcmpgtd(pxor(pandn(rsp.0x80,rsp.0x20),rsp.0x0),pxor(paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x20)),rsp.0x0)),u198)
  pshufd $0xf5, %xmm6, %xmm6
  t201 = por(pand(paddq(pslldq(psrlq(pandn(u200,t199),63),8),paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x20))),rsp.0x40),pandn(rsp.0x40,rsp.0x80))
  shufps $0x4e, %xmm6, %xmm4
  shufpd $0x1, %xmm2, %xmm2
  e_rdi.0x20.0x110 = u203
  copy16 &rsp <- &rsp
  copy16 (rsp+80) <- (rsp+80)
  rsp.0x10 = 0
  r204 = hkcdPlanarGeometryPrimitives::Plane::computeApproxEquation(&stk0)
  rsp.0xe0 = 0
  rsp.0xe8 = 0
  rsp.0xf0 = -1
  rsp.0xf8 = 0
  pshufd $0xf5, %xmm2, %xmm2
  shufpd $0x1, %xmm1, %xmm1
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xf5, %xmm1, %xmm7
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xff, %xmm1, %xmm1
  shufps $0x4e, %xmm6, %xmm7
  t212 = por(por(psrlq(psrldq(por(psllq(pslldq(u209,6),5),psrlq(pslldq(u209,6),59)),6),5),u211),por(psllq(pslldq(psrad(u210,31),9),3),psrlq(pslldq(psrad(u210,31),9),61)))
  shufps $0xdd, %xmm1, %xmm7
  t214 = por(pand(psubq(rsp.0x50,por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u205,31),50))),punpckldq(u213,u213)),pandn(punpckldq(u213,u213),por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u205,31),50))))
  rsp.0xa0 = t214
  t215 = por(pand(psubq(rsp.0x50,por(psrlq(u207,14),psllq(psrad(u208,31),50))),punpckhdq(u213,u213)),pandn(punpckhdq(u213,u213),por(psrlq(u207,14),psllq(psrad(u208,31),50))))
  rsp.0xb0 = t215
  if (rsp.0xa0 == 0) goto L32
  if (rsp.0xa8 == 0) goto L31
  v217 := r204
  v218 := (rsp.0xa8>>(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  v219 := (rsp.0xa0>>bsfq(e_rcx,rsp.0xa0))
L30: (loop)
  t220 = ((v218>>(v218 != 0 ? bsfq(v217,v218) : 64)) >= v219 ? ((v218>>(v218 != 0 ? bsfq(v217,v218) : 64))-v219) : (v219-(v218>>(v218 != 0 ? bsfq(v217,v218) : 64))))
  if (t220 != 0) goto L30 [v217=((v218>>(v218 != 0 ? bsfq(v217,v218) : 64)) >= v219 ? v219 : (v218>>(v218 != 0 ? bsfq(v217,v218) : 64))), v218=t220, v219=((v218>>(v218 != 0 ? bsfq(v217,v218) : 64)) >= v219 ? v219 : (v218>>(v218 != 0 ? bsfq(v217,v218) : 64)))]
  t221 = (((v218>>(v218 != 0 ? bsfq(v217,v218) : 64)) >= v219 ? v219 : (v218>>(v218 != 0 ? bsfq(v217,v218) : 64)))<<(bsfq(e_r10,rsp.0xa8) > bsfq(e_rcx,rsp.0xa0) ? bsfq(e_rcx,rsp.0xa0) : bsfq(e_r10,rsp.0xa8)))
  goto L33
L31:
  goto L34
L32:
L33:
  if ({t221 | rsp.0xa8} != 0) goto L34
  goto L36
L34:
  if (rsp.0xb0 == 0) goto L36
  t222 = (bsfq(e_rdx,rsp.0xb0) > bsfq(e_rcx,{rsp.0xa0 | {t221 | rsp.0xa8}}) ? bsfq(e_rcx,{rsp.0xa0 | {t221 | rsp.0xa8}}) : bsfq(e_rdx,rsp.0xb0))
  v224 := {r204 | phi_rax}
  v225 := (rsp.0xb0>>t222)
  v226 := ({rsp.0xa0 | {t221 | rsp.0xa8}}>>bsfq(e_rcx,{rsp.0xa0 | {t221 | rsp.0xa8}}))
L35: (loop)
  t227 = ((v225>>(v225 != 0 ? bsfq(v224,v225) : 64)) >= v226 ? ((v225>>(v225 != 0 ? bsfq(v224,v225) : 64))-v226) : (v226-(v225>>(v225 != 0 ? bsfq(v224,v225) : 64))))
  if (t227 != 0) goto L35 [v224=bsfq(v224,v225), v225=t227, v226=((v225>>(v225 != 0 ? bsfq(v224,v225) : 64)) >= v226 ? v226 : (v225>>(v225 != 0 ? bsfq(v224,v225) : 64)))]
  t228 = (((v225>>(v225 != 0 ? bsfq(v224,v225) : 64)) >= v226 ? v226 : (v225>>(v225 != 0 ? bsfq(v224,v225) : 64)))<<t222)
L36:
  t229 = pcmpeqd(por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u205,31),50)),por(psrlq(psllq(rsp.0xe0,14),14),psllq(psrad(u205,31),50)))
  copy16 &rsp <- &rsp
  rsp.0x40 = t229
  rsp.0x10 = punpckldq(u213,u213)
  rsp.0x30 = punpckhdq(u213,u213)
  pshufd $0xb1, %xmm8, %xmm1
  pshufd $0xf5, %xmm3, %xmm3
  t232 = psrlq(pandn(u231,por(pcmpgtd(pxor(pandn(t212,t229),rsp.0x0),pxor(paddq(rsp.0x60,pandn(t212,t229)),rsp.0x0)),u230)),63)
  pshufd $0xff, %xmm4, %xmm4
  rsp.0x20 = u233
  rsp.0x80 = por(pand(paddq(pslldq(t232,8),paddq(rsp.0x60,pandn(t212,t229))),u233),pandn(u233,t212))
  rsp.0x50 = 0
  rsp.0x90 = punpcklqdq({rsp.0xb0 | {rsp.0xa0 | {t221 | rsp.0xa8}} | t228},0)
  r234 = hkSimdInt<128>::setGreatestCommonDivisor((rsp+144), (rsp+128), (rsp+144))
  r235 = hkSimdInt<128>::setUnsignedDiv((rsp+128), (rsp+128), (rsp+144))
  shufpd $0x1, %xmm1, %xmm1
  rsp.0xd0 = unpckhpd(u236,u236)
  rsp.0xf8 = (rsp.0xb8 / rsp.0xd8)
  rsp.0xc0 = unpckhpd(u236,u236)
  rsp.0xf0 = (rsp.0xb0 / rsp.0xd0)
  rsp.0xe8 = (rsp.0xa8 / rsp.0xc8)
  rsp.0xe0 = (rsp.0xa0 / rsp.0xc0)
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xb1, %xmm8, %xmm0
  t239 = por(pcmpgtd(pxor(rsp.0x0,pandn(rsp.0x80,rsp.0x40)),pxor(paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x40)),rsp.0x0)),u238)
  pshufd $0xf5, %xmm9, %xmm5
  t241 = por(pand(paddq(pslldq(psrlq(pandn(u240,t239),63),8),paddq(rsp.0x60,pandn(rsp.0x80,rsp.0x40))),rsp.0x20),pandn(rsp.0x20,rsp.0x80))
  shufps $0x4e, %xmm2, %xmm3
  shufpd $0x1, %xmm0, %xmm0
  r244 = hkcdPlanarGeometryPrimitives::Plane::computeApproxEquation(&{psllq(por(pand(psubq(rsp.0x50,rsp.0xe0),rsp.0x10),pandn(rsp.0x10,rsp.0xe0)),14)})
  return r244
