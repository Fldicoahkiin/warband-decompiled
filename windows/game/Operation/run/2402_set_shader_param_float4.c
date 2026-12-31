// 2402 set_shader_param_float4  Windows
  if (rgl_HLSL_mode == 0) END
  r1 = String_manager::get_string(&string_manager, &stk1460, P0, T0)
  r2 = rglString::replace_spaces_with_underscores(&stk1460)
  r3 = f_4043f0(&stk18, &rgl_renderer+0xc9c0, 1)
  r4 = rglString::char_p(&stk1460)
  r5 = f_407700(&stk794, r4)
  r6 = std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, rglVec3, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>>::operator[](0xa6e03c, r5)
  r6.0x0 = (float(P1)/float(fixed_point_multiplier))
  r6.0x4 = (float(P2)/float(fixed_point_multiplier))
  r6.0x8 = (float(P3)/float(fixed_point_multiplier))
  r6.0xc = (float(P4)/float(fixed_point_multiplier))
  r7 = f_407030(&stk794)
  r8 = f_404410(&stk18)
  END
