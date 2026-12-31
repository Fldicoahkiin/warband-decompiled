// hkpWorldOperationUtil::removeAttachedConstraints(hkpEntity*, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  Windows 0x6c69d0

void FUN_006c69d0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar3 = *(ushort *)(param_1 + 0xac) - 1;
  if (-1 < iVar3) {
    iVar4 = iVar3 * 0x30;
    do {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xa8) + iVar4);
      FUN_00644790();
      FUN_006c6020(uVar1,uVar2,0);
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        FUN_00645410(param_2,4);
      }
      *(undefined4 *)(*param_2 + param_2[1] * 4) = uVar2;
      param_2[1] = param_2[1] + 1;
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + -0x30;
    } while (-1 < iVar3);
  }
  iVar3 = *(int *)(param_1 + 0xb4);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xb0) + iVar3 * 4);
    FUN_00644790();
    FUN_006c6020(uVar1,uVar2,0);
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_00645410(param_2,4);
    }
    *(undefined4 *)(*param_2 + param_2[1] * 4) = uVar2;
    param_2[1] = param_2[1] + 1;
  }
  return;
}

