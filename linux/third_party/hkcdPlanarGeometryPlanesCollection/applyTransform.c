// hkcdPlanarGeometryPlanesCollection::applyTransform(hkQTransform const&, int, bool, int, int)  Linux 0x113b1f0
  rsp.0x1d7 = e_rcx
  rsp.0x1c0 = e_rdi
  shufps $0x0, %xmm0, %xmm0
  t2 = cvttps2dq(addps(mulps(u1,e_rsi.0x0),g_vectorfConstants+0x120),addps(mulps(u1,e_rsi.0x0),g_vectorfConstants+0x120))
  pshufd $0x55, %xmm0, %xmm2
  pshufd $0xaa, %xmm0, %xmm2
  pshufd $0xff, %xmm0, %xmm0
  t6 = (pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31))
  t7 = punpckldq((t6+(u5*u5)-(rbp*rbp)-(u4*u4)),((pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*rbp)*2+(u4*u5)*-2))
  t8 = punpckldq(((u4*u5)*2+(pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*rbp)*2),((rbp*rbp)+(u5*u5)-t6-(u4*u4)))
  t9 = punpckldq(((pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*u4)*2+rbp*-2),((rbp*u4)*2+(pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*u5)*2))
  shufps $0xff, %xmm0, %xmm6
  t11 = pxor(cvttps2dq(mulps(e_rsi.0x10,u10),mulps(e_rsi.0x10,u10)),hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)
  rsp.0x60 = t11
  t12 = cvttps2dq(maxps(mulps(subps(g_vectorfConstants+0x20,rsp.0x1c0.0x10),u10),g_vectorfConstants+0x20),maxps(mulps(subps(g_vectorfConstants+0x20,rsp.0x1c0.0x10),u10),g_vectorfConstants+0x20))
  if (hkIntVector::setConvertF32toS32(hkVector4f const&)::two31 > maxps(mulps(subps(g_vectorfConstants+0x20,rsp.0x1c0.0x10),u10),g_vectorfConstants+0x20)) goto X113d220
  if (rsp.0x1c0.0x28 <= (e_r8 >= 6 ? e_r8 : 6)) return ((u5*u5)+(rbp*rbp)+t6+(u4*u4))
  rsp.0xe0 = pcmpeqd(punpcklqdq(t7,((pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*u4)*2+rbp*2)),0)
  rsp.0x50 = psrad(punpcklqdq(t7,((pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*u4)*2+rbp*2)),31)
  t13 = pcmpgtd(0,punpcklqdq(t8,((rbp*u4)*2+(pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*u5)*-2)))
  t14 = pcmpeqd(punpcklqdq(t8,((rbp*u4)*2+(pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*u5)*-2)),0)
  t15 = pxor(punpcklqdq(t7,((pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*u4)*2+rbp*2)),rsp.0x50)
  rsp.0x90 = psrad(i0x40,1)
  rsp.0xa0 = psrad(psrad(i0x40,1),1)
  rsp.0xb0 = psrad(psrad(psrad(i0x40,1),1),1)
  rsp.0xc0 = psrad(psrad(psrad(psrad(i0x40,1),1),1),1)
  rsp.0x80 = psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1)
  rsp.0xd0 = psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1)
  rsp.0x110 = psrad(psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1),0)
  t16 = psrad(punpcklqdq(t8,((rbp*u4)*2+(pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*u5)*-2)),31)
  t17 = pxor(punpcklqdq(t8,((rbp*u4)*2+(pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*u5)*-2)),t16)
  t18 = psubd(pxor(punpcklqdq(t9,((u4*u4)+(u5*u5)-(rbp*rbp)-t6)),psrad(punpcklqdq(t9,((u4*u4)+(u5*u5)-(rbp*rbp)-t6)),31)),psrad(punpcklqdq(t9,((u4*u4)+(u5*u5)-(rbp*rbp)-t6)),31))
  pshufd $0x50, %xmm2, %xmm6
  pshufd $0xfa, %xmm2, %xmm2
  rsp.0x160 = u20
  rsp.0xe0 = u19
  rsp.0x70 = psrld(psrldq(-0.0,12),31)
  t21 = pxor(pxor(hkIntVector::setConvertF32toS32(hkVector4f const&)::two31,t12),psrad(pxor(hkIntVector::setConvertF32toS32(hkVector4f const&)::two31,t12),31))
  rsp.0x1d8 = (pcmpeqd(pxor(hkIntVector::setConvertF32toS32(hkVector4f const&)::two31,t12),0)*16+0x14487f0)
  pshufd $0x50, %xmm14, %xmm7
  pshufd $0x50, %xmm4, %xmm12
  rsp.0xf0 = u22
  pshufd $0xfa, %xmm4, %xmm4
  pshufd $0xfa, %xmm14, %xmm14
  rsp.0x130 = u24
  pshufd $0x50, %xmm3, %xmm4
  rsp.0x100 = u25
  pshufd $0xfa, %xmm3, %xmm3
  rsp.0x120 = u23
  rsp.0x140 = u26
  rsp.0x1e0 = (pcmpeqd(punpcklqdq(t9,((u4*u4)+(u5*u5)-(rbp*rbp)-t6)),0)*16+0x14487f0)
  rsp.0x150 = u27
  rsp.0x1e8 = (t14*16+0x14487f0)
  t28 = (pcmpgtd(0,punpcklqdq(t7,((pxor(t2,hkIntVector::setConvertF32toS32(hkVector4f const&)::two31)*u4)*2+rbp*2)))*4)
  rsp.0x1f0 = (rsp.0xe0*16+0x14487f0)
  t29 = pxor(paddd(pxor(hkIntVector::setConvertF32toS32(hkVector4f const&)::two31,t12),rsp.0x60),psrad(paddd(pxor(hkIntVector::setConvertF32toS32(hkVector4f const&)::two31,t12),rsp.0x60),31))
  pshufd $0x50, %xmm1, %xmm7
  pshufd $0xfa, %xmm1, %xmm1
  rsp.0x1f8 = (pcmpeqd(0,paddd(pxor(hkIntVector::setConvertF32toS32(hkVector4f const&)::two31,t12),rsp.0x60))*16+0x14487f0)
  rsp.0x180 = u31
  rsp.0x170 = u30
  t32 = punpcklqdq((((((u5*u5)+(rbp*rbp)+t6+(u4*u4))>>63)^((u5*u5)+(rbp*rbp)+t6+(u4*u4)))-(((u5*u5)+(rbp*rbp)+t6+(u4*u4))>>63)),0)
  shufpd $0x1, %xmm1, %xmm1
  rsp.0x190 = unpckhpd(u33,u33)
  rsp.0x1a0 = psrlq(unpckhpd(u33,u33),32)
  rsp.0x1c8 = ((e_r8 >= 6 ? e_r8 : 6)+rsp.0x1c0.0x28+~(e_r8 >= 6 ? e_r8 : 6)+1)
  rsp.0x1c8 = (rsp.0x1c8*64)
  rsp.0x208 = (((((u5*u5)+(rbp*rbp)+t6+(u4*u4))>>63)&15)*4)
  rsp.0x200 = ((-(((u5*u5)+(rbp*rbp)+t6+(u4*u4)) < 1)&60)*4+0x14487f0)
  v38 := (((u5*u5)+(rbp*rbp)+t6+(u4*u4))>>63)
  v45 := -0.0
  v53 := (t28*4+0x14487f0)
  v54 := (pcmpgtd(0,paddd(pxor(hkIntVector::setConvertF32toS32(hkVector4f const&)::two31,t12),rsp.0x60))*16+0x14487f0)
