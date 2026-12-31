// FUN_007795b0  Windows 0x7795b0

void __thiscall FUN_007795b0(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_2 = 0;
    return;
  }
  uVar2 = 1;
  if (*(int *)(iVar1 + 0xc) == 9) {
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 4))();
    if (100 < iVar1) {
      uVar2 = 0;
    }
  }
  if (*(int *)(*param_1 + 0xc) == 0x17) {
    iVar1 = (**(code **)(*(int *)(*param_1 + 0x10) + 4))();
    if (100 < iVar1) {
      uVar2 = 0;
    }
  }
  if (*(int *)(*param_1 + 0xc) == 7) {
    iVar1 = (**(code **)(*(int *)(*param_1 + 0x10) + 4))();
    if (100 < iVar1) {
      uVar2 = 0;
    }
  }
  if (*(int *)(*param_1 + 0xc) == 0xf) {
    uVar2 = 0;
  }
  *param_2 = uVar2;
  return;
}

