// void std::vector<int, std::allocator<int>>::emplace_back<int>(int&&)  Linux 0xe61ec0

/* void std::vector<int, std::allocator<int> >::emplace_back<int>(int&&) */

void __thiscall
std::vector<int,std::allocator<int>>::emplace_back<int>
          (vector<int,std::allocator<int>> *this,int *param_1)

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

