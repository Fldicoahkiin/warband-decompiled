// FUN_0067ff90  Windows 0x67ff90

void __thiscall FUN_0067ff90(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (-1 < *(int *)(param_1 + 0x4c)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x4c) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"ChildPtrs",*(undefined4 *)(param_1 + 0x44),*(int *)(param_1 + 0x48) * 4,uVar1);
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      (**(code **)(*param_2 + 0xc))(0,*(undefined4 *)(*(int *)(param_1 + 0x44) + iVar2 * 4),0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x48));
  }
  FUN_006445f0(param_2,&DAT_02dae41c);
  return;
}

