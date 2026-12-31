// hkpWorld::removeEntityBatch(hkpEntity* const*, int)  Windows 0x6a9d80

void __thiscall FUN_006a9d80(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_22 [2];
  int local_20;
  undefined4 local_1c;
  uint local_18;
  int iStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  
  if (0 < (int)param_3) {
    if (*(int *)(param_1 + 0x90) != 0) {
      local_20 = CONCAT31(local_20._1_3_,7);
      local_1c = param_2;
      local_18 = CONCAT22(local_18._2_2_,(short)param_3);
      FUN_006a4f30();
      return;
    }
    *(undefined4 *)(param_1 + 0x90) = 1;
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar2 = "LtRemEntities";
      puVar2[3] = "StInit+CallBck";
      uVar3 = rdtsc();
      puVar2[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 4;
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x20))(param_2,param_3,param_1,1);
    iVar11 = 0;
    piVar5 = TlsGetValue(DAT_02dad240);
    iVar6 = piVar5[8];
    uVar9 = param_3 * 4 + 0x10 & 0xfffffff0;
    uVar1 = iVar6 + uVar9;
    if ((uint)piVar5[0xb] < uVar1) {
      iVar6 = (**(code **)(*piVar5 + 0x14))(uVar9);
    }
    else {
      piVar5[8] = uVar1;
    }
    piVar5 = piStack_c + param_3;
    for (piVar7 = piStack_c; piVar7 != piVar5; piVar7 = piVar7 + 1) {
      if (*(int *)(*piVar7 + 0x10) != 0) {
        *(int *)(iVar6 + iVar11 * 4) = *piVar7 + 0x24;
        iVar11 = iVar11 + 1;
      }
    }
    if (iVar11 != 0) {
      pvVar4 = TlsGetValue(DAT_02dad244);
      puVar2 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar2 = "StBroadPhase";
        uVar3 = rdtsc();
        uStack_8 = (undefined4)uVar3;
        puVar2[1] = uStack_8;
        *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
      }
      uVar9 = *(uint *)(param_1 + 0x328);
      local_20 = 0;
      local_1c = 0;
      local_18 = 0x80000000;
      piVar7 = TlsGetValue(DAT_02dad240);
      iStack_14 = piVar7[8];
      uVar10 = uVar9 * 8 + 0x10 & 0xfffffff0;
      uVar1 = iStack_14 + uVar10;
      if ((uint)piVar7[0xb] < uVar1) {
        iStack_14 = (**(code **)(*piVar7 + 0x14))(uVar10);
      }
      else {
        piVar7[8] = uVar1;
      }
      local_18 = uVar9 | 0x80000000;
      local_20 = iStack_14;
      (**(code **)(**(int **)(param_1 + 0x54) + 0x20))(auStack_22 + -0xe,&local_20);
      pvVar4 = TlsGetValue(DAT_02dad244);
      puVar2 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar2 = "StDelAgents";
        uVar3 = rdtsc();
        uStack_8 = (undefined4)uVar3;
        puVar2[1] = uStack_8;
        *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
      }
      FUN_0077ad30(local_20,local_1c);
      iVar11 = iStack_14;
      piVar7 = TlsGetValue(DAT_02dad240);
      piVar7[8] = iVar11;
      if (iVar11 == piVar7[10]) {
        (**(code **)(*piVar7 + 0x18))(iVar11);
      }
      uVar1 = local_18;
      if (-1 < (int)local_18) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_20,uVar1 * 8,0x18);
      }
    }
    piVar7 = piStack_c;
    piVar8 = TlsGetValue(DAT_02dad240);
    piVar8[8] = iVar6;
    if (iVar6 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(iVar6);
    }
    if (-1 < (int)(param_3 | 0x80000000)) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(iVar6,param_3 * 4,0x18);
    }
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar2 = "StRemoveCb";
      uVar3 = rdtsc();
      piStack_c = (int *)uVar3;
      puVar2[1] = piStack_c;
      *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
    }
    for (; piVar7 != piVar5; piVar7 = piVar7 + 1) {
      FUN_006cf770(param_1,*piVar7);
      FUN_006c9830(*piVar7);
      FUN_006c72f0(param_1,*piVar7);
      if (*(int *)(*piVar7 + 0x54) != 0) {
        FUN_00779630();
      }
      if ((short)((int *)*piVar7)[1] == 0) {
        (**(code **)(*(int *)*piVar7 + 0x14))();
      }
      FUN_00644830();
    }
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar2 = &DAT_007c0b54;
      uVar3 = rdtsc();
      piStack_c = (int *)uVar3;
      puVar2[1] = piStack_c;
      *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
    }
    piVar5 = (int *)(param_1 + 0x90);
    *piVar5 = *piVar5 + -1;
    if ((*piVar5 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
      if (*(int *)(param_1 + 0x88) != 0) {
        FUN_006a4ef0();
      }
      if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
        FUN_006a4f10();
      }
    }
  }
  return;
}

