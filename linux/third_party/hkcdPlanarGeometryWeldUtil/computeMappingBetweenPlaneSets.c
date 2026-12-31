// hkcdPlanarGeometryWeldUtil::computeMappingBetweenPlaneSets(hkArray<hkcdPlanarGeometryPrimitives::Plane, hkContainerHeapAllocator> const&, hkArray<hkcdPlanarGeometryPrimitives::Plane, hkContainerHeapAllocator> const&, hkArray<int, hkContainerHeapAllocator>&, int)  Linux 0x114b220
  rsp.0x18 = e_rdi
  rsp.0x10 = e_rcx
  rsp.0x20 = 0
  rsp.0x28 = 0
  rsp.0x0 = e_rdi.0x8
  rsp.0x4 = e_rsi.0x8
  rsp.0x2c = 0x80000000
  rsp.0x30 = 0
  rsp.0x38 = 0
  rsp.0x3c = 0x80000000
  if (rsp.0x0 <= 0) goto L1
  r1 = hkArrayUtil::_reserve(&hkContainerHeapAllocator::s_alloc, (rsp+32), rsp.0x0, 16)
L1:
  rsp.0x28 = rsp.0x0
  if (rsp.0x4 <= {0 | (rsp.0x3c&0x3fffffff)}) goto L2
  r2 = hkArrayUtil::_reserve(&hkContainerHeapAllocator::s_alloc, (rsp+48), (({0 | (rsp.0x3c&0x3fffffff)}*2) >= rsp.0x4 ? ({0 | (rsp.0x3c&0x3fffffff)}*2) : rsp.0x4), 16)
L2:
  rsp.0x38 = rsp.0x4
  if (rsp.0x0 <= (e_rdx.0xc&0x3fffffff)) goto L3
  r3 = hkArrayUtil::_reserve(&hkContainerHeapAllocator::s_alloc, e_rdx, (((e_rdx.0xc&0x3fffffff)*2) >= rsp.0x0 ? ((e_rdx.0xc&0x3fffffff)*2) : rsp.0x0), 4)
L3:
  e_rdx.0x8 = rsp.0x0
  rsp.0x14 = (rsp.0x0-1)
  if ((rsp.0x0-1) < 0) goto L5
  rsp.0x8 = e_rdx
  v4 := (rsp.0x14*64)
  v6 := (rsp.0x0-1)
  v8 := (rsp.0x14*16)
L4: (loop)
  r9 = f_114a640((stk0+v4), &stk0)
  pinsrw $0x6, %r13d, %xmm0
  pinsrw $0x7, %edx, %xmm0
  rsp.0x40 = u11
  [rsp.0x20+v8] = u11
  if ((v6-1) != -1) goto L4 [v4=(v4-64), v6=(v6-1), v8=(v8-16)]
L5:
  rsp.0x8 = (rsp.0x4-1)
  if ((rsp.0x4-1) < 0) goto L7
  v13 := (rsp.0x8*16)
  v15 := (rsp.0x4-1)
  v16 := (rsp.0x8*64)
L6: (loop)
  r18 = f_114a640((e_rsi.0x0+v16), &stk0)
  pinsrw $0x6, %r13d, %xmm0
  pinsrw $0x7, %eax, %xmm0
  rsp.0x40 = u20
  [rsp.0x30+v13] = u20
  if ((v15-1) != -1) goto L6 [v13=(v13-16), v15=(v15-1), v16=(v16-64)]
L7:
  r21 = f_114a4d0(rsp.0x20, rsp.0x0)
  r22 = f_114a4d0(rsp.0x30, rsp.0x4)
  if (rsp.0x0 <= 0) goto L20
L8: (loop)
  v26 := (rsp.0x38-1)
  v27 := 0
  v28 := [rsp.0x20+rbp]
  v29 := [rsp.0x20+rbp+12]
  v32 := rsp.0x30
  v34 := 0xfaf8faf0
L9: (loop)
  if (v26 <= v27) goto L12
  v35 := v26
  v36 := v27
  v37 := v28
  v38 := v29
  v41 := v32
  v43 := v34
L10: (loop)
  if (v43 bit (((pcmpgtd(v37,[v41+((v35+v36)>>1)*16])*4)&28)|(pcmpeqd([v41+((v35+v36)>>1)*16],v37)&3)) clear) goto L11
  if (v35 > (((v35+v36)>>1)+1)) goto L10 [v36=(((v35+v36)>>1)+1)]
  goto L12
L11:
  goto L9 [v26=((v35+v36)>>1), v27=v36, v28=v37, v29=v38, v32=v41, v34=v43]
