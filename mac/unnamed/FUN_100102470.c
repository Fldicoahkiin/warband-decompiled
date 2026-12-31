// FUN_100102470  macOS 0x100102470

void FUN_100102470(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  undefined8 *local_40;
  uint local_38;
  uint uStack_34;
  
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  plVar14 = (long *)*param_1;
  iVar10 = (int)plVar14[1];
  lVar12 = (long)iVar10;
  if (0 < lVar12) {
    lVar8 = lVar12 * 0x10;
    do {
      iVar10 = iVar10 + -1;
      lVar8 = lVar8 + -0x10;
      lVar12 = lVar12 + -1;
      lVar1 = *plVar14;
      pcVar4 = (char *)FUN_10080e230(*(undefined8 *)(lVar1 + 8 + lVar8));
      pcVar5 = (char *)FUN_10080e230(&DAT_103b69368);
      iVar3 = _strcmp(pcVar4,pcVar5);
      iVar13 = iVar10;
      if (iVar3 == 0) {
        if (local_38 == (uStack_34 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_40,0x10);
        }
        uVar2 = *(undefined8 *)(lVar1 + lVar8);
        local_40[(long)(int)local_38 * 2 + 1] = *(undefined8 *)(lVar1 + 8 + lVar8);
        local_40[(long)(int)local_38 * 2] = uVar2;
        local_38 = local_38 + 1;
        plVar14 = (long *)*param_1;
        iVar3 = (int)plVar14[1] + -1;
        *(int *)(plVar14 + 1) = iVar3;
        iVar13 = (int)lVar12;
        if (iVar10 != iVar3) {
          lVar1 = *plVar14;
          *(undefined8 *)(lVar1 + lVar8) = *(undefined8 *)(lVar1 + (long)iVar3 * 0x10);
          *(undefined8 *)(lVar1 + 8 + lVar8) = *(undefined8 *)(lVar1 + 8 + (long)iVar3 * 0x10);
        }
      }
      plVar14 = (long *)*param_1;
    } while (0 < iVar13);
    iVar10 = (int)plVar14[1];
  }
  uVar11 = local_38;
  puVar7 = local_40;
  iVar13 = local_38 + iVar10;
  uVar6 = *(uint *)((long)plVar14 + 0xc) & 0x3fffffff;
  if ((int)uVar6 < iVar13) {
    iVar3 = uVar6 * 2;
    if (iVar3 < iVar13) {
      iVar3 = iVar13;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar14,iVar3,0x10);
  }
  lVar12 = (long)iVar10 * 0x10;
  FUN_10080f170(((long)(int)uVar11 + (long)iVar10) * 0x10 + *plVar14,*plVar14 + lVar12,0);
  if (0 < (int)uVar11) {
    puVar9 = (undefined8 *)(lVar12 + *plVar14);
    do {
      uVar2 = *puVar7;
      puVar9[1] = puVar7[1];
      *puVar9 = uVar2;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  *(int *)(plVar14 + 1) = iVar13;
  local_38 = 0;
  if (-1 < (int)uStack_34) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,uStack_34 << 4);
  }
  return;
}

