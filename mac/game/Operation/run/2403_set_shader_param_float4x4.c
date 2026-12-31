// 2403 set_shader_param_float4x4  macOS
  if (rgl_HLSL_mode != 1) END
  r1 = String_manager::get_string(&stk10260, P0, T0)
  if (stk1024c <= 0) goto L3
  v2 := stk1024c
  v3 := 0
L1: (loop)
  if ([stk10258+v3] != 32) goto L2
  [stk10258+v3] = 95
L2:
  if ((v3+1) < {v2 | stk1024c}) goto L1 [v2={v2 | stk1024c}, v3=(v3+1)]
L3:
  r4 = rglCritical_section::enter(&rgl_renderer+0xc960, 1)
  r5 = strlen((stk10258 == 0 ? (rbp-0x10258) : stk10258), 0)
  if (unsigned(r5) >= -16) goto L21
  if (unsigned(r5) >= 23) goto L4
  if (r5 != 0) goto L5
  goto L6
L4:
  r6 = operator new(((r5+16)&-16))
L5:
  r7 = memcpy({(rbp-607) | r6}, (stk10258 == 0 ? (rbp-0x10258) : stk10258), r5)
L6:
  [{(rbp-607) | {(rbp-607) | r6}}+r5] = 0
  if (rgl_renderer+0xc950 == 0) goto L17
  t8 = (({(r5*2) | {(r5*2) | (((r5+16)&-16)|1)}}&1) != 0 ? {0 | {0 | r5}} : ({(r5*2) | {(r5*2) | (((r5+16)&-16)|1)}}>>1))
  v10 := rgl_renderer+0xc950
  v17 := &rgl_renderer+0xc950
L7: (loop)
  if (t8 > ((v10.0x20 & 1) != 0 ? v10.0x28 : (v10.0x20>>1))) goto L8
L8:
  if ({((v10.0x20 & 1) != 0 ? v10.0x28 : (v10.0x20>>1)) | t8} == 0) goto L9
  r18 = memcmp((({(r5*2) | {(r5*2) | (((r5+16)&-16)|1)}}&1) == 0 ? (rbp-607) : {0 | {0 | r6}}), ((v10.0x20 & 1) != 0 ? v10.0x30 : (v10+33)))
  if (r18 == 0) goto L9
  if (r18 < 0) goto L10
  goto L11
L9:
  if (t8 >= ((v10.0x20 & 1) != 0 ? v10.0x28 : (v10.0x20>>1))) goto L11
L10:
  if (v10.0x0 != 0) goto L15
  goto L18
L11:
  if (((v10.0x20 & 1) != 0 ? v10.0x28 : (v10.0x20>>1)) > t8) goto L12
L12:
  if ({t8 | ((v10.0x20 & 1) != 0 ? v10.0x28 : (v10.0x20>>1))} == 0) goto L13
  r19 = memcmp(((v10.0x20 & 1) != 0 ? v10.0x30 : (v10+33)), (({(r5*2) | {(r5*2) | (((r5+16)&-16)|1)}}&1) == 0 ? (rbp-607) : {0 | {0 | r6}}))
  if (r19 == 0) goto L13
  if (r19 < 0) goto L14
  goto L16
L13:
  if (t8 <= ((v10.0x20 & 1) != 0 ? v10.0x28 : (v10.0x20>>1))) goto L16
L14:
  if (v10.0x8 == 0) goto L19
L15:
  goto L7 [v10={v10.0x0 | v10.0x8}, v17={v10 | (v10+8)}]
L16:
  goto L19
L17:
L18:
L19:
  if ({(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 != 0) goto L20
  r20 = operator new(120)
  r20.0x30 = {0 | {0 | r6}}
  r20.0x28 = {0 | {0 | r5}}
  r20.0x20 = {(r5*2) | {(r5*2) | (((r5+16)&-16)|1)}}
  r21 = f_1008dfb78(&rgl_renderer+0xc948, {v10 | {v10 | &rgl_renderer+0xc950}}, {(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}, r20, 0)
L20:
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x38 = (float(P1)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x3c = (float(P2)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x40 = (float(P3)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x44 = 0
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x48 = (float(P4)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x4c = (float(P5)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x50 = (float(P6)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x54 = 0
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x58 = (float(P7)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x5c = (float(P8)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x60 = (float(P9)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x64 = 0
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x68 = (float(stk10700)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x6c = (float(stk106f8)*(1.0/float(fixed_point_multiplier)))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x70 = ((1.0/float(fixed_point_multiplier))*float(stk106f0))
  {{(v10+8) | v17 | {v10 | &rgl_renderer+0xc950}}.0x0 | r20}.0x74 = 0x3f800000
  if (({{(r5*2) | {(r5*2) | (((r5+16)&-16)|1)}} | 0} & 1) == 0) {r23 = rglCritical_section::leave(&{&rgl_renderer+0xc960}); END}
  r22 = rglCritical_section::leave(&{&rgl_renderer+0xc960})
  END
L21:
  r24 = std::__1::__basic_string_common<true>::__throw_length_error(&{0})
  r25 = __assert_rtn("operator[]", "/Users/admin/Develop/MBExp/rgl/rglString.cpp", 198, "i<str_length")
  r26 = __assert_rtn("operator[]", "/Users/admin/Develop/MBExp/rgl/rglString.cpp", 198, "i<str_length")
  r27 = __assert_rtn("operator[]", "/Users/admin/Develop/MBExp/rgl/rglString.cpp", 198, "i<str_length")
  r28 = __assert_rtn("operator[]", "/Users/admin/Develop/MBExp/rgl/rglString.cpp", 198, "i<str_length")
  if (&rgl_renderer+0xc960 == 0) goto L22
  r29 = _Unwind_Resume(r28)
L22:
  r30 = _Unwind_Resume(r28)