L1: (loop)
  pshufd $0xf5, %xmm0, %xmm1
  shufpd $0x1, %xmm0, %xmm0
  pshufd $0xf5, %xmm2, %xmm2
  pshufd $0xff, %xmm0, %xmm0
  shufps $0x4e, %xmm3, %xmm1
  t66 = por(por(psrlq(psrldq(por(psllq(pslldq(u62,6),5),psrlq(pslldq(u62,6),59)),6),5),u65),por(psllq(pslldq(psrad(u64,31),9),3),psrlq(pslldq(psrad(u64,31),9),61)))
  shufps $0xdd, %xmm0, %xmm3
  shufps $0x88, %xmm0, %xmm2
  shufps $0xdd, %xmm0, %xmm7
  t70 = orps([pcmpgtd(0,pxor(hkIntVector::setConvertF32toS32(hkVector4f const&)::two31,t12))*16+0x14487f0],rsp.0x1d8.0x0)
  t71 = andnps(orps(andps(u69,u68),u67),[pcmpgtd(0,pxor(hkIntVector::setConvertF32toS32(hkVector4f const&)::two31,t12))*16+0x14487f0])
  t72 = por(pand(psubq(0,por(psrlq([rsp.0x1c0.0x20+rbp],14),psllq(psrad(u63,31),50))),punpckldq(u67,u67)),pandn(punpckldq(u67,u67),por(psrlq([rsp.0x1c0.0x20+rbp],14),psllq(psrad(u63,31),50))))
  rsp.0x60 = psrlq(t72,32)
  t73 = por(pand(psubq(0,por(psrlq([rsp.0x1c0.0x20+rbp+16],14),psllq(psrad(u61,31),50))),punpckhdq(u67,u67)),pandn(punpckhdq(u67,u67),por(psrlq([rsp.0x1c0.0x20+rbp+16],14),psllq(psrad(u61,31),50))))
  t74 = paddq(psrlq(pmuludq(rsp.0xf0,psrlq(t72,32)),32),psrlq(paddq(psrlq(psllq(pmuludq(rsp.0xf0,psrlq(t72,32)),32),32),psrlq(pmuludq(rsp.0xf0,t72),32)),32))
  t75 = por(psllq(paddq(psrlq(psllq(pmuludq(rsp.0xf0,psrlq(t72,32)),32),32),psrlq(pmuludq(rsp.0xf0,t72),32)),32),psrlq(psllq(pmuludq(rsp.0xf0,t72),32),32))
  shufps $0xee, %xmm5, %xmm10
  t77 = paddq(psrlq(pmuludq(rsp.0x100,psrlq(t73,32)),32),psrlq(paddq(psrlq(psllq(pmuludq(rsp.0x100,psrlq(t73,32)),32),32),psrlq(pmuludq(rsp.0x100,t73),32)),32))
  t78 = por(psllq(paddq(psrlq(psllq(pmuludq(rsp.0x100,psrlq(t73,32)),32),32),psrlq(pmuludq(rsp.0x100,t73),32)),32),psrlq(psllq(pmuludq(rsp.0x100,t73),32),32))
  shufps $0x0, %xmm0, %xmm9
  pshufd $0xb1, %xmm13, %xmm14
  pshufd $0xf5, %xmm5, %xmm5
  t82 = psrlq(pandn(u81,por(pcmpgtd(pxor(pandn(t74,i0xffffffff),v45),pxor(paddq(rsp.0x70,pandn(t74,i0xffffffff)),v45)),u80)),63)
  shufps $0x55, %xmm0, %xmm9
  shufps $0xaa, %xmm0, %xmm0
  pshufd $0xb1, %xmm12, %xmm13
  pshufd $0xf5, %xmm14, %xmm14
  t87 = psrlq(pandn(u86,por(pcmpgtd(pxor(pandn(u76,i0xffffffff),v45),pxor(paddq(rsp.0x70,pandn(u76,i0xffffffff)),v45)),u85)),63)
  t88 = paddq(por(pand(paddq(paddq(rsp.0x70,pandn(u76,i0xffffffff)),pslldq(t87,8)),u83),pandn(u83,u76)),por(pand(paddq(pslldq(t82,8),paddq(rsp.0x70,pandn(t74,i0xffffffff))),u79),pandn(u79,t74)))
  pshufd $0xb1, %xmm10, %xmm12
  pshufd $0xf5, %xmm13, %xmm13
  t91 = psrlq(pandn(u90,por(pcmpgtd(pxor(pandn(t77,i0xffffffff),v45),pxor(paddq(rsp.0x70,pandn(t77,i0xffffffff)),v45)),u89)),63)
  t92 = pcmpgtd(pxor(por(pand(paddq(pslldq(t82,8),paddq(rsp.0x70,pandn(t74,i0xffffffff))),u79),pandn(u79,t74)),v45),pxor(t88,v45))
  t93 = pcmpgtd(pxor(t88,v45),pxor(por(pand(paddq(pslldq(t82,8),paddq(rsp.0x70,pandn(t74,i0xffffffff))),u79),pandn(u79,t74)),v45))
  pshufd $0xb1, %xmm0, %xmm5
  pshufd $0xf5, %xmm8, %xmm8
  t96 = paddq(por(pand(paddq(pslldq(t91,8),paddq(rsp.0x70,pandn(t77,i0xffffffff))),u84),pandn(u84,t77)),paddq(t88,pslldq(psrlq(pandn(u95,por(t92,u94)),63),8)))
  pshufd $0xb1, %xmm0, %xmm8
  pshufd $0xf5, %xmm5, %xmm5
  t99 = psrlq(pandn(u98,por(pcmpgtd(pxor(paddq(t88,pslldq(psrlq(pandn(u95,por(t92,u94)),63),8)),v45),pxor(t96,v45)),u97)),63)
  pshufd $0xb1, %xmm0, %xmm4
  pshufd $0xf5, %xmm5, %xmm5
  t102 = paddq(paddq(paddq(t96,pslldq(t99,8)),t66),pslldq(psrlq(pandn(u101,por(pcmpgtd(pxor(t66,v45),pxor(paddq(paddq(t96,pslldq(t99,8)),t66),v45)),u100)),63),8))
  t103 = orps(andnps(orps([pcmpgtd(0,punpcklqdq(t9,((u4*u4)+(u5*u5)-(rbp*rbp)-t6)))*16+0x14487f0],rsp.0x1e0.0x0),u67),andnps(orps(andps(u69,u68),u67),[pcmpgtd(0,punpcklqdq(t9,((u4*u4)+(u5*u5)-(rbp*rbp)-t6)))*16+0x14487f0]))
  t104 = por(psllq(paddq(psrlq(psllq(pmuludq(rsp.0x120,rsp.0x60),32),32),psrlq(pmuludq(rsp.0x120,t72),32)),32),psrlq(psllq(pmuludq(rsp.0x120,t72),32),32))
  t105 = por(psllq(paddq(psrlq(psllq(pmuludq(rsp.0x130,psrlq(t73,32)),32),32),psrlq(pmuludq(rsp.0x130,t73),32)),32),psrlq(psllq(pmuludq(rsp.0x130,t73),32),32))
  rsp.0x50 = psubq(0,t105)
  rsp.0x270 = por(pand(psubq(0,t104),punpckldq(t103,t103)),pandn(punpckldq(t103,t103),t104))
  rsp.0x50 = por(pandn(punpckhdq(t103,t103),t105),pand(rsp.0x50,punpckhdq(t103,t103)))
  t106 = por(psllq(paddq(psrlq(psllq(pmuludq(rsp.0x140,rsp.0x60),32),32),psrlq(pmuludq(rsp.0x140,t72),32)),32),psrlq(psllq(pmuludq(rsp.0x140,t72),32),32))
  t107 = por(psllq(paddq(psrlq(psllq(pmuludq(rsp.0x150,psrlq(t73,32)),32),32),psrlq(pmuludq(rsp.0x150,t73),32)),32),psrlq(psllq(pmuludq(rsp.0x150,t73),32),32))
  rsp.0x50 = psubq(0,t107)
  t108 = punpckldq(orps(andnps(orps([t13*16+0x14487f0],rsp.0x1e8.0x0),u67),andnps(orps(andps(u69,u68),u67),[t13*16+0x14487f0])),orps(andnps(orps([t13*16+0x14487f0],rsp.0x1e8.0x0),u67),andnps(orps(andps(u69,u68),u67),[t13*16+0x14487f0])))
  rsp.0x270 = por(pand(psubq(0,t106),t108),pandn(t108,t106))
  t109 = punpckhdq(orps(andnps(orps([t13*16+0x14487f0],rsp.0x1e8.0x0),u67),andnps(orps(andps(u69,u68),u67),[t13*16+0x14487f0])),orps(andnps(orps([t13*16+0x14487f0],rsp.0x1e8.0x0),u67),andnps(orps(andps(u69,u68),u67),[t13*16+0x14487f0])))
  rsp.0x50 = por(pandn(t109,t107),pand(rsp.0x50,t109))
  rsp.0x280 = (rsp.0x50+rsp.0x270+rsp.0x278)
  rsp.0x288 = 0
  t110 = por(psllq(paddq(psrlq(psllq(pmuludq(rsp.0xe0,rsp.0x60),32),32),psrlq(pmuludq(t72,rsp.0xe0),32)),32),psrlq(psllq(pmuludq(t72,rsp.0xe0),32),32))
  t111 = por(psllq(paddq(psrlq(psllq(pmuludq(psrlq(t73,32),rsp.0x160),32),32),psrlq(pmuludq(t73,rsp.0x160),32)),32),psrlq(psllq(pmuludq(t73,rsp.0x160),32),32))
  rsp.0x50 = psubq(0,t111)
  t112 = punpckldq(orps(andnps(orps(v53.0x0,rsp.0x1f0.0x0),u67),andnps(orps(andps(u69,u68),u67),v53.0x0)),orps(andnps(orps(v53.0x0,rsp.0x1f0.0x0),u67),andnps(orps(andps(u69,u68),u67),v53.0x0)))
  t113 = punpckhdq(orps(andnps(orps(v53.0x0,rsp.0x1f0.0x0),u67),andnps(orps(andps(u69,u68),u67),v53.0x0)),orps(andnps(orps(v53.0x0,rsp.0x1f0.0x0),u67),andnps(orps(andps(u69,u68),u67),v53.0x0)))
  rsp.0x270 = por(pand(psubq(0,t110),t112),pandn(t112,t110))
  rsp.0x50 = por(pandn(t113,t111),pand(rsp.0x50,t113))
  rsp.0x278 = (rsp.0x50+rsp.0x270+rsp.0x278)
  rsp.0x270 = (rsp.0x270+rsp.0x278+rsp.0x50)
  shufps $0xdd, %xmm0, %xmm1
  shufps $0xdd, %xmm0, %xmm4
  shufps $0x88, %xmm0, %xmm6
  t117 = pmuludq(psrlq(por(pand(psubq(0,rsp.0x270),punpckldq(u114,u114)),pandn(punpckldq(u114,u114),rsp.0x270)),32),rsp.0x170)
  t118 = psrlq(pmuludq(rsp.0x170,por(pand(psubq(0,rsp.0x270),punpckldq(u114,u114)),pandn(punpckldq(u114,u114),rsp.0x270))),32)
  t119 = psllq(pmuludq(rsp.0x170,por(pand(psubq(0,rsp.0x270),punpckldq(u114,u114)),pandn(punpckldq(u114,u114),rsp.0x270))),32)
  shufps $0xee, %xmm1, %xmm6
  t121 = pmuludq(psrlq(por(pand(psubq(0,rsp.0x280),punpckhdq(u114,u114)),pandn(punpckhdq(u114,u114),rsp.0x280)),32),rsp.0x180)
  t122 = psrlq(pmuludq(rsp.0x180,por(pand(psubq(0,rsp.0x280),punpckhdq(u114,u114)),pandn(punpckhdq(u114,u114),rsp.0x280))),32)
  t123 = psllq(pmuludq(rsp.0x180,por(pand(psubq(0,rsp.0x280),punpckhdq(u114,u114)),pandn(punpckhdq(u114,u114),rsp.0x280))),32)
  t124 = pxor(paddq(rsp.0x70,pandn(paddq(psrlq(t117,32),psrlq(paddq(psrlq(psllq(t117,32),32),t118),32)),i0xffffffff)),v45)
  t125 = pcmpgtd(pxor(pandn(paddq(psrlq(t117,32),psrlq(paddq(psrlq(psllq(t117,32),32),t118),32)),i0xffffffff),v45),t124)
  t126 = pcmpgtd(t124,pxor(pandn(paddq(psrlq(t117,32),psrlq(paddq(psrlq(psllq(t117,32),32),t118),32)),i0xffffffff),v45))
  shufps $0x0, %xmm0, %xmm5
  pshufd $0xb1, %xmm9, %xmm10
  pshufd $0xf5, %xmm1, %xmm1
  t130 = paddq(pslldq(psrlq(pandn(u129,por(t125,u128)),63),8),paddq(rsp.0x70,pandn(paddq(psrlq(t117,32),psrlq(paddq(psrlq(psllq(t117,32),32),t118),32)),i0xffffffff)))
  shufps $0x55, %xmm0, %xmm5
  shufps $0xaa, %xmm0, %xmm0
  pshufd $0xb1, %xmm8, %xmm9
  pshufd $0xf5, %xmm10, %xmm10
  t135 = pandn(u134,por(pcmpgtd(pxor(pandn(u120,i0xffffffff),v45),pxor(paddq(rsp.0x70,pandn(u120,i0xffffffff)),v45)),u133))
  t136 = paddq(por(pand(paddq(paddq(rsp.0x70,pandn(u120,i0xffffffff)),pslldq(psrlq(t135,63),8)),u131),pandn(u131,u120)),por(pand(t130,u127),pandn(u127,paddq(psrlq(t117,32),psrlq(paddq(psrlq(psllq(t117,32),32),t118),32)))))
  t137 = pxor(por(pand(t130,u127),pandn(u127,paddq(psrlq(t117,32),psrlq(paddq(psrlq(psllq(t117,32),32),t118),32)))),v45)
  t138 = pxor(paddq(rsp.0x70,pandn(paddq(psrlq(t121,32),psrlq(paddq(psrlq(psllq(t121,32),32),t122),32)),i0xffffffff)),v45)
  t139 = pcmpgtd(pxor(pandn(paddq(psrlq(t121,32),psrlq(paddq(psrlq(psllq(t121,32),32),t122),32)),i0xffffffff),v45),t138)
  t140 = pcmpgtd(t138,pxor(pandn(paddq(psrlq(t121,32),psrlq(paddq(psrlq(psllq(t121,32),32),t122),32)),i0xffffffff),v45))
  pshufd $0xb1, %xmm6, %xmm8
  pshufd $0xf5, %xmm9, %xmm9
  t143 = paddq(pslldq(psrlq(pandn(u142,por(t139,u141)),63),8),paddq(rsp.0x70,pandn(paddq(psrlq(t121,32),psrlq(paddq(psrlq(psllq(t121,32),32),t122),32)),i0xffffffff)))
  pshufd $0xb1, %xmm0, %xmm1
  pshufd $0xf5, %xmm4, %xmm4
  t146 = paddq(por(pand(t143,u132),pandn(u132,paddq(psrlq(t121,32),psrlq(paddq(psrlq(psllq(t121,32),32),t122),32)))),paddq(t136,pslldq(psrlq(pandn(u145,por(pcmpgtd(t137,pxor(t136,v45)),u144)),63),8)))
  t147 = pcmpgtd(pxor(paddq(t136,pslldq(psrlq(pandn(u145,por(pcmpgtd(t137,pxor(t136,v45)),u144)),63),8)),v45),pxor(t146,v45))
  t148 = pcmpgtd(pxor(t146,v45),pxor(paddq(t136,pslldq(psrlq(pandn(u145,por(pcmpgtd(t137,pxor(t136,v45)),u144)),63),8)),v45))
  pshufd $0xb1, %xmm0, %xmm4
  pshufd $0xf5, %xmm1, %xmm1
  pshufd $0xb1, %xmm4, %xmm5
  pshufd $0xf5, %xmm6, %xmm6
  t153 = pandn(u152,por(pcmpgtd(pxor(pandn(t102,i0xffffffff),v45),pxor(paddq(rsp.0x70,pandn(t102,i0xffffffff)),v45)),u151))
  pshufd $0xff, %xmm4, %xmm4
  shufpd $0x1, %xmm0, %xmm0
  shufpd $0x1, %xmm0, %xmm6
  t157 = paddq(psrlq(psllq(pmuludq(unpckhpd(u156,u155),rsp.0x1a0),32),32),psrlq(psllq(pmuludq(rsp.0x190,psrlq(unpckhpd(u156,u155),32)),32),32))
  t158 = paddq(pmuludq(psrlq(unpckhpd(u156,u155),32),rsp.0x1a0),psrlq(pmuludq(rsp.0x190,psrlq(unpckhpd(u156,u155),32)),32))
  t159 = paddq(paddq(t158,psrlq(pmuludq(unpckhpd(u156,u155),rsp.0x1a0),32)),psrlq(paddq(t157,psrlq(pmuludq(rsp.0x190,unpckhpd(u156,u155)),32)),32))
  t160 = por(psllq(paddq(t157,psrlq(pmuludq(rsp.0x190,unpckhpd(u156,u155)),32)),32),psrlq(psllq(pmuludq(rsp.0x190,unpckhpd(u156,u155)),32),32))
  shufps $0xee, %xmm6, %xmm5
  shufpd $0x1, %xmm0, %xmm0
  shufpd $0x1, %xmm5, %xmm5
  pshufd $0xb1, %xmm7, %xmm0
  pshufd $0xf5, %xmm8, %xmm8
  t166 = pandn(u165,por(pcmpgtd(pxor(psrldq(pslldq(u162,8),8),v45),pxor(paddq(psrldq(u163,8),psrldq(pslldq(u162,8),8)),v45)),u164))
  shufps $0x4e, %xmm13, %xmm0
  shufps $0xb1, %xmm0, %xmm7
  t169 = por(psrldq(pslldq(u163,8),8),pslldq(paddq(pslldq(psrlq(t166,63),8),paddq(psrldq(u163,8),psrldq(pslldq(u162,8),8))),8))
  t170 = orps(andnps(orps([rsp.0x208*4+0x14487f0],rsp.0x200.0x0),u154),andnps(orps(andps(u168,andps(u167,pcmpeqd(t102,0))),u154),[rsp.0x208*4+0x14487f0]))
  pshufd $0xb1, %xmm6, %xmm7
  pshufd $0xf5, %xmm8, %xmm8
  t173 = pandn(u172,por(pcmpgtd(pxor(pandn(t169,i0xffffffff),v45),pxor(paddq(rsp.0x70,pandn(t169,i0xffffffff)),v45)),u171))
  [rsp.0x1c0.0x20+rbp] = psllq(rsp.0x270,14)
  shufpd $0x1, %xmm3, %xmm3
  t175 = pcmpgtd(pxor(pandn(paddq(pslldq(psrlq(pandn(u150,por(t147,u149)),63),8),t146),i0xffffffff),v45),pxor(paddq(rsp.0x70,pandn(paddq(pslldq(psrlq(pandn(u150,por(t147,u149)),63),8),t146),i0xffffffff)),v45))
  t176 = pcmpgtd(pxor(paddq(rsp.0x70,pandn(paddq(pslldq(psrlq(pandn(u150,por(t147,u149)),63),8),t146),i0xffffffff)),v45),pxor(pandn(paddq(pslldq(psrlq(pandn(u150,por(t147,u149)),63),8),t146),i0xffffffff),v45))
  pshufd $0xb1, %xmm5, %xmm1
  pshufd $0xf5, %xmm6, %xmm6
  t179 = paddq(paddq(rsp.0x70,pandn(paddq(pslldq(psrlq(pandn(u150,por(t147,u149)),63),8),t146),i0xffffffff)),pslldq(psrlq(pandn(u178,por(t175,u177)),63),8))
  t180 = paddq(t179,por(pand(paddq(paddq(rsp.0x70,pandn(t169,i0xffffffff)),pslldq(psrlq(t173,63),8)),t170),pandn(t170,t169)))
  t181 = pxor(por(pand(paddq(paddq(rsp.0x70,pandn(t169,i0xffffffff)),pslldq(psrlq(t173,63),8)),t170),pandn(t170,t169)),v45)
  pshufd $0xb1, %xmm1, %xmm4
  pshufd $0xf5, %xmm5, %xmm5
  t184 = por(psllq(pslldq(paddq(t180,pslldq(psrlq(pandn(u183,por(pcmpgtd(t181,pxor(t180,v45)),u182)),63),8)),6),5),psrlq(pslldq(paddq(t180,pslldq(psrlq(pandn(u183,por(pcmpgtd(t181,pxor(t180,v45)),u182)),63),8)),6),59))
  shufps $0x4e, %xmm4, %xmm5
  shufpd $0x1, %xmm0, %xmm0
  [rsp.0x1c0.0x20+rbp+16] = u186
  if (rsp.0x1d7 == 0) goto L8
  pshufd $0xf5, %xmm2, %xmm2
  pshufd $0xf5, %xmm0, %xmm5
  shufpd $0x1, %xmm0, %xmm0
  pshufd $0xff, %xmm0, %xmm0
  shufps $0x4e, %xmm4, %xmm2
  t192 = por(por(psrlq(psrldq(por(psllq(pslldq(u189,6),5),psrlq(pslldq(u189,6),59)),6),5),u191),por(psllq(pslldq(psrad(u190,31),9),3),psrlq(pslldq(psrad(u190,31),9),61)))
  shufps $0xdd, %xmm0, %xmm5
  t194 = por(pand(psubq(0,por(psrlq(psllq(rsp.0x270,14),14),psllq(psrad(u187,31),50))),punpckldq(u193,u193)),pandn(punpckldq(u193,u193),por(psrlq(psllq(rsp.0x270,14),14),psllq(psrad(u187,31),50))))
  rsp.0x230 = t194
  t195 = por(pand(psubq(0,por(psrlq(u186,14),psllq(psrad(u188,31),50))),punpckhdq(u193,u193)),pandn(punpckhdq(u193,u193),por(psrlq(u186,14),psllq(psrad(u188,31),50))))
  rsp.0x240 = t195
  rsp.0x1b8 = rsp.0x238
  rsp.0x60 = rsp.0x230
  if (rsp.0x230 == 0) goto L4
  if (rsp.0x1b8 == 0) goto L3
  t196 = (bsfq(v38,rsp.0x1b8) > bsfq((rsp.0x50+rsp.0x270+rsp.0x278),rsp.0x230) ? bsfq((rsp.0x50+rsp.0x270+rsp.0x278),rsp.0x230) : bsfq(v38,rsp.0x1b8))
  v201 := t196
  v203 := t196
  v204 := t192
  v207 := 64
  v208 := v45
  v209 := punpckldq(u193,u193)
  v211 := (rsp.0x1c0.0x20+rbp)
  v214 := (rsp.0x1b8>>t196)
  v216 := v53
  v217 := v54
  v219 := (rsp.0x230>>bsfq((rsp.0x50+rsp.0x270+rsp.0x278),rsp.0x230))
  v220 := punpckhdq(u193,u193)
