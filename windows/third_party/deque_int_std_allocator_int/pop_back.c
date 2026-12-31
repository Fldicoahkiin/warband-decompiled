// std::deque<int, std::allocator<int>>::pop_back()  Windows 0x46be50

void __fastcall FUN_0046be50(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     (iVar1 = *(int *)(param_1 + 0x1c) + -1, *(int *)(param_1 + 0x1c) = iVar1, iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

