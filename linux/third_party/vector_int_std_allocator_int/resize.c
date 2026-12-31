// std::vector<int, std::allocator<int>>::resize(unsigned long)  Linux 0xf23460

/* std::vector<int, std::allocator<int> >::resize(unsigned long) */

void __thiscall
std::vector<int,std::allocator<int>>::resize(vector<int,std::allocator<int>> *this,ulong param_1)

{
  ulong uVar1;
  
  uVar1 = *(long *)(this + 8) - *(long *)this >> 2;
  if (uVar1 < param_1) {
    _M_default_append(this,param_1 - uVar1);
    return;
  }
  if (param_1 < uVar1) {
    *(ulong *)(this + 8) = *(long *)this + param_1 * 4;
  }
  return;
}

