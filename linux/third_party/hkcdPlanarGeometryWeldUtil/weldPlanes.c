// hkcdPlanarGeometryWeldUtil::weldPlanes(hkArray<hkcdPlanarGeometryPrimitives::Plane, hkContainerHeapAllocator> const&, hkArray<hkcdPlanarGeometryPrimitives::Plane, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&)  Linux 0x114a8b0
  rsp.0x5c = e_rdi.0x8
  if (rsp.0x5c <= (e_rdx.0xc&0x3fffffff)) goto L1
  r1 = hkArrayUtil::_reserve(&hkContainerHeapAllocator::s_alloc, e_rdx, (((e_rdx.0xc&0x3fffffff)*2) >= rsp.0x5c ? ((e_rdx.0xc&0x3fffffff)*2) : rsp.0x5c), 4)
L1:
  if ((rsp.0x5c-e_rdx.0x8) <= 0) goto L7
  t2 = ((rsp.0x5c-e_rdx.0x8) < ((-(((e_rdx.0x0+e_rdx.0x8*4)&15)>>2))&3) ? (rsp.0x5c-e_rdx.0x8) : ((-(((e_rdx.0x0+e_rdx.0x8*4)&15)>>2))&3))
  if (((rsp.0x5c-e_rdx.0x8) <= 6 ? (rsp.0x5c-e_rdx.0x8) : t2) == 0) goto L3
  v3 := 0
  v4 := (e_rdx.0x0+e_rdx.0x8*4)
L2: (loop)
  v4.0x0 = 0xffffffff
  if (((rsp.0x5c-e_rdx.0x8) <= 6 ? (rsp.0x5c-e_rdx.0x8) : t2) > (v3+1)) goto L2 [v3=(v3+1), v4=(v4+4)]
  if ((rsp.0x5c-e_rdx.0x8) == ((rsp.0x5c-e_rdx.0x8) <= 6 ? (rsp.0x5c-e_rdx.0x8) : t2)) goto L7
L3:
  if ((((rsp.0x5c-e_rdx.0x8-((rsp.0x5c-e_rdx.0x8) <= 6 ? (rsp.0x5c-e_rdx.0x8) : t2))>>2)*4) == 0) goto L5
  v5 := 0
  v6 := (e_rdx.0x0+e_rdx.0x8*4+((rsp.0x5c-e_rdx.0x8) <= 6 ? (rsp.0x5c-e_rdx.0x8) : t2)*4)
L4: (loop)
  v6.0x0 = pcmpeqd(e_xmm0,e_xmm0)
  if (((rsp.0x5c-e_rdx.0x8-((rsp.0x5c-e_rdx.0x8) <= 6 ? (rsp.0x5c-e_rdx.0x8) : t2))>>2) > (v5+1)) goto L4 [v5=(v5+1), v6=(v6+16)]
  if ((rsp.0x5c-e_rdx.0x8-((rsp.0x5c-e_rdx.0x8) <= 6 ? (rsp.0x5c-e_rdx.0x8) : t2)) == (((rsp.0x5c-e_rdx.0x8-((rsp.0x5c-e_rdx.0x8) <= 6 ? (rsp.0x5c-e_rdx.0x8) : t2))>>2)*4)) goto L7
L5:
  v7 := phi_rax
  v8 := (e_rdx.0x0+e_rdx.0x8*4+phi_rax*4)
L6: (loop)
  v8.0x0 = 0xffffffff
  if ((rsp.0x5c-e_rdx.0x8) > (v7+1)) goto L6 [v7=(v7+1), v8=(v8+4)]
L7:
  e_rdx.0x8 = rsp.0x5c
  if ((e_rsi.0xc&0x3fffffff) > 5) goto L8
  r9 = hkArrayUtil::_reserve(&hkContainerHeapAllocator::s_alloc, e_rsi, (((e_rsi.0xc&0x3fffffff)*2) >= 6 ? ((e_rsi.0xc&0x3fffffff)*2) : 6), 64, (e_rdx.0x0+e_rdx.0x8*4))
