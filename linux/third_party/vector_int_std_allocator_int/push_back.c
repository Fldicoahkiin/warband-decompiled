// std::vector<int, std::allocator<int>>::push_back(int const&)  Linux 0xe9d8b0

/* std::vector<int, std::allocator<int> >::push_back(int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::push_back(vector<int,std::allocator<int>> *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 8);
  if (piVar1 == *(int **)(this + 0x10)) {
    _M_emplace_back_aux<int>(this,param_1);
    return;
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = *param_1;
  }
  *(int **)(this + 8) = piVar1 + 1;
  return;
}

