// void std::deque<int, std::allocator<int>>::emplace_back<int>(int&&)  Linux 0x1062580

/* void std::deque<int, std::allocator<int> >::emplace_back<int>(int&&) */

void __thiscall
std::deque<int,std::allocator<int>>::emplace_back<int>
          (deque<int,std::allocator<int>> *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x30);
  if (piVar1 == (int *)(*(long *)(this + 0x40) + -4)) {
    _M_push_back_aux<int>(this,param_1);
    return;
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = *param_1;
  }
  *(int **)(this + 0x30) = piVar1 + 1;
  return;
}

