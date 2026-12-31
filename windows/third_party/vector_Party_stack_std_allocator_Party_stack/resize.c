// std::vector<Party_stack, std::allocator<Party_stack>>::resize(unsigned long)  Windows 0x54ea70

void __thiscall FUN_0054ea70(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 < 0x21) {
    iVar1 = 0x20;
  }
  FUN_0054dd20(iVar1);
  *(int *)(param_1 + 0x250) = *param_2;
  return;
}

