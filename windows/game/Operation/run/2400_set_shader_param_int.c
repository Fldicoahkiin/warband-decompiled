// 2400 set_shader_param_int  Windows
  if (rgl_HLSL_mode == 0) END
  r1 = String_manager::get_string(&string_manager, &stk1220, P0, T0)
  r2 = rglString::replace_spaces_with_underscores(&stk1220)
  r3 = f_4043f0(&stk18, &rgl_renderer+0xc9c0, 1)
  r4 = rglString::char_p(&stk1220)
  r5 = f_407700(&stk75c, r4)
  r6 = std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, int, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>>>::operator[](0xa6e024, r5)
  r6.0x0 = P1
  r7 = f_407030(&stk75c)
  r8 = f_404410(&stk18)
  END