L2: (loop)
  t224 = ((v214>>(v214 == 0 ? v207 : bsfq(v203,v214))) >= v219 ? ((v214>>(v214 == 0 ? v207 : bsfq(v203,v214)))-v219) : (v219-(v214>>(v214 == 0 ? v207 : bsfq(v203,v214)))))
  if (t224 != 0) goto L2 [v203=(v214>>(v214 == 0 ? v207 : bsfq(v203,v214))), v214=t224, v219=((v214>>(v214 == 0 ? v207 : bsfq(v203,v214))) >= v219 ? v219 : (v214>>(v214 == 0 ? v207 : bsfq(v203,v214))))]
  t225 = (((v214>>(v214 == 0 ? v207 : bsfq(v203,v214))) >= v219 ? v219 : (v214>>(v214 == 0 ? v207 : bsfq(v203,v214))))<<v201)
  goto L5
L3:
L4:
L5:
  rsp.0x50 = rsp.0x240
  if ({t225 | rsp.0x1b8} == 0) goto L7
  if (rsp.0x50 == 0) goto L7
  t226 = (bsfq({t225 | rsp.0x1b8},rsp.0x50) > bsfq({v201 | (rsp.0x50+rsp.0x270+rsp.0x278)},{t225 | rsp.0x1b8}) ? bsfq({v201 | (rsp.0x50+rsp.0x270+rsp.0x278)},{t225 | rsp.0x1b8}) : bsfq({t225 | rsp.0x1b8},rsp.0x50))
  v227 := 64
  v231 := ({t225 | rsp.0x1b8}>>bsfq({v201 | (rsp.0x50+rsp.0x270+rsp.0x278)},{t225 | rsp.0x1b8}))
  v233 := t226
  v234 := {v204 | t192}
  v237 := t226
  v238 := {v208 | v45}
  v239 := {v209 | punpckldq(u193,u193)}
  v241 := {v211 | (rsp.0x1c0.0x20+rbp)}
  v246 := {v216 | v53}
  v247 := {v217 | v54}
  v250 := {v220 | punpckhdq(u193,u193)}
  v251 := (rsp.0x50>>t226)
