// hkcdPlanarGeometryPredicates::coplanar(hkVector4d const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const*, int)  Linux 0x1142310
  if (e_r9 <= 0) goto L3
  v1 := (e_r8+32)
L1: (loop)
  shufpd $0x1, %xmm0, %xmm1
  if (psrlq(psllq(addpd(u2,addpd(mulpd(v1.0x0,e_rdi.0x0),mulpd(v1.0x10,e_rdi.0x10))),1),1) < 0.0) goto L2
  return 0
L2:
  if ((v1+64) != (e_r8+e_r9*64+32)) goto L1 [v1=(v1+64)]
L3:
  pshufd $0xf5, %xmm3, %xmm3
  pshufd $0xf5, %xmm2, %xmm2
  rsp.0xc0 = por(psrlq(e_rsi.0x0,14),psllq(psrad(u3,31),50))
  rsp.0xd0 = por(psrlq(e_rsi.0x10,14),psllq(psrad(u4,31),50))
  r5 = hkcdPlanarGeometryPrimitives::Plane::getExactOffset(e_rsi, (rsp+128))
  pshufd $0xf5, %xmm3, %xmm3
  pshufd $0xf5, %xmm2, %xmm2
  rsp.0xe0 = por(psrlq(e_rdx.0x0,14),psllq(psrad(u6,31),50))
  rsp.0xf0 = por(psrlq(e_rdx.0x10,14),psllq(psrad(u7,31),50))
  r8 = hkcdPlanarGeometryPrimitives::Plane::getExactOffset(e_rdx, (rsp+144))
  r9 = hkInt128Vector4::setCross((rsp+448), (rsp+192), (rsp+224))
  r10 = hkSimdInt<128>::setMul((rsp+512), (rsp+144), rsp.0xc0)
  r11 = hkSimdInt<128>::setMul((rsp+528), (rsp+144), rsp.0xc8)
  rsp.0x48 = (rsp+544)
  r12 = hkSimdInt<128>::setMul((rsp+544), (rsp+144), rsp.0xd0)
  r13 = void hkInt128Vector4::setMul<3>((rsp+704), (rsp+128), (rsp+224))
  r14 = void hkInt128Vector4::setSub<3>((rsp+512), (rsp+512), (rsp+704))
  if (rbp <= 0) goto X11433d0
  rsp.0x68 = rsp.0x48
  rsp.0x78 = rbp
  rsp.0x50 = pslldq(psrad(pcmpeqd(e_xmm1,e_xmm1),31),4)
  rsp.0x70 = (rsp+608)
  v16 := e_r8
  v17 := (rsp+704)
  v19 := -0.0
  v20 := pcmpeqd(e_xmm3,e_xmm3)
  v21 := psrld(psrldq(-0.0,12),31)
  v23 := 0
  v24 := (rsp+512)
