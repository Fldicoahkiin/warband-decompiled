// std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, float>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, float>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, float>>>::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, float>>*)  Linux 0xf14320

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, float>,
   std::_Select1st<std::pair<std::__cxx11::string const, float> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, float> >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::string const, float> >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  if (param_1 != (_Rb_tree_node *)0x0) {
    do {
      _M_erase(this,*(_Rb_tree_node **)(param_1 + 0x18));
      p_Var1 = *(_Rb_tree_node **)(param_1 + 0x10);
      if (*(_Rb_tree_node **)(param_1 + 0x20) != param_1 + 0x30) {
        ::operator_delete(*(_Rb_tree_node **)(param_1 + 0x20));
      }
      ::operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (_Rb_tree_node *)0x0);
  }
  return;
}

