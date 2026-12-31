// void std::vector<rglBody_part*, std::allocator<rglBody_part*>>::_M_emplace_back_aux<rglBody_part* const&>(rglBody_part* const&)  Windows 0x448c50

void FUN_00448c50(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if (iVar1 == 3) {
    if (0 < param_1[0x12]) {
      iVar1 = 0;
      do {
        iVar2 = (**(code **)(**(int **)(param_1[0x11] + iVar1 * 4) + 4))();
        if (iVar2 == 3) {
          FUN_00448c50(*(undefined4 *)(param_1[0x11] + iVar1 * 4));
        }
        else {
          FUN_004482d0(*(undefined4 *)(param_1[0x11] + iVar1 * 4));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[0x12]);
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 4))();
    if (iVar1 != 4) {
      FUN_004482d0(param_1);
      return;
    }
  }
  return;
}

