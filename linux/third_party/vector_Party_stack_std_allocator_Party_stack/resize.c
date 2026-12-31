// std::vector<Party_stack, std::allocator<Party_stack>>::resize(unsigned long)  Linux 0xf1f770

/* std::vector<Party_stack, std::allocator<Party_stack> >::resize(unsigned long) */

void __thiscall
std::vector<Party_stack,std::allocator<Party_stack>>::resize
          (vector<Party_stack,std::allocator<Party_stack>> *this,ulong param_1)

{
  ulong uVar1;
  
  uVar1 = *(long *)(this + 8) - *(long *)this >> 5;
  if (uVar1 < param_1) {
    _M_default_append(this,param_1 - uVar1);
    return;
  }
  if (param_1 < uVar1) {
    *(ulong *)(this + 8) = param_1 * 0x20 + *(long *)this;
  }
  return;
}

