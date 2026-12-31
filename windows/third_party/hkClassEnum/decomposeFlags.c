// hkClassEnum::decomposeFlags(int, hkArray<char const*, hkContainerHeapAllocator>&, int&) const  Windows 0x655380

bool __thiscall FUN_00655380(int param_1,uint param_2,int *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  param_3[1] = 0;
  iVar1 = *(int *)(param_1 + 8);
  while ((iVar1 = iVar1 + -1, -1 < iVar1 && (param_2 != 0))) {
    uVar2 = *(uint *)(*(int *)(param_1 + 4) + iVar1 * 8);
    if ((uVar2 & param_2) == uVar2) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 8 + 4);
      if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
        FUN_00645410(param_3,4);
      }
      *(undefined4 *)(*param_3 + param_3[1] * 4) = uVar3;
      param_3[1] = param_3[1] + 1;
      param_2 = param_2 & ~uVar2;
    }
  }
  *param_4 = param_2;
  return param_2 != 0;
}