L12:
  if ({v27 | (((v35+v36)>>1)+1)} != {v26 | v35}) goto L18
  t44 = (((pcmpgtd({v28 | v37},[{v32 | v41}+{v27 | (((v35+v36)>>1)+1)}*16])*4)&28)|(pcmpeqd([{v32 | v41}+{v27 | (((v35+v36)>>1)+1)}*16],{v28 | v37})&3))
  if (0xfaf8faf0 bit t44 set) goto L18
  t45 = (((pcmpgtd([{v32 | v41}+{v27 | (((v35+v36)>>1)+1)}*16],{v28 | v37})*4)&28)|(pcmpeqd([{v32 | v41}+{v27 | (((v35+v36)>>1)+1)}*16],{v28 | v37})&3))
  if (0xfaf8faf0 bit t45 set) goto L18
  if ({v27 | (((v35+v36)>>1)+1)} == -1) goto L18
  if ({v27 | (((v35+v36)>>1)+1)} > 0) goto L13
  goto L14
  v48 := {v27 | (((v35+v36)>>1)+1)}
  v51 := {v28 | v37}
  v52 := {v29 | v38}
  v54 := ({v32 | v41}+{v27 | (((v35+v36)>>1)+1)}*16-16)
  v56 := {v32 | v41}
L13: (loop)
  if (andnps(pcmpeqd(v51,v54.0x0),i0xffffffff) != 0) goto L14
  if ((v48-1) != 0) goto L13 [v48=(v48-1), v54=(v54-16)]
L14:
  if (rsp.0x4 <= {{v27 | (((v35+v36)>>1)+1)} | v48 | (v48-1)}) goto L18
  v65 := {{v28 | v37} | v51}
  v66 := {{v29 | v38} | v52}
  v70 := ({{v32 | v41} | v56}+rsp.0x8*16+16)
  v71 := ({{v27 | (((v35+v36)>>1)+1)} | v48 | (v48-1)}*16+{{v32 | v41} | v56})
L15: (loop)
  if (andnps(pcmpeqd(v65,v71.0x0),i0xffffffff) != 0) goto L18
  pshufd $0xff, %xmm1, %xmm1
  if (((psrlq(psllq([u74*64+e_rsi.0x0+48],1),1)*4)|psrlq(psllq([u74*64+e_rsi.0x0+32],1),1)) == 15) goto L16
  if ((v71+16) != v70) goto L15 [v71=(v71+16)]
  goto L18
L16:
  shufps $0xdd, %xmm1, %xmm2
  shufps $0x88, %xmm1, %xmm4
  shufps $0x4e, %xmm2, %xmm1
  shufps $0xb1, %xmm1, %xmm2
  if (andps(u78,andps(u77,andps(u75,u76))) == 0) goto L17
  [{e_rdx | rsp.0x8}.0x0+v66*4] = (1 != 1 ? (u74|0x10000000) : u74)
  goto L19
L17:
  pshufd $0xf5, %xmm3, %xmm4
  shufpd $0x1, %xmm3, %xmm3
  pshufd $0xf5, %xmm13, %xmm13
  pshufd $0xff, %xmm3, %xmm3
  shufps $0x4e, %xmm6, %xmm13
  t84 = por(por(psrlq(psrldq(por(psllq(pslldq(u80,6),5),psrlq(pslldq(u80,6),59)),6),5),u83),por(psllq(pslldq(psrad(u82,31),9),3),psrlq(pslldq(psrad(u82,31),9),61)))
  shufpd $0x1, %xmm2, %xmm2
  t86 = pcmpgtd(pxor(pandn(t84,pcmpeqd(e_xmm10,e_xmm10)),-0.0),pxor(paddq(pandn(t84,pcmpeqd(e_xmm10,e_xmm10)),psrld(psrldq(-0.0,12),31)),-0.0))
  t87 = pcmpgtd(pxor(paddq(pandn(t84,pcmpeqd(e_xmm10,e_xmm10)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(pandn(t84,pcmpeqd(e_xmm10,e_xmm10)),-0.0))
  pshufd $0xb1, %xmm14, %xmm1
  pshufd $0xf5, %xmm3, %xmm3
  t90 = paddq(pslldq(psrlq(pandn(u89,por(t86,u88)),63),8),paddq(pandn(t84,pcmpeqd(e_xmm10,e_xmm10)),psrld(psrldq(-0.0,12),31)))
  shufps $0x4e, %xmm6, %xmm3
  shufpd $0x1, %xmm1, %xmm1
  shufps $0xdd, %xmm11, %xmm2
  shufps $0x88, %xmm11, %xmm12
  shufps $0x4e, %xmm2, %xmm1
L18:
  [{e_rdx | rsp.0x8}.0x0+{{v29 | v38} | {{v29 | v38} | v52} | v66}*4] = rsp.0x10
L19:
  if (rbp != (rsp.0x14*16+16)) goto L8
L20:
  rsp.0x38 = 0
  if (rsp.0x3c < 0) goto L21
  r96 = (*hkContainerHeapAllocator::s_alloc.0x28)(&hkContainerHeapAllocator::s_alloc, rsp.0x30, (rsp.0x3c*16), hkContainerHeapAllocator::s_alloc)
L21:
  rsp.0x3c = 0x80000000
  rsp.0x30 = 0
  rsp.0x28 = 0
  if (rsp.0x2c < 0) return rsp.0x2c
  r97 = (*hkContainerHeapAllocator::s_alloc.0x28)(&hkContainerHeapAllocator::s_alloc, rsp.0x20, (rsp.0x2c*16), hkContainerHeapAllocator::s_alloc)
  return r97
