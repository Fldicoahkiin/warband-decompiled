// rglGraphics_context::invalidate_resources()  Windows 0x41dd70

void __fastcall FUN_0041dd70(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 + 0x294);
  iVar3 = 0x10;
  do {
    iVar1 = *piVar4;
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 0x1c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(iVar1 + 0x1c) = 0;
      }
      FUN_00624159(iVar1);
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar4 = (int *)(param_1 + 0x2d4);
  iVar3 = 5;
  do {
    iVar1 = *piVar4;
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 0x1c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(iVar1 + 0x1c) = 0;
      }
      FUN_00624159(iVar1);
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = *(int *)(param_1 + 0x2fc);
  if (iVar3 != 0) {
    piVar4 = *(int **)(iVar3 + 8);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    FUN_00624159(iVar3);
    *(undefined4 *)(param_1 + 0x2fc) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x300);
  if (iVar3 != 0) {
    piVar4 = *(int **)(iVar3 + 8);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    FUN_00624159(iVar3);
    *(undefined4 *)(param_1 + 0x300) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x304);
  if (iVar3 != 0) {
    piVar4 = *(int **)(iVar3 + 8);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    FUN_00624159(iVar3);
    *(undefined4 *)(param_1 + 0x304) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x308);
  if (iVar3 != 0) {
    piVar4 = *(int **)(iVar3 + 8);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    FUN_00624159(iVar3);
    *(undefined4 *)(param_1 + 0x308) = 0;
  }
  piVar4 = (int *)(param_1 + 0x2e8);
  iVar3 = 5;
  do {
    iVar1 = *piVar4;
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 0x10);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
      FUN_00624159(iVar1);
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar4 = (int *)(param_1 + 0x30c);
  iVar3 = 5;
  do {
    iVar1 = *piVar4;
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 0xc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      FUN_00624159(iVar1);
      *piVar4 = 0;
    }
    iVar1 = DAT_008b84b8;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(DAT_008b84b8 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  _memset((void *)(iVar1 + 0x14),0,0x40);
  return;
}

