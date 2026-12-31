// 2403 set_shader_param_float4x4  Linux
  if (rgl_HLSL_mode == 0) END
  r1 = String_manager::get_string(&stk10440, &string_manager, P0)
  r2 = rglString::replace_spaces_with_underscores(&stk10440)
  r3 = rglCritical_section::enter(&rgl_renderer+0xc9c0, 1)
  r4 = rglString::char_p(&stk10440)
  r5 = f_9dd868(&stk104e0, r4, e_rdx, &stk104e0)
  r6 = std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, rglMatrix_frame, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>>::operator[](&rgl_renderer+0xc990, &stk104e0)
  r6.0xc = 0
  r6.0x0 = (float(P1)*(1.0/float(fixed_point_multiplier)))
  r6.0x1c = 0
  r6.0x2c = 0
  r6.0x4 = (float(P2)*(1.0/float(fixed_point_multiplier)))
  r6.0x3c = 0x3f800000
  r6.0x8 = (float(P3)*(1.0/float(fixed_point_multiplier)))
  r6.0x10 = (float(P4)*(1.0/float(fixed_point_multiplier)))
  r6.0x14 = (float(P5)*(1.0/float(fixed_point_multiplier)))
  r6.0x18 = (float(P6)*(1.0/float(fixed_point_multiplier)))
  r6.0x20 = (float(P7)*(1.0/float(fixed_point_multiplier)))
  r6.0x24 = (float(P8)*(1.0/float(fixed_point_multiplier)))
  r6.0x28 = (float(P9)*(1.0/float(fixed_point_multiplier)))
  r6.0x30 = (float(P10)*(1.0/float(fixed_point_multiplier)))
  r6.0x34 = (float(P11)*(1.0/float(fixed_point_multiplier)))
  r6.0x38 = (float(P12)*(1.0/float(fixed_point_multiplier)))
  if (stk104e0 == (rbp-0x104d0)) {r9 = rglCritical_section::leave(&rgl_renderer+0xc9c0, 1); END}
  r7 = _ZdlPv(stk104e0, e_rsi, &stk104d0, (float(P10)*(1.0/float(fixed_point_multiplier))))
  r8 = rglCritical_section::leave(&rgl_renderer+0xc9c0, 1)
  END
