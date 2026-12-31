// hkpWorld::updateCollisionFilterOnPhantom(hkpPhantom*, hkpUpdateCollectionFilterMode)  Windows 0x6a9010

void __thiscall FUN_006a9010(int param_1,int *param_2,undefined1 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int unaff_retaddr;
  undefined1 local_1c [4];
  int *local_18;
  int local_14;
  int *local_10;
  int local_c;
  uint local_8;
  int *local_4;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    local_14 = CONCAT31(local_14._1_3_,param_3);
    local_1c[0] = 0x14;
    local_18 = param_2;
    FUN_006a4f30(local_1c);
    return;
  }
  *(undefined4 *)(param_1 + 0x90) = 1;
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "LtUpdateFilterOnPhantom";
    puVar2[3] = "Stbroadphase";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 4;
  }
  uVar3 = *(uint *)(param_1 + 0x328);
  local_10 = (int *)0x0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar6 = TlsGetValue(DAT_02dad240);
  local_4 = (int *)piVar6[8];
  uVar7 = uVar3 * 8 + 0x10 & 0xfffffff0;
  uVar1 = (int)local_4 + uVar7;
  if ((uint)piVar6[0xb] < uVar1) {
    local_4 = (int *)(**(code **)(*piVar6 + 0x14))(uVar7);
  }
  else {
    piVar6[8] = uVar1;
  }
  local_8 = uVar3 | 0x80000000;
  local_10 = local_4;
  (**(code **)(**(int **)(param_1 + 0x54) + 0x48))(param_2 + 9,&local_10);
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "StUpdateOverlaps";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  iVar8 = 0;
  if (0 < local_14) {
    do {
      if (*(int **)((int)local_18 + 4 + iVar8 * 8) != param_2 + 9) {
        FUN_006a4bd0(*(undefined4 *)(param_1 + 0x78));
        param_2 = local_4;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_14);
  }
  if (unaff_retaddr != 0) {
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar2 = "StcollectionFilter";
      uVar4 = rdtsc();
      local_4 = (int *)uVar4;
      puVar2[1] = local_4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
    }
    (**(code **)(*param_2 + 0x30))();
  }
  piVar6 = (int *)(param_1 + 0x90);
  *piVar6 = *piVar6 + -1;
  if ((*piVar6 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  pvVar5 = TlsGetValue(DAT_02dad244);
  iVar8 = local_c;
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = &DAT_007c0b54;
    uVar4 = rdtsc();
    local_4 = (int *)uVar4;
    puVar2[1] = local_4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  piVar6 = TlsGetValue(DAT_02dad240);
  piVar6[8] = iVar8;
  if (iVar8 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar8);
  }
  piVar6 = local_10;
  if (-1 < (int)local_10) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_18,(int)piVar6 * 8,0x18);
  }
  return;
}

