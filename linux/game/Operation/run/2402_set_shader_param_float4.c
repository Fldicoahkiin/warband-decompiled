// 2402 set_shader_param_float4  Linux
  if (rgl_HLSL_mode == 0) END
  r1 = String_manager::get_string(&stk10440, &string_manager, P0)
  r2 = rglString::replace_spaces_with_underscores(&stk10440)
  r3 = rglCritical_section::enter(&rgl_renderer+0xc9c0, 1)
  r4 = rglString::char_p(&stk10440)
  r5 = f_9dd868(&stk104e0, r4, e_rdx, &stk104e0)
  r6 = std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, rglVec3, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>>::operator[](&rgl_renderer+0xc960, &stk104e0)
  r6.0x0 = (float(P1)/float(fixed_point_multiplier))
  r6.0x4 = (float(P2)/float(fixed_point_multiplier))
  r6.0x8 = (float(P3)/float(fixed_point_multiplier))
  r6.0xc = (float(P4)/float(fixed_point_multiplier))
  if (stk104e0 == (rbp-0x104d0)) {r9 = rglCritical_section::leave(&rgl_renderer+0xc9c0, 1); END}
  r7 = _ZdlPv(stk104e0, e_rsi, &stk104d0, (float(P4)/float(fixed_point_multiplier)))
  r8 = rglCritical_section::leave(&rgl_renderer+0xc9c0, 1)
  END
