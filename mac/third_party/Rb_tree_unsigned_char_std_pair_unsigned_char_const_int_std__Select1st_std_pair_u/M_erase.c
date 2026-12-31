// std::_Rb_tree<unsigned char*, std::pair<unsigned char* const, int>, std::_Select1st<std::pair<unsigned char* const, int>>, std::less<unsigned char*>, std::allocator<std::pair<unsigned char* const, int>>>::_M_erase(std::_Rb_tree_node<std::pair<unsigned char* const, int>>*)  macOS 0x100aadd30

void FUN_100aadd30(undefined8 *param_1)

{
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_100aadd30(*param_1);
  FUN_100aadd30(param_1[1]);
  operator_delete(param_1);
  return;
}

