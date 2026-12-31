// rglComposite_body::operator=(rglComposite_body const&)  Windows 0x4147f0

void __thiscall FUN_004147f0(int *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_2 + 0x48);
  param_1[0x12] = uVar1;
  lVar2 = (ulonglong)uVar1 * 4;
  iVar3 = FUN_00623e32(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  iVar5 = 0;
  param_1[0x11] = iVar3;
  if (0 < param_1[0x12]) {
    do {
      uVar4 = (**(code **)(**(int **)(*(int *)(param_2 + 0x44) + iVar5 * 4) + 0x14))();
      *(undefined4 *)(param_1[0x11] + iVar5 * 4) = uVar4;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[0x12]);
  }
  param_1[1] = *(int *)(param_2 + 4);
  param_1[2] = *(int *)(param_2 + 8);
  (**(code **)(*param_1 + 0x38))();
  return;
}

