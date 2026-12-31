// FUN_007526c0  Windows 0x7526c0

void __thiscall FUN_007526c0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + iVar3 * 4);
      if (-1 < *(int *)(iVar1 + 0x18)) {
        uVar2 = FUN_00655e30(*(int *)(iVar1 + 0x18) << 5);
        (**(code **)(*param_2 + 0x14))
                  (3,"Points",*(undefined4 *)(iVar1 + 0x10),*(int *)(iVar1 + 0x14) << 5,uVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x14));
  }
  return;
}

