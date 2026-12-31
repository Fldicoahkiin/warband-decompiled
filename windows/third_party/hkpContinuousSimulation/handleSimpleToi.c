// hkpContinuousSimulation::handleSimpleToi(hkpWorld*, hkpToiEvent&, float, float)  Windows 0x71d360

void __thiscall FUN_0071d360(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iStack_30;
  int aiStack_28 [5];
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 *puStack_4;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtSimpleTOI";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  *(int *)(param_1[3] + 0x90) = *(int *)(param_1[3] + 0x90) + 1;
  local_14 = &local_8;
  local_10 = 0;
  local_c = 0x80000002;
  (**(code **)(*(int *)param_3[5] + 0x44))(param_3,*(undefined4 *)(param_2 + 0xd8),&local_14);
  piVar10 = param_3 + 3;
  iStack_30 = 0;
  iVar11 = 2;
  do {
    iVar2 = *piVar10;
    if (*(char *)(iVar2 + 0x2a) == '\x03') {
      FUN_00758000(*param_3,iVar2 + 0xf0);
      FUN_006d2be0(iVar2,*(undefined4 *)(param_2 + 0x74));
      iVar8 = param_1[0xd] + -1;
      if (-1 < iVar8) {
        iVar9 = iVar8 * 0x70;
        do {
          iVar7 = *(int *)(param_1[0xc] + 0xc + iVar9);
          iVar5 = param_1[0xc] + iVar9;
          if ((iVar7 == iVar2) || (*(int *)(iVar5 + 0x10) == iVar2)) {
            if (*(char *)(iVar7 + 0xe8) == '\x05') {
              iVar7 = *(int *)(iVar5 + 0x10);
            }
            (**(code **)(**(int **)(iVar5 + 0x14) + 0x20))
                      (*(undefined4 *)(iVar7 + 200),iVar5 + 0x18);
            param_1[0xd] = param_1[0xd] + -1;
            FUN_0071f7e0(param_1[0xd] * 0x70 + param_1[0xc]);
          }
          iVar8 = iVar8 + -1;
          iVar9 = iVar9 + -0x70;
        } while (-1 < iVar8);
        param_3 = puStack_4;
      }
      aiStack_28[iStack_30] = iVar2;
      iStack_30 = iStack_30 + 1;
      param_2 = local_8;
    }
    piVar10 = piVar10 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  if (*(char *)(param_3[3] + 0xe8) == '\x05') {
    uVar6 = *(undefined4 *)(param_3[4] + 200);
  }
  else {
    uVar6 = *(undefined4 *)(param_3[3] + 200);
  }
  (**(code **)(*(int *)param_3[5] + 0x20))(uVar6,param_3 + 6);
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x3c))(0,iVar2,*(undefined4 *)(param_2 + 0x74),param_1 + 0xf);
  }
  if (-1 < (int)aiStack_28) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(0,(int)aiStack_28 * 4,0x18);
  }
  if (-1 < aiStack_28[2]) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(aiStack_28[0],aiStack_28[2] * 4,0x18);
  }
  iVar11 = param_1[3];
  piVar10 = (int *)(iVar11 + 0x90);
  *piVar10 = *piVar10 + -1;
  if ((*piVar10 == 0) && (*(char *)(iVar11 + 0x98) == '\0')) {
    if (*(int *)(iVar11 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar11 + 0xa0) == 1) && (*(int *)(iVar11 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

