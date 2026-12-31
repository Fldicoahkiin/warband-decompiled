// hkpCharacterProxy::removeTriggerVolumes(hkpAllCdPointCollector&, hkLocalArray<hkpTriggerVolume*>&, hkLocalArray<hkpRootCdPoint>&)  macOS 0x100821930

void FUN_100821930(undefined8 param_1,long param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  
  lVar18 = (long)*(int *)(param_2 + 0x18);
  if (lVar18 < 1) {
    return;
  }
  lVar3 = *(long *)(param_2 + 0x10);
LAB_100821950:
  lVar18 = lVar18 + -1;
  lVar19 = lVar18 * 0x40;
  lVar4 = *(long *)(lVar3 + 0x30 + lVar19);
  iVar13 = *(int *)((long)*(char *)(lVar4 + 0x20) + 0xc0 + lVar4);
  if (0 < iVar13) {
    puVar1 = (undefined8 *)(lVar3 + lVar19);
    piVar5 = *(int **)((long)*(char *)(lVar4 + 0x20) + 0xb8 + lVar4);
    iVar15 = 0;
    piVar14 = piVar5;
    do {
      if (*piVar14 == 0x1310) {
        plVar17 = (long *)(piVar5 + 2);
        iVar15 = 0;
        goto LAB_1008219c0;
      }
      iVar15 = iVar15 + 1;
      piVar14 = piVar14 + 4;
    } while (iVar15 < iVar13);
  }
  goto LAB_100821ab0;
  while( true ) {
    plVar17 = plVar17 + 2;
    iVar15 = iVar15 + 1;
    if (iVar13 <= iVar15) break;
LAB_1008219c0:
    if ((int)plVar17[-1] == 0x1310) {
      lVar4 = *plVar17;
      if (lVar4 != 0) {
        iVar13 = (int)param_3[1];
        if ((long)iVar13 < 1) goto LAB_100821a15;
        lVar16 = 0;
        goto LAB_100821a00;
      }
      break;
    }
  }
  goto LAB_100821ab0;
  while (lVar16 = lVar16 + 1, (int)lVar16 < iVar13) {
LAB_100821a00:
    if (*(long *)(*param_3 + lVar16 * 8) == lVar4) {
      if ((int)lVar16 != -1) goto LAB_100821a53;
      break;
    }
  }
LAB_100821a15:
  *(long *)(*param_3 + (long)iVar13 * 8) = lVar4;
  *(int *)(param_3 + 1) = (int)param_3[1] + 1;
  lVar4 = *param_4;
  lVar16 = (long)(int)param_4[1] * 0x40;
  uVar6 = *puVar1;
  uVar7 = puVar1[1];
  uVar8 = puVar1[2];
  uVar9 = puVar1[3];
  uVar10 = puVar1[4];
  uVar11 = puVar1[5];
  uVar12 = puVar1[7];
  puVar2 = (undefined8 *)(lVar4 + 0x30 + lVar16);
  *puVar2 = puVar1[6];
  puVar2[1] = uVar12;
  puVar1 = (undefined8 *)(lVar4 + 0x20 + lVar16);
  *puVar1 = uVar10;
  puVar1[1] = uVar11;
  puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar16);
  *puVar1 = uVar8;
  puVar1[1] = uVar9;
  *(undefined8 *)(lVar4 + lVar16) = uVar6;
  ((undefined8 *)(lVar4 + lVar16))[1] = uVar7;
  *(int *)(param_4 + 1) = (int)param_4[1] + 1;
LAB_100821a53:
  iVar13 = *(int *)(param_2 + 0x18) + -1;
  *(int *)(param_2 + 0x18) = iVar13;
  if (iVar13 != (int)lVar18) {
    lVar4 = *(long *)(param_2 + 0x10);
    lVar16 = (long)iVar13 * 0x40;
    uVar6 = ((undefined8 *)(lVar4 + lVar16))[1];
    *(undefined8 *)(lVar4 + lVar19) = *(undefined8 *)(lVar4 + lVar16);
    ((undefined8 *)(lVar4 + lVar19))[1] = uVar6;
    puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar16);
    uVar6 = puVar1[1];
    puVar2 = (undefined8 *)(lVar4 + 0x10 + lVar19);
    *puVar2 = *puVar1;
    puVar2[1] = uVar6;
    *(undefined8 *)(lVar4 + 0x20 + lVar19) = *(undefined8 *)(lVar4 + 0x20 + lVar16);
    *(undefined8 *)(lVar4 + 0x28 + lVar19) = *(undefined8 *)(lVar4 + 0x28 + lVar16);
    *(undefined8 *)(lVar4 + 0x30 + lVar19) = *(undefined8 *)(lVar4 + 0x30 + lVar16);
    *(undefined8 *)(lVar4 + 0x38 + lVar19) = *(undefined8 *)(lVar4 + 0x38 + lVar16);
  }
LAB_100821ab0:
  if ((int)lVar18 < 1) {
    return;
  }
  goto LAB_100821950;
}

