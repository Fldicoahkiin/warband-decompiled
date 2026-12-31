// std::_Rb_tree<unsigned char*, std::pair<unsigned char* const, int>, std::_Select1st<std::pair<unsigned char* const, int>>, std::less<unsigned char*>, std::allocator<std::pair<unsigned char* const, int>>>::_M_erase(std::_Rb_tree_node<std::pair<unsigned char* const, int>>*)  Linux 0x10f2540

/* std::_Rb_tree<unsigned char*, std::pair<unsigned char* const, int>,
   std::_Select1st<std::pair<unsigned char* const, int> >, std::less<unsigned char*>,
   std::allocator<std::pair<unsigned char* const, int> >
   >::_M_erase(std::_Rb_tree_node<std::pair<unsigned char* const, int> >*) */

void __thiscall
std::
_Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
::_M_erase(_Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  if (param_1 != (_Rb_tree_node *)0x0) {
    do {
      _M_erase(this,*(_Rb_tree_node **)(param_1 + 0x18));
      p_Var1 = *(_Rb_tree_node **)(param_1 + 0x10);
      ::operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (_Rb_tree_node *)0x0);
  }
  return;
}

