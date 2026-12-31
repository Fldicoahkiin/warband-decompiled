// FUN_0044a6a0  Windows 0x44a6a0

void FUN_0044a6a0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    __wassert(L"body",L"e:\\develop\\mbexp\\program\\src\\../../rgl/rglScene.h",0x36f);
  }
  iVar1 = (**(code **)(*param_1 + 4))();
  if (iVar1 == 3) {
    iVar1 = 0;
    if (0 < param_1[0x12]) {
      do {
        iVar2 = (**(code **)(**(int **)(param_1[0x11] + iVar1 * 4) + 4))();
        if (iVar2 == 3) {
          FUN_0044a6a0(*(undefined4 *)(param_1[0x11] + iVar1 * 4));
        }
        else {
          FUN_0044a3d0(*(undefined4 *)(param_1[0x11] + iVar1 * 4));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[0x12]);
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 4))();
    if (iVar1 != 4) {
      FUN_0044a3d0(param_1);
      return;
    }
  }
  return;
}