L6: (loop)
  t254 = ((v251>>(v251 == 0 ? v227 : bsfq(v233,v251))) >= v231 ? ((v251>>(v251 == 0 ? v227 : bsfq(v233,v251)))-v231) : (v231-(v251>>(v251 == 0 ? v227 : bsfq(v233,v251)))))
  if (t254 != 0) goto L6 [v231=((v251>>(v251 == 0 ? v227 : bsfq(v233,v251))) >= v231 ? v231 : (v251>>(v251 == 0 ? v227 : bsfq(v233,v251)))), v233=((v251>>(v251 == 0 ? v227 : bsfq(v233,v251)))-v231), v251=t254]
  t255 = (((v251>>(v251 == 0 ? v227 : bsfq(v233,v251))) >= v231 ? v231 : (v251>>(v251 == 0 ? v227 : bsfq(v233,v251))))<<v237)
L7:
  rsp.0x40 = {{v209 | punpckldq(u193,u193)} | v239}
  rsp.0x30 = {{v220 | punpckhdq(u193,u193)} | v250}
  rsp.0x8 = {{v216 | v53} | v246}
  t256 = pcmpgtd(pxor(pandn({{v204 | t192} | v234},i0xffffffff),{{v208 | v45} | v238}),pxor(paddq(rsp.0x70,pandn({{v204 | t192} | v234},i0xffffffff)),{{v208 | v45} | v238}))
  t257 = pcmpgtd(pxor(paddq(rsp.0x70,pandn({{v204 | t192} | v234},i0xffffffff)),{{v208 | v45} | v238}),pxor(pandn({{v204 | t192} | v234},i0xffffffff),{{v208 | v45} | v238}))
  rsp.0x0 = {{v217 | v54} | v247}
  rsp.0x10 = {{v208 | v45} | v238}
  pshufd $0xb1, %xmm1, %xmm2
  pshufd $0xf5, %xmm3, %xmm3
  t260 = paddq(paddq(rsp.0x70,pandn({{v204 | t192} | v234},i0xffffffff)),pslldq(psrlq(pandn(u259,por(t256,u258)),63),8))
  pshufd $0xff, %xmm2, %xmm2
  rsp.0x20 = u261
  rsp.0x210 = por(pand(t260,u261),pandn(u261,{{v204 | t192} | v234}))
  rsp.0x220 = punpcklqdq({rsp.0x240 | {t225 | rsp.0x1b8} | t255},0)
  r262 = hkSimdInt<128>::setGreatestCommonDivisor((rsp+544), (rsp+528), (rsp+544))
  r263 = hkSimdInt<128>::setUnsignedDiv((rsp+528), (rsp+528), (rsp+544))
  shufpd $0x1, %xmm0, %xmm0
  rsp.0x260 = unpckhpd(u264,u264)
  rsp.0x288 = (rsp.0x248 / rsp.0x268)
  rsp.0x250 = unpckhpd(u264,u264)
  rsp.0x280 = (rsp.0x50 / rsp.0x260)
  rsp.0x278 = (rsp.0x1b8 / rsp.0x258)
  shufpd $0x1, %xmm0, %xmm0
  rsp.0x270 = (rsp.0x60 / rsp.0x250)
  {{v211 | (rsp.0x1c0.0x20+rbp)} | v241}.0x0 = psllq(por(pand(psubq(0,rsp.0x270),rsp.0x40),pandn(rsp.0x40,rsp.0x270)),14)
  t266 = pcmpgtd(pxor(pandn(rsp.0x210,i0xffffffff),rsp.0x10),pxor(paddq(rsp.0x70,pandn(rsp.0x210,i0xffffffff)),rsp.0x10))
  t267 = pcmpgtd(pxor(paddq(rsp.0x70,pandn(rsp.0x210,i0xffffffff)),rsp.0x10),pxor(pandn(rsp.0x210,i0xffffffff),rsp.0x10))
  pshufd $0xb1, %xmm5, %xmm6
  pshufd $0xf5, %xmm7, %xmm7
  t270 = pand(paddq(pslldq(psrlq(pandn(u269,por(t266,u268)),63),8),paddq(rsp.0x70,pandn(rsp.0x210,i0xffffffff))),rsp.0x20)
  t271 = por(psllq(pslldq(por(t270,pandn(rsp.0x20,rsp.0x210)),6),5),psrlq(pslldq(por(t270,pandn(rsp.0x20,rsp.0x210)),6),59))
  shufps $0x4e, %xmm3, %xmm2
  shufpd $0x1, %xmm7, %xmm7
  {{v211 | (rsp.0x1c0.0x20+rbp)} | v241}.0x10 = u273
