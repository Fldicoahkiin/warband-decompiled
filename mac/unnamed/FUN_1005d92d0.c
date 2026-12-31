// FUN_1005d92d0  macOS 0x1005d92d0

void FUN_1005d92d0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  code *pcVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  void *pvVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  long local_70;
  int local_68;
  int local_64;
  long local_60;
  uint local_58;
  uint uStack_54;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"userChannelInfos");
  FUN_1007f31a0(local_50,param_2,"userChannelInfos");
  local_60 = 0;
  local_58 = 0;
  uStack_54 = 0x80000000;
  plVar9 = (long *)FUN_1007f3340(local_40);
  uVar15 = 0;
  if (0 < (int)plVar9[1]) {
    local_70 = 0;
    local_68 = 0;
    local_64 = -0x80000000;
    iVar8 = (int)plVar9[1];
    uVar15 = 0;
    if (0 < iVar8) {
      FUN_1007fb270(&DAT_103b87f60,&local_70,iVar8);
      uVar15 = uStack_54 & 0x3fffffff;
    }
    uVar1 = *(uint *)(plVar9 + 1);
    local_68 = iVar8;
    if ((int)uVar15 < (int)uVar1) {
      uVar6 = uVar15 * 2;
      if ((int)(uVar15 * 2) < (int)uVar1) {
        uVar6 = uVar1;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_60,uVar6);
    }
    local_58 = uVar1;
    uVar10 = FUN_1007f3370(local_40);
    uVar10 = FUN_1007fcdc0(uVar10);
    iVar8 = FUN_10080e760(uVar10);
    uVar11 = FUN_1007f3370(local_50);
    uVar11 = FUN_1007fcdc0(uVar11);
    if (0 < (int)plVar9[1]) {
      iVar14 = 0;
      lVar16 = 0;
      iVar18 = 0;
      do {
        *(undefined8 *)(local_70 + 8 + lVar16) = uVar10;
        *(long *)(local_70 + lVar16) = *plVar9 + (long)iVar18;
        *(undefined8 *)(local_60 + 8 + lVar16) = uVar11;
        *(undefined8 *)(local_60 + lVar16) = 0;
        iVar18 = iVar18 + iVar8;
        lVar16 = lVar16 + 0x10;
        iVar14 = iVar14 + 1;
      } while (iVar14 < (int)plVar9[1]);
    }
    FUN_100190060(&local_70,&local_60,param_3);
    iVar8 = 0;
    if (0 < (int)plVar9[1]) {
      lVar16 = 0;
      do {
        lVar7 = local_60;
        plVar4 = DAT_103ae79c0;
        plVar2 = (long *)DAT_103ae79c0[1];
        pcVar3 = *(code **)(*plVar2 + 0x48);
        uVar10 = *(undefined8 *)(local_60 + lVar16);
        uVar11 = FUN_10080e230(*(undefined8 *)(local_60 + 8 + lVar16));
        (*pcVar3)(plVar2,uVar10,uVar11);
        plVar4 = (long *)*plVar4;
        uVar15 = *(uint *)(plVar4 + 1);
        if (uVar15 == (*(uint *)((long)plVar4 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,plVar4,0x10);
          uVar15 = *(uint *)(plVar4 + 1);
        }
        lVar5 = *plVar4;
        uVar10 = *(undefined8 *)(lVar7 + lVar16);
        *(undefined8 *)(lVar5 + 8 + (long)(int)uVar15 * 0x10) = *(undefined8 *)(lVar7 + 8 + lVar16);
        *(undefined8 *)(lVar5 + (long)(int)uVar15 * 0x10) = uVar10;
        *(int *)(plVar4 + 1) = (int)plVar4[1] + 1;
        FUN_1005d9d30(local_70 + lVar16,local_60 + lVar16,param_3);
        lVar16 = lVar16 + 0x10;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)plVar9[1]);
    }
    local_68 = 0;
    if (-1 < local_64) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,local_64 << 4);
    }
    local_70 = 0;
    local_64 = 0x80000000;
    uVar15 = local_58;
  }
  puVar12 = (undefined8 *)FUN_1007f3240(local_50);
  *(uint *)(puVar12 + 1) = uVar15;
  *(uint *)((long)puVar12 + 0xc) = uVar15 | 0x80000000;
  if (0 < (int)uVar15) {
    uVar10 = FUN_1007f3370(local_50);
    iVar8 = FUN_1007fcd80(uVar10);
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    uVar10 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x10))
                       (*(long **)((long)pvVar13 + 0x58),iVar8 * uVar15);
    *puVar12 = uVar10;
    (**(code **)(*param_3 + 0x30))(param_3,uVar10,iVar8 * uVar15,7);
  }
  iVar8 = 0;
  plVar9 = (long *)FUN_1007f3340(local_50,0);
  uVar17 = CONCAT44(uStack_54,local_58);
  if (0 < (int)local_58) {
    lVar16 = 0;
    do {
      (**(code **)(*param_3 + 0x38))
                (param_3,*(undefined8 *)(local_60 + lVar16 * 2),*plVar9 + lVar16);
      uVar17 = CONCAT44(uStack_54,local_58);
      lVar16 = lVar16 + 8;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_58);
  }
  local_58 = 0;
  if (-1 < (long)uVar17) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_60,(uVar17 >> 0x20) << 4);
  }
  return;
}