L4: (loop)
  pshufd $0xf5, %xmm5, %xmm5
  pshufd $0xf5, %xmm1, %xmm1
  rsp.0x100 = por(psrlq(e_rcx.0x0,14),psllq(psrad(u26,31),50))
  shufpd $0x1, %xmm5, %xmm5
  rsp.0x110 = por(psrlq(e_rcx.0x10,14),psllq(psrad(u27,31),50))
  pshufd $0xff, %xmm5, %xmm5
  shufps $0x4e, %xmm2, %xmm8
  t31 = por(por(psrlq(psrldq(por(psllq(pslldq(u28,6),5),psrlq(pslldq(u28,6),59)),6),5),u30),por(psllq(pslldq(psrad(u29,31),9),3),psrlq(pslldq(psrad(u29,31),9),61)))
  rsp.0xa0 = t31
  rsp.0x10 = v23
  pshufd $0xf5, %xmm8, %xmm8
  pshufd $0xf5, %xmm9, %xmm8
  shufpd $0x1, %xmm9, %xmm9
  rsp.0x0 = v20
  rsp.0x30 = v19
  rsp.0x20 = v21
  rsp.0x130 = por(psrlq(v16.0x10,14),psllq(psrad(u33,31),50))
  rsp.0x120 = por(psrlq(v16.0x0,14),psllq(psrad(u32,31),50))
  pshufd $0xff, %xmm9, %xmm9
  shufps $0x4e, %xmm2, %xmm10
  t37 = por(por(psrlq(psrldq(por(psllq(pslldq(u34,6),5),psrlq(pslldq(u34,6),59)),6),5),u36),por(psllq(pslldq(psrad(u35,31),9),3),psrlq(pslldq(psrad(u35,31),9),61)))
  rsp.0xb0 = t37
  shufpd $0x1, %xmm6, %xmm8
  rsp.0x140 = u38
  rsp.0x150 = por(psrlq(e_rcx.0x0,14),psllq(psrad(u26,31),50))
  rsp.0x160 = unpcklpd(por(psrlq(e_rcx.0x10,14),psllq(psrad(u27,31),50)),por(psrlq(e_rcx.0x0,14),psllq(psrad(u26,31),50)))
  shufpd $0x1, %xmm1, %xmm6
  rsp.0x180 = u39
  rsp.0x170 = unpckhpd(por(psrlq(e_rcx.0x0,14),psllq(psrad(u26,31),50)),por(psrlq(e_rcx.0x10,14),psllq(psrad(u27,31),50)))
  rsp.0x190 = por(psrlq(v16.0x0,14),psllq(psrad(u32,31),50))
  rsp.0x1a0 = unpcklpd(por(psrlq(v16.0x10,14),psllq(psrad(u33,31),50)),por(psrlq(v16.0x0,14),psllq(psrad(u32,31),50)))
  rsp.0x1b0 = unpckhpd(por(psrlq(v16.0x0,14),psllq(psrad(u32,31),50)),por(psrlq(v16.0x10,14),psllq(psrad(u33,31),50)))
  r40 = void hkInt128Vector4::setMul<3>((rsp+640), (rsp+320), (rsp+416))
  r41 = void hkInt128Vector4::setMul<3>(v17, (rsp+352), (rsp+384))
  r42 = void hkInt128Vector4::setSub<3>(&stk0, (rsp+640), v17)
  r43 = hkSimdInt<128>::setMul((rsp+640), (rsp+176), rsp.0x100)
  rsp.0x48 = (rsp+656)
  r44 = hkSimdInt<128>::setMul((rsp+656), (rsp+176), rsp.0x108)
  r45 = hkSimdInt<128>::setMul((rsp+672), (rsp+176), rsp.0x110)
  r46 = hkSimdInt<128>::setMul(v17, (rsp+160), rsp.0x120)
  r47 = hkSimdInt<128>::setMul((v17+16), (rsp+160), rsp.0x128)
  r48 = hkSimdInt<128>::setMul((v17+32), (rsp+160), rsp.0x130)
  pshufd $0xb1, %xmm7, %xmm5
  t50 = por(pcmpgtd(pxor(pandn(rsp.0x2c0,rsp.0x0),rsp.0x30),pxor(paddq(pandn(rsp.0x2c0,rsp.0x0),rsp.0x20),rsp.0x30)),u49)
  pshufd $0xf5, %xmm1, %xmm5
  t52 = pxor(paddq(paddq(pslldq(psrlq(pandn(u51,t50),63),8),paddq(pandn(rsp.0x2c0,rsp.0x0),rsp.0x20)),rsp.0x280),rsp.0x30)
  pshufd $0xb1, %xmm6, %xmm7
  pshufd $0xf5, %xmm5, %xmm5
  t55 = paddq(paddq(paddq(pslldq(psrlq(pandn(u51,t50),63),8),paddq(pandn(rsp.0x2c0,rsp.0x0),rsp.0x20)),rsp.0x280),pslldq(psrlq(pandn(u54,por(pcmpgtd(pxor(rsp.0x280,rsp.0x30),t52),u53)),63),8))
  rsp.0x280 = t55
  pshufd $0xb1, %xmm7, %xmm5
  t57 = por(pcmpgtd(pxor(pandn(rsp.0x2d0,rsp.0x0),rsp.0x30),pxor(paddq(pandn(rsp.0x2d0,rsp.0x0),rsp.0x20),rsp.0x30)),u56)
  pshufd $0xf5, %xmm1, %xmm5
  t59 = pxor(paddq(paddq(pslldq(psrlq(pandn(u58,t57),63),8),paddq(pandn(rsp.0x2d0,rsp.0x0),rsp.0x20)),rsp.0x290),rsp.0x30)
  pshufd $0xb1, %xmm6, %xmm7
  pshufd $0xf5, %xmm5, %xmm5
  t62 = paddq(paddq(paddq(pslldq(psrlq(pandn(u58,t57),63),8),paddq(pandn(rsp.0x2d0,rsp.0x0),rsp.0x20)),rsp.0x290),pslldq(psrlq(pandn(u61,por(pcmpgtd(pxor(rsp.0x290,rsp.0x30),t59),u60)),63),8))
  rsp.0x290 = t62
  pshufd $0xb1, %xmm7, %xmm5
  t64 = por(pcmpgtd(pxor(pandn(rsp.0x2e0,rsp.0x0),rsp.0x30),pxor(paddq(pandn(rsp.0x2e0,rsp.0x0),rsp.0x20),rsp.0x30)),u63)
  pshufd $0xf5, %xmm1, %xmm5
  t66 = pxor(paddq(paddq(pslldq(psrlq(pandn(u65,t64),63),8),paddq(pandn(rsp.0x2e0,rsp.0x0),rsp.0x20)),rsp.0x2a0),rsp.0x30)
  pshufd $0xb1, %xmm6, %xmm7
  pshufd $0xf5, %xmm5, %xmm5
  t69 = paddq(paddq(paddq(pslldq(psrlq(pandn(u65,t64),63),8),paddq(pandn(rsp.0x2e0,rsp.0x0),rsp.0x20)),rsp.0x2a0),pslldq(psrlq(pandn(u68,por(pcmpgtd(pxor(rsp.0x2a0,rsp.0x30),t66),u67)),63),8))
  rsp.0x2a0 = t69
  r70 = hkSimdInt<256>::setMul((rsp+384), (rsp+448), (rsp+640))
  r71 = hkSimdInt<256>::setMul(v17, (rsp+464), rsp.0x48)
  t72 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),32),paddq(psrlq(rsp.0x190,32),psrlq(rsp.0x2d0,32)))
  t73 = paddq(psrlq(paddq(psrlq(t72,32),psrldq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x190,32),psrlq(rsp.0x2d0,32)),8))
  t74 = punpckldq(paddq(psrlq(t72,32),psrldq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),t73)
  rsp.0x190 = t74
  t75 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),32),paddq(psrlq(rsp.0x180,32),psrlq(rsp.0x2c0,32)))
  t76 = paddq(psrlq(paddq(psrlq(t75,32),psrldq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x180,32),psrlq(rsp.0x2c0,32)),8))
  t77 = punpckldq(paddq(psrlq(t75,32),psrldq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),t76)
  t78 = paddq(psrlq(paddq(psrlq(psllq(t77,32),32),psrlq(psllq(psrldq(t74,12),32),32)),32),paddq(psrlq(t77,32),psrlq(psrldq(t74,12),32)))
  t79 = paddq(psrlq(paddq(psrlq(t78,32),psrldq(paddq(psrlq(psllq(t77,32),32),psrlq(psllq(psrldq(t74,12),32),32)),8)),32),psrldq(paddq(psrlq(t77,32),psrlq(psrldq(t74,12),32)),8))
  t80 = punpckldq(paddq(psrlq(t78,32),psrldq(paddq(psrlq(psllq(t77,32),32),psrlq(psllq(psrldq(t74,12),32),32)),8)),t79)
  rsp.0x180 = t80
  r81 = hkSimdInt<256>::setMul(v17, (rsp+480), (rsp+672))
  t82 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),32),paddq(psrlq(rsp.0x190,32),psrlq(rsp.0x2d0,32)))
  t83 = paddq(psrlq(paddq(psrlq(t82,32),psrldq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x190,32),psrlq(rsp.0x2d0,32)),8))
  t84 = punpckldq(paddq(psrlq(t82,32),psrldq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),t83)
  rsp.0x190 = t84
  t85 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),32),paddq(psrlq(rsp.0x180,32),psrlq(rsp.0x2c0,32)))
  t86 = paddq(psrlq(paddq(psrlq(t85,32),psrldq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x180,32),psrlq(rsp.0x2c0,32)),8))
  t87 = punpckldq(paddq(psrlq(t85,32),psrldq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),t86)
  t88 = paddq(psrlq(paddq(psrlq(psllq(t87,32),32),psrlq(psllq(psrldq(t84,12),32),32)),32),paddq(psrlq(t87,32),psrlq(psrldq(t84,12),32)))
  t89 = paddq(psrlq(paddq(psrlq(t88,32),psrldq(paddq(psrlq(psllq(t87,32),32),psrlq(psllq(psrldq(t84,12),32),32)),8)),32),psrldq(paddq(psrlq(t87,32),psrlq(psrldq(t84,12),32)),8))
  t90 = punpckldq(paddq(psrlq(t88,32),psrldq(paddq(psrlq(psllq(t87,32),32),psrlq(psllq(psrldq(t84,12),32),32)),8)),t89)
  rsp.0x180 = t90
  r91 = hkSimdInt<256>::setMul((rsp+416), &stk0, v24)
  r92 = hkSimdInt<256>::setMul(v17, &stk-10, (v24+16))
  t93 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),32),paddq(psrlq(rsp.0x1b0,32),psrlq(rsp.0x2d0,32)))
  t94 = paddq(psrlq(paddq(psrlq(t93,32),psrldq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x1b0,32),psrlq(rsp.0x2d0,32)),8))
  t95 = punpckldq(paddq(psrlq(t93,32),psrldq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),t94)
  rsp.0x1b0 = t95
  t96 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),32),paddq(psrlq(rsp.0x1a0,32),psrlq(rsp.0x2c0,32)))
  t97 = paddq(psrlq(paddq(psrlq(t96,32),psrldq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x1a0,32),psrlq(rsp.0x2c0,32)),8))
  t98 = punpckldq(paddq(psrlq(t96,32),psrldq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),t97)
  t99 = paddq(psrlq(paddq(psrlq(psllq(t98,32),32),psrlq(psllq(psrldq(t95,12),32),32)),32),paddq(psrlq(t98,32),psrlq(psrldq(t95,12),32)))
  t100 = paddq(psrlq(paddq(psrlq(t99,32),psrldq(paddq(psrlq(psllq(t98,32),32),psrlq(psllq(psrldq(t95,12),32),32)),8)),32),psrldq(paddq(psrlq(t98,32),psrlq(psrldq(t95,12),32)),8))
  t101 = punpckldq(paddq(psrlq(t99,32),psrldq(paddq(psrlq(psllq(t98,32),32),psrlq(psllq(psrldq(t95,12),32),32)),8)),t100)
  rsp.0x1a0 = t101
  r102 = hkSimdInt<256>::setMul((rsp+704), rsp.0x70, rsp.0x68)
  t103 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),32),paddq(psrlq(rsp.0x1b0,32),psrlq(rsp.0x2d0,32)))
  t104 = paddq(psrlq(paddq(psrlq(t103,32),psrldq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x1b0,32),psrlq(rsp.0x2d0,32)),8))
  t105 = punpckldq(paddq(psrlq(t103,32),psrldq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),t104)
  t106 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),32),paddq(psrlq(rsp.0x1a0,32),psrlq(rsp.0x2c0,32)))
  t107 = paddq(psrlq(paddq(psrlq(t106,32),psrldq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x1a0,32),psrlq(rsp.0x2c0,32)),8))
  t108 = punpckldq(paddq(psrlq(t106,32),psrldq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),t107)
  t109 = paddq(psrlq(paddq(psrlq(psllq(t108,32),32),psrlq(psllq(psrldq(t105,12),32),32)),32),paddq(psrlq(t108,32),psrlq(psrldq(t105,12),32)))
  t110 = paddq(psrlq(paddq(psrlq(t109,32),psrldq(paddq(psrlq(psllq(t108,32),32),psrlq(psllq(psrldq(t105,12),32),32)),8)),32),psrldq(paddq(psrlq(t108,32),psrlq(psrldq(t105,12),32)),8))
  t111 = punpckldq(paddq(psrlq(t109,32),psrldq(paddq(psrlq(psllq(t108,32),32),psrlq(psllq(psrldq(t105,12),32),32)),8)),t110)
  pshufd $0xb1, %xmm1, %xmm6
  pshufd $0xf5, %xmm5, %xmm5
  t114 = pandn(u113,por(pcmpgtd(pxor(pandn(t105,rsp.0x0),rsp.0x30),pxor(paddq(pandn(t105,rsp.0x0),rsp.0x20),rsp.0x30)),u112))
  pshufd $0xb1, %xmm11, %xmm5
  pshufd $0xf5, %xmm6, %xmm6
  t117 = pandn(u116,por(pcmpgtd(pxor(pandn(t111,rsp.0x0),rsp.0x30),pxor(paddq(pandn(t111,rsp.0x0),rsp.0x20),rsp.0x30)),u115))
  shufps $0x4e, %xmm7, %xmm6
  shufps $0xb1, %xmm6, %xmm7
  t120 = pand(paddq(pslldq(psrlq(t117,63),8),paddq(pandn(t111,rsp.0x0),rsp.0x20)),andps(u119,andps(u118,pcmpeqd(pandn(t105,rsp.0x0),por(i0xffffffff,rsp.0x50)))))
  t121 = por(t120,pandn(andps(u119,andps(u118,pcmpeqd(pandn(t105,rsp.0x0),por(i0xffffffff,rsp.0x50)))),pandn(t111,rsp.0x0)))
  shufps $0x4e, %xmm5, %xmm1
  shufps $0xb1, %xmm1, %xmm6
  shufps $0x4e, %xmm1, %xmm5
  shufps $0xb1, %xmm5, %xmm1
  t126 = andps(andps(u125,andps(u124,pcmpeqd(paddq(paddq(pandn(t105,rsp.0x0),rsp.0x20),pslldq(psrlq(t114,63),8)),rsp.0x190))),andps(u123,andps(u122,pcmpeqd(t121,rsp.0x180))))
  if (t126 != 0) goto L5
  return t126
L5:
  if ((v16+64) == rsp.0x78) goto X11433d0
  goto L4 [v16=(v16+64), v17=(rsp+704), v19=rsp.0x30, v20=rsp.0x0, v21=rsp.0x20, v23=rsp.0x10, v24=(rsp+512)]
