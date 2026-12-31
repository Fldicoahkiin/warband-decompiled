// std::vector<rglPopup*, std::allocator<rglPopup*>>::_M_erase(__gnu_cxx::__normal_iterator<rglPopup**, std::vector<rglPopup*, std::allocator<rglPopup*>>>)  Windows 0x54d0e0

void __thiscall FUN_0054d0e0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  rsize_t _DstSize;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 8);
  piVar1 = *(int **)(param_1 + 4);
  uVar3 = 0;
  if (iVar2 - (int)piVar1 >> 2 != 0) {
    piVar4 = piVar1;
    while (param_2 != (undefined4 *)*piVar4) {
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      if ((uint)(iVar2 - (int)piVar1 >> 2) <= uVar3) {
        return;
      }
    }
    piVar1 = piVar1 + uVar3;
    iVar2 = iVar2 - (int)(piVar1 + 1) >> 2;
    if (0 < iVar2) {
      _DstSize = iVar2 * 4;
      _memmove_s(piVar1,_DstSize,piVar1 + 1,_DstSize);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
    if (param_2 != (undefined4 *)0x0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}