L8:
  e_rsi.0x8 = 6
  copy64 (e_rsi.0x0+320) <- (e_rdi.0x0+320)
  e_rdx.0x0.0x14 = 5
  copy64 (e_rsi.0x0+256) <- (e_rdi.0x0+256)
  e_rdx.0x0.0x10 = 4
  copy64 (e_rsi.0x0+192) <- (e_rdi.0x0+192)
  e_rdx.0x0.0xc = 3
  copy64 (e_rsi.0x0+128) <- (e_rdi.0x0+128)
  e_rdx.0x0.0x8 = 2
  copy64 (e_rsi.0x0+64) <- (e_rdi.0x0+64)
  e_rdx.0x0.0x4 = 1
  copy64 &e_rsi.0x0 <- &e_rdi.0x0
  e_rdx.0x0.0x0 = 0
  rsp.0x60 = 0
  rsp.0x68 = 0
  rsp.0x6c = 0x80000000
  if ((rsp.0x5c+1) <= 0) goto L9
  r10 = hkArrayUtil::_reserve(&hkContainerHeapAllocator::s_alloc, (rsp+96), (rsp.0x5c+1), 16)
L9:
  rsp.0x68 = (rsp.0x5c+1)
  if ((rsp.0x5c-1) <= 5) goto L11
  v11 := (rbp*64)
  v12 := (rsp.0x5c-1)
L10: (loop)
  r15 = f_114a640((e_rdi.0x0+v11), (rsp+112))
  pinsrw $0x6, %ebx, %xmm0
  pinsrw $0x7, %eax, %xmm0
  rsp.0x70 = u17
  [rsp.0x60+rbp] = u17
  if ((v12-1) != 5) goto L10 [v11=(v11-64), v12=(v12-1)]
L11:
  r18 = f_114a4d0((rsp.0x60+96), (rsp.0x5c-6))
  [rsp.0x5c*16+rsp.0x60] = pcmpeqd(e_xmm1,e_xmm1)
  if (rsp.0x5c <= 5) goto L22
  v19 := 6
  v20 := 96
  v21 := 6
  v26 := pcmpeqd(e_xmm1,e_xmm1)
L12: (loop)
  if (andnps(pcmpeqd(v26,[rsp.0x60+v20]),i0xffffffff) == 0) goto L21
  if (v21 == v19) goto L20
  if (v21 <= v19) goto L20
  v29 := v20
  v30 := v21
  v33 := rbp
  v37 := (v19*16)
  v38 := (v21*16)
  v39 := [rsp.0x60+v20]
  v41 := rsp.0x60
L13: (loop)
  if (rbp > (v33-1)) goto L17
  v42 := (v33-1)
  v43 := v29
  v44 := v30
  v45 := ([v41+v37+12]*64+e_rdi.0x0)
  v49 := v33
  v53 := pcmpeqd(e_xmm6,e_xmm6)
  v54 := v37
  v55 := [v41+v37+12]
  v56 := v38
  v58 := v39
  v61 := (v33*64+e_rsi.0x0-64)
