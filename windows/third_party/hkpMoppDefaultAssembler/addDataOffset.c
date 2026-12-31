// hkpMoppDefaultAssembler::addDataOffset(int, int)  Windows 0x72ab90

undefined4 __thiscall FUN_0072ab90(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       (char)param_3;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_0072a3f0();
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       (char)((uint)param_3 >> 8);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_0072a3f0();
  }
  FUN_0072a740(0xd,param_2);
  return 5;
}

