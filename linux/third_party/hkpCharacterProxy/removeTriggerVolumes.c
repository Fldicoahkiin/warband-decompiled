// hkpCharacterProxy::removeTriggerVolumes(hkpAllCdPointCollector&, hkLocalArray<hkpTriggerVolume*>&, hkLocalArray<hkpRootCdPoint>&)  Linux 0x131d210

/* hkpCharacterProxy::removeTriggerVolumes(hkpAllCdPointCollector&,
   hkLocalArray<hkpTriggerVolume*>&, hkLocalArray<hkpRootCdPoint>&) */

void __thiscall
hkpCharacterProxy::removeTriggerVolumes
          (hkpCharacterProxy *this,hkpAllCdPointCollector *param_1,hkLocalArray *param_2,
          hkLocalArray *param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined8 *puVar12;
  int *piVar13;
  long lVar14;
  
  lVar1 = *(long *)(param_1 + 0x10);
  iVar9 = *(int *)(param_1 + 0x18) + -1;
  lVar14 = (long)iVar9 << 6;
  if (-1 < iVar9) {
    do {
      while( true ) {
        lVar6 = *(long *)(lVar1 + 0x30 + lVar14);
        lVar6 = lVar6 + *(char *)(lVar6 + 0x20);
        iVar10 = *(int *)(lVar6 + 0xc0);
        if (0 < iVar10) break;
LAB_0131d274:
        iVar9 = iVar9 + -1;
        lVar14 = lVar14 + -0x40;
        if (iVar9 == -1) {
          return;
        }
      }
      piVar13 = *(int **)(lVar6 + 0xb8);
      if (*piVar13 != 0x1310) {
        iVar5 = 0;
        piVar11 = piVar13;
        do {
          iVar5 = iVar5 + 1;
          if (iVar5 == iVar10) goto LAB_0131d274;
          piVar11 = piVar11 + 4;
        } while (*piVar11 != 0x1310);
        piVar11 = piVar13 + 4;
        piVar4 = piVar11;
        do {
          piVar13 = piVar4;
          if (piVar13 == piVar11 + (ulong)(iVar10 - 1) * 4) goto LAB_0131d274;
          piVar4 = piVar13 + 4;
        } while (*piVar13 != 0x1310);
      }
      lVar6 = *(long *)(piVar13 + 2);
      if (lVar6 == 0) goto LAB_0131d274;
      iVar10 = *(int *)(param_2 + 8);
      plVar2 = *(long **)param_2;
      if (iVar10 < 1) {
LAB_0131d2ff:
        plVar2[iVar10] = lVar6;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar8 = (undefined8 *)((long)*(int *)(param_3 + 8) * 0x40 + *(long *)param_3);
        *puVar8 = *(undefined8 *)(lVar1 + lVar14);
        puVar8[1] = *(undefined8 *)(lVar1 + 8 + lVar14);
        puVar8[2] = *(undefined8 *)(lVar1 + 0x10 + lVar14);
        puVar8[3] = *(undefined8 *)(lVar1 + 0x18 + lVar14);
        puVar8[4] = *(undefined8 *)(lVar1 + 0x20 + lVar14);
        puVar8[5] = *(undefined8 *)(lVar1 + 0x28 + lVar14);
        puVar8[6] = *(undefined8 *)(lVar1 + 0x30 + lVar14);
        puVar8[7] = *(undefined8 *)(lVar1 + 0x38 + lVar14);
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      }
      else if (lVar6 != *plVar2) {
        plVar7 = plVar2 + 1;
        do {
          if (plVar7 == plVar2 + 1 + (iVar10 - 1)) goto LAB_0131d2ff;
          lVar3 = *plVar7;
          plVar7 = plVar7 + 1;
        } while (lVar6 != lVar3);
      }
      iVar10 = *(int *)(param_1 + 0x18) + -1;
      *(int *)(param_1 + 0x18) = iVar10;
      if (iVar9 == iVar10) goto LAB_0131d274;
      iVar9 = iVar9 + -1;
      puVar12 = (undefined8 *)((long)iVar10 * 0x40 + *(long *)(param_1 + 0x10));
      puVar8 = (undefined8 *)(*(long *)(param_1 + 0x10) + lVar14);
      lVar14 = lVar14 + -0x40;
      *puVar8 = *puVar12;
      puVar8[1] = puVar12[1];
      puVar8[2] = puVar12[2];
      puVar8[3] = puVar12[3];
      puVar8[4] = puVar12[4];
      puVar8[5] = puVar12[5];
      puVar8[6] = puVar12[6];
      puVar8[7] = puVar12[7];
    } while (iVar9 != -1);
  }
  return;
}

