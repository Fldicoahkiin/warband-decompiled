// hkpWorld::updateCollisionFilterOnEntity(hkpEntity*, hkpUpdateCollisionFilterOnEntityMode, hkpUpdateCollectionFilterMode)  Windows 0x6a9260

void __thiscall FUN_006a9260(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  LPVOID pvVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  code *pcVar12;
  int unaff_retaddr;
  int local_830;
  undefined4 local_82c;
  undefined1 local_824 [4];
  int local_820;
  undefined4 local_81c;
  undefined1 *local_818;
  int local_814;
  undefined4 local_810;
  undefined1 local_80c [1024];
  undefined1 *puStack_40c;
  uint uStack_408;
  uint uStack_404;
  undefined1 auStack_400 [1024];
  
  pcVar12 = TlsGetValue_exref;
  local_82c = param_1;
  if (*(int *)(param_1 + 0x90) != 0) {
    local_820 = param_2;
    local_824[0] = 0x12;
    local_81c._0_2_ = CONCAT11((undefined1)param_4,(undefined1)param_3);
    FUN_006a4f30(local_824);
    return;
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = "LtUpdateFilterOnEntity";
    puVar3[3] = "Stinit";
    uVar4 = rdtsc();
    local_830 = (int)uVar4;
    puVar3[1] = local_830;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 4;
  }
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  if (*(char *)(param_2 + 0xe8) == '\x05') {
    FUN_0072a1a0();
  }
  local_818 = local_80c;
  local_814 = 0;
  local_810 = 0x80000080;
  if (param_3 == 0) {
    pvVar6 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "Stbroadphase";
      uVar4 = rdtsc();
      local_830 = (int)uVar4;
      puVar3[1] = local_830;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    (**(code **)(**(int **)(param_1 + 0x54) + 0x48))(param_2 + 0x24,&local_818);
    pvVar6 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "Stphantom";
      uVar4 = rdtsc();
      local_830 = (int)uVar4;
      puVar3[1] = local_830;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    iVar10 = 0;
    if (0 < local_814) {
      do {
        iVar7 = (int)*(char *)(*(int *)(local_818 + iVar10 * 8 + 4) + 5) +
                *(int *)(local_818 + iVar10 * 8 + 4);
        if ((*(char *)(iVar7 + 0x18) == '\x02') &&
           (piVar11 = (int *)(*(char *)(iVar7 + 0x10) + iVar7), piVar11 != (int *)0x0)) {
          FUN_006a4bd0(*(undefined4 *)(param_1 + 0x78));
          if (param_4 != 0) {
            (**(code **)(*piVar11 + 0x30))();
          }
          local_814 = local_814 + -1;
          *(undefined4 *)(local_818 + iVar10 * 8) = *(undefined4 *)(local_818 + local_814 * 8);
          *(undefined4 *)(local_818 + iVar10 * 8 + 4) =
               *(undefined4 *)(local_818 + local_814 * 8 + 4);
          iVar10 = iVar10 + -1;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < local_814);
    }
    piVar11 = (int *)FUN_0072a170();
    iVar10 = 0;
    puStack_40c = auStack_400;
    uStack_408 = 0;
    uStack_404 = 0x80000080;
    if (0 < piVar11[1]) {
      do {
        if (uStack_408 == (uStack_404 & 0x3fffffff)) {
          FUN_00645410(&puStack_40c,8);
        }
        iVar7 = uStack_408 * 8;
        uStack_408 = uStack_408 + 1;
        *(int *)(puStack_40c + iVar7) = *(int *)(*(int *)(*piVar11 + iVar10 * 8) + 0x10) + 0x14;
        iVar1 = iVar10 * 8;
        iVar10 = iVar10 + 1;
        *(int *)((int)(puStack_40c + iVar7) + 4) =
             *(int *)(*(int *)(*piVar11 + iVar1) + 0x14) + 0x14;
      } while (iVar10 < piVar11[1]);
    }
    FUN_0077ad70(&puStack_40c,&local_818);
    uVar5 = uStack_404;
    if (-1 < (int)uStack_404) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(puStack_40c,uVar5 * 8,0x18);
    }
    pcVar12 = TlsGetValue_exref;
  }
  iVar10 = (*pcVar12)(DAT_02dad244);
  puVar3 = *(undefined4 **)(iVar10 + 4);
  if (puVar3 < *(undefined4 **)(iVar10 + 0xc)) {
    *puVar3 = "StcheckAgts";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)(iVar10 + 4) = puVar3 + 3;
  }
  cVar2 = *(char *)(param_2 + 0x2a);
  piVar11 = (int *)FUN_0072a170();
  iVar10 = 0;
  if (0 < piVar11[1]) {
    do {
      puVar3 = (undefined4 *)(*piVar11 + iVar10 * 8);
      pcVar8 = (char *)(**(code **)(*(int *)(*(int *)(local_830 + 0x78) + 8) + 4))
                                 ((int)&local_82c + 3,param_2 + 0x10,
                                  *(undefined4 *)(*piVar11 + 4 + iVar10 * 8));
      if ((*pcVar8 == '\0') ||
         (iVar7 = puVar3[1],
         *(char *)((int)*(char *)(iVar7 + 0x1a) + cVar2 * 10 + 0x1bb0 + *(int *)(local_830 + 0x7c))
         == '\0')) {
        FUN_006d2e90(*puVar3);
        iVar10 = iVar10 + -1;
        *(byte *)(*(int *)(unaff_retaddr + 200) + 0x25) =
             *(byte *)(*(int *)(unaff_retaddr + 200) + 0x25) & 0xfd | 1;
      }
      else if (param_3 == 1) {
        if (*(char *)(unaff_retaddr + 0xe8) == '\x05') {
          uVar9 = *(undefined4 *)(*(char *)(iVar7 + 0x10) + 200 + iVar7);
        }
        else {
          uVar9 = *(undefined4 *)(unaff_retaddr + 200);
        }
        FUN_00719a80(*puVar3,*(undefined4 *)(local_830 + 0x74),uVar9);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < piVar11[1]);
  }
  if (0 < (int)local_818) {
    pvVar6 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "StaddAgts";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    if (*(int *)(local_830 + 0x78) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(local_830 + 0x78) + 8;
    }
    FUN_0077acc0(local_81c,local_818,iVar10);
  }
  piVar11 = (int *)(local_830 + 0x90);
  *piVar11 = *piVar11 + -1;
  if ((*piVar11 == 0) && (*(char *)(local_830 + 0x98) == '\0')) {
    if (*(int *)(local_830 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(local_830 + 0xa0) == 1) && (*(int *)(local_830 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  iVar10 = local_814;
  if (-1 < local_814) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_81c,iVar10 * 8,0x18);
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = &DAT_007c0b54;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
  }
  return;
}

