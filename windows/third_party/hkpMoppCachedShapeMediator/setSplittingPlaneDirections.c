// hkpMoppCachedShapeMediator::setSplittingPlaneDirections(hkpMoppSplittingPlaneDirection const*, int)  Windows 0x6ef180

void __thiscall FUN_006ef180(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iStack_214;
  undefined1 auStack_210 [524];
  
  iStack_214 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  uVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  if (0 < iStack_214) {
    do {
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x14))(uVar2,auStack_210);
      cVar1 = (**(code **)(*piVar3 + 0x14))();
      if (cVar1 != '\0') {
        FUN_006eed10(piVar3,uVar2,param_2,param_3);
      }
      uVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(uVar2);
      iStack_214 = iStack_214 + -1;
    } while (iStack_214 != 0);
  }
  return;
}

