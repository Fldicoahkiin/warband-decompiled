// FUN_006d3310  Windows 0x6d3310

int FUN_006d3310(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x20))();
  if (iVar2 == 2) {
    TlsGetValue(DAT_02dad240);
    iVar2 = FUN_00645ab0(0xe0,0x2c);
    *(undefined2 *)(iVar2 + 4) = 0xe0;
    iVar2 = FUN_006b78d0();
    FUN_006d3030(param_1 + 4);
    *(int *)(iVar2 + 8) = param_1[2];
    if (*(int **)(iVar2 + 0xb0) != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)(iVar2 + 0xb0) + 0xc))();
      *(undefined4 *)(iVar2 + 0xb0) = uVar3;
    }
  }
  else {
    if (iVar2 != 6) {
      if (iVar2 != 7) {
        return 0;
      }
      TlsGetValue(DAT_02dad240);
      iVar2 = FUN_00645ab0(0x140,0x2c);
      *(undefined2 *)(iVar2 + 4) = 0x140;
      iVar2 = FUN_006ac730();
      FUN_006d31e0(param_1 + 4);
      *(int *)(iVar2 + 8) = param_1[2];
      iVar4 = 0;
      do {
        piVar1 = *(int **)(iVar2 + 0xe0 + iVar4 * 4);
        if (piVar1 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar1 + 0xc))();
          *(undefined4 *)(iVar2 + 0xe0 + iVar4 * 4) = uVar3;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 3);
      return iVar2;
    }
    TlsGetValue(DAT_02dad240);
    iVar2 = FUN_00645ab0(0xd0,0x2c);
    *(undefined2 *)(iVar2 + 4) = 0xd0;
    iVar2 = FUN_006b5800();
    FUN_006d3120(param_1 + 4);
    *(int *)(iVar2 + 8) = param_1[2];
    if (*(int **)(iVar2 + 0xac) != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)(iVar2 + 0xac) + 0xc))();
      *(undefined4 *)(iVar2 + 0xac) = uVar3;
      return iVar2;
    }
  }
  return iVar2;
}