L14: (loop)
  if (((psrlq(psllq(v61.0x30,1),1)*4)|psrlq(psllq(v61.0x20,1),1)) != 15) goto L16
  shufps $0xdd, %xmm0, %xmm1
  shufps $0x88, %xmm0, %xmm13
  shufps $0x4e, %xmm1, %xmm0
  shufps $0xb1, %xmm0, %xmm1
  if (andps(u65,andps(u64,andps(u62,u63))) != 0) goto L15
  pshufd $0xf5, %xmm9, %xmm9
  pshufd $0xf5, %xmm8, %xmm13
  shufpd $0x1, %xmm8, %xmm8
  pshufd $0xff, %xmm8, %xmm8
  shufps $0x4e, %xmm4, %xmm13
  t71 = por(por(psrlq(psrldq(por(psllq(pslldq(u68,6),5),psrlq(pslldq(u68,6),59)),6),5),u70),por(psllq(pslldq(psrad(u69,31),9),3),psrlq(pslldq(psrad(u69,31),9),61)))
  shufpd $0x1, %xmm1, %xmm1
  pshufd $0xb1, %xmm15, %xmm0
  pshufd $0xf5, %xmm8, %xmm8
  t75 = pandn(u74,por(pcmpgtd(pxor(pandn(t71,v53),-0.0),pxor(paddq(pandn(t71,v53),psrld(psrldq(-0.0,12),31)),-0.0)),u73))
  t76 = por(psllq(pslldq(paddq(pslldq(psrlq(t75,63),8),paddq(pandn(t71,v53),psrld(psrldq(-0.0,12),31))),6),5),psrlq(pslldq(paddq(pslldq(psrlq(t75,63),8),paddq(pandn(t71,v53),psrld(psrldq(-0.0,12),31))),6),59))
  shufps $0x4e, %xmm4, %xmm8
  shufpd $0x1, %xmm0, %xmm0
  shufps $0xdd, %xmm10, %xmm1
  shufps $0x88, %xmm10, %xmm11
  shufps $0x4e, %xmm1, %xmm0
  shufps $0xb1, %xmm0, %xmm1
  if (andps(u82,andps(u81,andps(u79,u80))) == 0) goto L16
L15:
  [e_rdx.0x0+v55*4] = {v42 | (v42|0x10000000)}
  if ((v54+16) == v56) goto L20
  goto L18
L16:
  if (rbp <= (v42-1)) goto L14 [v42=(v42-1), v61=(v61-64)]
L17:
  [e_rdx.0x0+{[v41+v37+12] | v55}*4] = {v33 | v49}
  if (e_rsi.0x8 == (e_rsi.0xc&0x3fffffff)) goto L19
  copy64 (e_rsi.0x8*64+e_rsi.0x0) <- &{([v41+v37+12]*64+e_rdi.0x0) | v45}
  e_rsi.0x8 = (e_rsi.0x8+1)
  if (({v37 | v54}+16) == {v38 | v56}) goto L20
L18:
  goto L13 [v29={v43 | {v29 | v43}}, v30={v44 | {v30 | v44}}, v33=e_rsi.0x8, v37={(v54+16) | ({v37 | v54}+16)}, v38={v56 | {v38 | v56}}, v39={v58 | {v39 | v58}}, v41=rsp.0x60]
L19:
  rsp.0x20 = {v39 | v58}
  rsp.0x18 = e_rdi
  rsp.0x10 = e_rdx
  rsp.0x38 = {v29 | v43}
  copy16 (rsp+64) <- &0x141d100
  rsp.0x0 = psrld(psrldq(-0.0,12),31)
  r83 = hkArrayUtil::_reserveMore(&hkContainerHeapAllocator::s_alloc, e_rsi, 64, {(v33-1) | (v42-1)})
L20:
L21:
  if (rsp.0x5c >= ({v21 | {v21 | v44 | {v30 | v44}}}+1)) goto L12 [v19={v19 | {v21 | v44 | {v30 | v44}}}, v20=({v20 | {v20 | v43 | {v29 | v43}}}+16), v21=({v21 | {v21 | v44 | {v30 | v44}}}+1), v26={v26 | {[rsp.0x60+v20] | v58 | {v39 | v58}}}]
L22:
  rsp.0x68 = 0
  if (rsp.0x6c < 0) return rsp.0x6c
  r84 = (*hkContainerHeapAllocator::s_alloc.0x28)(&hkContainerHeapAllocator::s_alloc, rsp.0x60, (rsp.0x6c*16), hkContainerHeapAllocator::s_alloc)
  return r84
