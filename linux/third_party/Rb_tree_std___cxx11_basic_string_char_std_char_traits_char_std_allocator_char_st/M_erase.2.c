// std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>>::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>*)  Linux 0xe56380

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap> > >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::vector<GLSLConstantMap,
   std::allocator<GLSLConstantMap> > > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::vector<GLSLConstantMap,
   std::allocator<GLSLConstantMap> > > >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::vector<GLSLConstantMap,
   std::allocator<GLSLConstantMap> > > >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  if (param_1 != (_Rb_tree_node *)0x0) {
    do {
      _M_erase(this,*(_Rb_tree_node **)(param_1 + 0x18));
      p_Var1 = *(_Rb_tree_node **)(param_1 + 0x10);
      if (*(void **)(param_1 + 0x40) != (void *)0x0) {
        ::operator_delete(*(void **)(param_1 + 0x40));
      }
      if (*(_Rb_tree_node **)(param_1 + 0x20) != param_1 + 0x30) {
        ::operator_delete(*(_Rb_tree_node **)(param_1 + 0x20));
      }
      ::operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (_Rb_tree_node *)0x0);
  }
  return;
}

