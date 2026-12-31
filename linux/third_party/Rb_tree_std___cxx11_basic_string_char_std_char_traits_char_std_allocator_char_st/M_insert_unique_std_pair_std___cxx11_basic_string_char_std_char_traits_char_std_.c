// std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>, bool> std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>>::_M_insert_unique<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>&>(std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>&)  Linux 0x10e2680

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap> > > >, bool>
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap> > >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::vector<GLSLConstantMap,
   std::allocator<GLSLConstantMap> > > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::vector<GLSLConstantMap,
   std::allocator<GLSLConstantMap> > > > >::_M_insert_unique<std::pair<std::__cxx11::string,
   std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap> >
   >&>(std::pair<std::__cxx11::string, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>
   > >&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
::
_M_insert_unique<std::pair<std::__cxx11::string,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
           *this,pair *param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  undefined1 auVar2 [16];
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  auVar2 = _M_get_insert_unique_pos(this,(string *)param_1);
  if (auVar2._8_8_ != (pair *)0x0) {
    _M_insert_<std::pair<std::__cxx11::string,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>&,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>::_Alloc_node>
              ((_Rb_tree_node_base *)this,auVar2._0_8_,auVar2._8_8_,(_Alloc_node *)param_1);
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