L8:
  pshufd $0xf5, %xmm1, %xmm1
  pshufd $0xf5, %xmm3, %xmm4
  shufpd $0x1, %xmm3, %xmm3
  rsp.0x50 = psubq(0,por(psrlq(phi_xmm1,14),psllq(psrad(u274,31),50)))
  pshufd $0xff, %xmm3, %xmm3
  shufps $0x4e, %xmm6, %xmm1
  t279 = por(por(psrlq(psrldq(por(psllq(pslldq(u276,6),5),psrlq(pslldq(u276,6),59)),6),5),u278),por(psllq(pslldq(psrad(u277,31),9),3),psrlq(pslldq(psrad(u277,31),9),61)))
  shufps $0xdd, %xmm3, %xmm6
  t281 = por(pandn(punpckldq(u280,u280),por(psrlq(phi_xmm1,14),psllq(psrad(u274,31),50))),pand(rsp.0x50,punpckldq(u280,u280)))
  rsp.0x50 = t281
  rsp.0x250 = t281
  t282 = por(pand(psubq(0,por(psrlq({u186 | u273},14),psllq(psrad(u275,31),50))),punpckhdq(u280,u280)),pandn(punpckhdq(u280,u280),por(psrlq({u186 | u273},14),psllq(psrad(u275,31),50))))
  rsp.0x260 = t282
  t283 = pcmpgtd(pxor(pandn(t279,i0xffffffff),{v45 | rsp.0x10}),pxor(paddq(rsp.0x70,pandn(t279,i0xffffffff)),{v45 | rsp.0x10}))
  t284 = pcmpgtd(pxor(paddq(rsp.0x70,pandn(t279,i0xffffffff)),{v45 | rsp.0x10}),pxor(pandn(t279,i0xffffffff),{v45 | rsp.0x10}))
  pshufd $0xb1, %xmm6, %xmm7
  pshufd $0xf5, %xmm0, %xmm0
  pshufd $0xff, %xmm2, %xmm2
  t288 = por(pand(paddq(pslldq(psrlq(pandn(u286,por(t283,u285)),63),8),paddq(rsp.0x70,pandn(t279,i0xffffffff))),u287),pandn(u287,t279))
  if (rsp.0x50 == 0) goto L9
