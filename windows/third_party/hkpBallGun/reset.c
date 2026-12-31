// hkpBallGun::reset(hkpWorld*)  Windows 0x748740

void __fastcall FUN_00748740(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  LPVOID pvVar4;
  int iVar5;
  undefined4 uStack_4;
  
  *param_1 = hkpBallGun::vftable;
  iVar1 = *(int *)(param_1[0x14] + 0x10);
  uStack_4 = param_1;
  while (iVar1 != 0) {
    piVar2 = (int *)param_1[0x14];
    iVar1 = *(int *)(*piVar2 + piVar2[2] * 4);
    iVar5 = piVar2[2] + 1;
    piVar2[2] = iVar5;
    if (iVar5 == piVar2[1]) {
      piVar2[2] = 0;
    }
    piVar2[4] = piVar2[4] + -1;
    iVar5 = param_1[6];
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      (**(code **)(**(int **)(param_1[5] + iVar5 * 4) + 0x10))(iVar1);
    }
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_006a5390((int)&uStack_4 + 3,iVar1);
    }
    FUN_00644830();
    iVar1 = *(int *)(param_1[0x14] + 0x10);
  }
  puVar3 = (undefined4 *)param_1[0x14];
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00748bd0();
    pvVar4 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar4 + 0x34) <= *(int *)((int)pvVar4 + 0x4c)) {
      FUN_00645620(2,puVar3,0x16);
      FUN_00747ab0();
      return;
    }
    *(int *)((int)pvVar4 + 0x4c) = *(int *)((int)pvVar4 + 0x4c) + 1;
    *puVar3 = *(undefined4 *)((int)pvVar4 + 0x48);
    *(undefined4 **)((int)pvVar4 + 0x48) = puVar3;
  }
  FUN_00747ab0();
  return;
}

