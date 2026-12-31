// hkMemoryResourceContainer::getName(hkStringBuf&) const  Windows 0x6596c0

int * __thiscall FUN_006596c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x24,5);
  *(undefined2 *)(iVar1 + 4) = 0x24;
  piVar2 = (int *)FUN_00659240();
  (**(code **)(*piVar2 + 0x14))(param_2);
  (**(code **)(*piVar2 + 0x20))(param_2,param_3);
  if (*(uint *)(param_1 + 0x18) == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x14),4);
  }
  *(int **)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 4) = piVar2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return piVar2;
}

