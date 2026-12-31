// 2403 set_shader_param_float4x4  Windows
  if (rgl_HLSL_mode == 0) END
  r1 = String_manager::get_string(&string_manager, &stk1580, P0, T0)
  r2 = rglString::replace_spaces_with_underscores(&stk1580)
  r3 = f_417720(&stk970, &{((1.0/float(fixed_point_multiplier))*float(P1))}, &{(float(P2)*(1.0/float(fixed_point_multiplier)))}, &{(float(P3)*(1.0/float(fixed_point_multiplier)))}, &{0.0})
  r4 = f_417720(&stk990, &{((1.0/float(fixed_point_multiplier))*float(P4))}, &{(float(P5)*(1.0/float(fixed_point_multiplier)))}, &{(float(P6)*(1.0/float(fixed_point_multiplier)))}, &{0.0})
  r5 = f_417720(&stk9b0, &{((1.0/float(fixed_point_multiplier))*float(P7))}, &{(float(P8)*(1.0/float(fixed_point_multiplier)))}, &{(float(P9)*(1.0/float(fixed_point_multiplier)))}, &{0.0})
  r6 = f_417720(&stk9d0, &{((1.0/float(fixed_point_multiplier))*float(P10))}, &{(float(P11)*(1.0/float(fixed_point_multiplier)))}, &{(float(P12)*(1.0/float(fixed_point_multiplier)))}, &{1.0})
  r7 = f_4043f0(&stk18, &rgl_renderer+0xc9c0, 1)
  r8 = rglString::char_p(&stk1580)
  r9 = f_407700(&stk740, r8)
  r10 = std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, rglMatrix_frame, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>>::operator[](0xa6e048, r9)
  copy64 r10 <- &{r3.0x0}
  r11 = f_407030(&stk740)
  r12 = f_404410(&stk18)
  END
