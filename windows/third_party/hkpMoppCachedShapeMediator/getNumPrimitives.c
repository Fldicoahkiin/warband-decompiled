// hkpMoppCachedShapeMediator::getNumPrimitives()  Windows 0x6ee800

void __thiscall FUN_006ee800(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  uVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      *param_2 = uVar2;
      param_2[1] = iVar3;
      param_2 = param_2 + 5;
      uVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(uVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}

