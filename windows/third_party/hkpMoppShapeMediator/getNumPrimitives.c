// hkpMoppShapeMediator::getNumPrimitives()  Windows 0x6ee3f0

void __thiscall FUN_006ee3f0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))();
  if (0 < iVar2) {
    do {
      *param_2 = uVar1;
      param_2[1] = 0;
      param_2 = param_2 + 5;
      uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xc))(uVar1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

