// 2401 set_shader_param_float  Windows
  if (rgl_HLSL_mode == 0) END
  r1 = String_manager::get_string(&string_manager, &stk1340, P0, T0)
  r2 = rglString::replace_spaces_with_underscores(&stk1340)
  r3 = f_4043f0(&stkb0, &rgl_renderer+0xc9c0, 1)
  r4 = rglString::char_p(&stk1340)
  r5 = f_407700(&stk778, r4)
  r6 = std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, float, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, float>>>::operator[](0xa6e030, r5)
  r6.0x0 = (float(P1)/float(fixed_point_multiplier))
  r7 = f_407030(&stk778)
  r8 = f_404410(&stkb0)
  END