L9:
  if (rsp.0x258 == 0) goto L10
  goto L11
L10:
L11:
  pinsrw $0x2, %edx, %xmm5
  pinsrw $0x3, %eax, %xmm5
  if (rsp.0x260 == 0) goto L12
  goto L13
L12:
L13:
  pinsrw $0x4, %edx, %xmm5
  pinsrw $0x5, %eax, %xmm5
  pshufd $0x55, %xmm5, %xmm8
  pshufd $0x0, %xmm5, %xmm6
  pshufd $0xaa, %xmm5, %xmm5
  t296 = pand(por(pand(u294,pcmpgtd(u293,u294)),pandn(pcmpgtd(u293,u294),u293)),pcmpgtd(u295,por(pand(u294,pcmpgtd(u293,u294)),pandn(pcmpgtd(u293,u294),u293))))
  if (psrldq(t288,8) != 0) goto L14
  goto L15
L14:
L15:
  if (t288 == 0) goto L16
L16:
  pshufd $0xf5, %xmm3, %xmm3
  pshufd $0xf5, %xmm4, %xmm4
  t299 = ({64 | (bsrq(psrldq(t288,8),psrldq(t288,8))^63)}+({64 | (bsrq(64,t288)^63)}*{1 | ((bsrq(psrldq(t288,8),psrldq(t288,8))^63)>>6)})-54)
  t300 = (t299 <= (por(t296,pandn(pcmpgtd(u295,por(pand(u294,pcmpgtd(u293,u294)),pandn(pcmpgtd(u293,u294),u293))),u295))-15) ? t299 : (por(t296,pandn(pcmpgtd(u295,por(pand(u294,pcmpgtd(u293,u294)),pandn(pcmpgtd(u293,u294),u293))),u295))-15))
  pshufd $0x0, %xmm5, %xmm5
  rsp.0x60 = psllq(t282,t300)
  rsp.0x50 = psllq(rsp.0x50,t300)
  t302 = por(pand(pslldq(t288,8),por(pcmpeqd(i0x40,u301),pcmpgtd(u301,i0x40))),pandn(por(pcmpeqd(i0x40,u301),pcmpgtd(u301,i0x40)),t288))
  t303 = por(pand(psubd(u301,i0x40),por(pcmpeqd(i0x40,u301),pcmpgtd(u301,i0x40))),pandn(por(pcmpeqd(i0x40,u301),pcmpgtd(u301,i0x40)),u301))
  t304 = por(pand(pslldq(t302,4),por(pcmpeqd(rsp.0x90,t303),pcmpgtd(t303,rsp.0x90))),pandn(por(pcmpeqd(rsp.0x90,t303),pcmpgtd(t303,rsp.0x90)),t302))
  t305 = por(pand(por(pcmpeqd(rsp.0x90,t303),pcmpgtd(t303,rsp.0x90)),psubd(t303,rsp.0x90)),pandn(por(pcmpeqd(rsp.0x90,t303),pcmpgtd(t303,rsp.0x90)),t303))
  t306 = por(pand(pslldq(t304,2),por(pcmpeqd(rsp.0xa0,t305),pcmpgtd(t305,rsp.0xa0))),pandn(por(pcmpeqd(rsp.0xa0,t305),pcmpgtd(t305,rsp.0xa0)),t304))
  t307 = por(pand(por(pcmpeqd(rsp.0xa0,t305),pcmpgtd(t305,rsp.0xa0)),psubd(t305,rsp.0xa0)),pandn(por(pcmpeqd(rsp.0xa0,t305),pcmpgtd(t305,rsp.0xa0)),t305))
  t308 = por(pand(pslldq(t306,1),por(pcmpeqd(rsp.0xb0,t307),pcmpgtd(t307,rsp.0xb0))),pandn(por(pcmpeqd(rsp.0xb0,t307),pcmpgtd(t307,rsp.0xb0)),t306))
  t309 = por(pand(por(pcmpeqd(rsp.0xb0,t307),pcmpgtd(t307,rsp.0xb0)),psubd(t307,rsp.0xb0)),pandn(por(pcmpeqd(rsp.0xb0,t307),pcmpgtd(t307,rsp.0xb0)),t307))
  t310 = por(pand(por(pcmpgtd(t309,rsp.0xc0),pcmpeqd(rsp.0xc0,t309)),psubd(t309,rsp.0xc0)),pandn(por(pcmpgtd(t309,rsp.0xc0),pcmpeqd(rsp.0xc0,t309)),t309))
  t311 = por(pand(por(psllq(pslldq(t308,0),4),psrlq(pslldq(t308,0),60)),por(pcmpgtd(t309,rsp.0xc0),pcmpeqd(rsp.0xc0,t309))),pandn(por(pcmpgtd(t309,rsp.0xc0),pcmpeqd(rsp.0xc0,t309)),t308))
  t312 = por(pand(por(psllq(pslldq(t311,0),2),psrlq(pslldq(t311,0),62)),por(pcmpgtd(t310,rsp.0x80),pcmpeqd(rsp.0x80,t310))),pandn(por(pcmpgtd(t310,rsp.0x80),pcmpeqd(rsp.0x80,t310)),t311))
  t313 = por(pand(por(pcmpgtd(t310,rsp.0x80),pcmpeqd(rsp.0x80,t310)),psubd(t310,rsp.0x80)),pandn(por(pcmpgtd(t310,rsp.0x80),pcmpeqd(rsp.0x80,t310)),t310))
  t314 = por(pand(psubd(t313,rsp.0xd0),por(pcmpgtd(t313,rsp.0xd0),pcmpeqd(rsp.0xd0,t313))),pandn(por(pcmpgtd(t313,rsp.0xd0),pcmpeqd(rsp.0xd0,t313)),t313))
  t315 = por(pand(por(psllq(pslldq(t312,0),1),psrlq(pslldq(t312,0),63)),por(pcmpgtd(t313,rsp.0xd0),pcmpeqd(rsp.0xd0,t313))),pandn(por(pcmpgtd(t313,rsp.0xd0),pcmpeqd(rsp.0xd0,t313)),t312))
  t316 = pand(por(psllq(pslldq(t315,0),1),psrlq(pslldq(t315,0),63)),por(pcmpgtd(t314,rsp.0x110),pcmpeqd(rsp.0x110,t314)))
  rsp.0x50 = psrlq(psllq(rsp.0x50,4),0)
  t317 = por(psllq(pslldq(por(t316,pandn(por(pcmpgtd(t314,rsp.0x110),pcmpeqd(rsp.0x110,t314)),t315)),0),4),psrlq(pslldq(por(t316,pandn(por(pcmpgtd(t314,rsp.0x110),pcmpeqd(rsp.0x110,t314)),t315)),0),60))
  rsp.0x270 = psrlq(psllq(rsp.0x50,4),0)
  shufps $0x4e, %xmm6, %xmm0
  rsp.0x60 = punpcklqdq(psrlq(psllq(rsp.0x60,4),0),punpcklqdq(por(psrlq(psrldq(t317,3),1),u318),0))
  rsp.0x280 = punpcklqdq(psrlq(psllq(rsp.0x60,4),0),punpcklqdq(por(psrlq(psrldq(t317,3),1),u318),0))
  {(rsp.0x1c0.0x20+rbp) | {{v211 | (rsp.0x1c0.0x20+rbp)} | v241}}.0x20 = xorpd(mulpd(unpcklpd(float(rsp.0x50),float(rsp.0x278)),0.0),psllq(psrlq(u298,63),63))
  {(rsp.0x1c0.0x20+rbp) | {{v211 | (rsp.0x1c0.0x20+rbp)} | v241}}.0x30 = xorpd(psllq(psrlq(u297,63),63),mulpd(unpcklpd(float(rsp.0x60),float(rsp.0x288)),0.0))
  if (rbp != rsp.0x1c8) goto L1 [v38=t288, v45={v45 | rsp.0x10}, v53={v53 | rsp.0x8}, v54={v54 | rsp.0x0}]
  return rsp.0x60
