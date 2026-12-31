// hkpContinuousSimulation::removeToiEventsOfEntity(hkpEntity*)  macOS 0x1007da9e0

void FUN_1007da9e0(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int iVar12;
  int iVar11;
  int iVar13;
  long lVar14;
  long lVar15;
  
  iVar13 = *(int *)(param_1 + 0x48);
  if (0 < iVar13) {
    iVar11 = 0;
    do {
      lVar5 = *(long *)(param_1 + 0x40);
      lVar15 = (long)iVar11 * 0x80;
      lVar14 = *(long *)(lVar5 + 0x10 + lVar15);
      if ((lVar14 == param_2) || (*(long *)(lVar5 + 0x18 + lVar15) == param_2)) {
        if (*(char *)(lVar14 + 0x15c) == '\x05') {
          lVar14 = *(long *)(lVar5 + 0x18 + lVar15);
        }
        plVar6 = *(long **)(lVar5 + 0x20 + lVar15);
        (**(code **)(*plVar6 + 0x50))(plVar6,*(undefined8 *)(lVar14 + 0x128),lVar5 + 0x28 + lVar15);
        iVar12 = iVar11 + -1;
        iVar13 = *(int *)(param_1 + 0x48) + -1;
        *(int *)(param_1 + 0x48) = iVar13;
        if (iVar13 == iVar11) {
          iVar13 = iVar11;
        }
        else {
          lVar5 = *(long *)(param_1 + 0x40);
          lVar14 = (long)iVar13 * 0x80;
          uVar10 = ((undefined8 *)(lVar5 + lVar14))[1];
          *(undefined8 *)(lVar5 + lVar15) = *(undefined8 *)(lVar5 + lVar14);
          ((undefined8 *)(lVar5 + lVar15))[1] = uVar10;
          puVar1 = (undefined8 *)(lVar5 + 0x10 + lVar14);
          uVar10 = puVar1[1];
          puVar2 = (undefined8 *)(lVar5 + 0x10 + lVar15);
          *puVar2 = *puVar1;
          puVar2[1] = uVar10;
          *(undefined8 *)(lVar5 + 0x20 + lVar15) = *(undefined8 *)(lVar5 + 0x20 + lVar14);
          puVar1 = (undefined8 *)(lVar5 + 0x28 + lVar14);
          uVar10 = puVar1[1];
          puVar2 = (undefined8 *)(lVar5 + 0x28 + lVar15);
          *puVar2 = *puVar1;
          puVar2[1] = uVar10;
          puVar1 = (undefined8 *)(lVar5 + 0x38 + lVar14);
          uVar10 = puVar1[1];
          puVar2 = (undefined8 *)(lVar5 + 0x38 + lVar15);
          *puVar2 = *puVar1;
          puVar2[1] = uVar10;
          puVar1 = (undefined8 *)(lVar5 + 0x48 + lVar14);
          uVar10 = puVar1[1];
          puVar2 = (undefined8 *)(lVar5 + 0x48 + lVar15);
          *puVar2 = *puVar1;
          puVar2[1] = uVar10;
          puVar1 = (undefined8 *)(lVar5 + 0x58 + lVar14);
          uVar10 = puVar1[1];
          puVar2 = (undefined8 *)(lVar5 + 0x58 + lVar15);
          *puVar2 = *puVar1;
          puVar2[1] = uVar10;
          puVar3 = (undefined4 *)(lVar5 + 0x68 + lVar14);
          uVar7 = puVar3[1];
          uVar8 = puVar3[2];
          uVar9 = puVar3[3];
          puVar4 = (undefined4 *)(lVar5 + 0x68 + lVar15);
          *puVar4 = *puVar3;
          puVar4[1] = uVar7;
          puVar4[2] = uVar8;
          puVar4[3] = uVar9;
          *(undefined8 *)(lVar5 + 0x78 + lVar15) = *(undefined8 *)(lVar5 + 0x78 + lVar14);
          iVar13 = *(int *)(param_1 + 0x48);
        }
      }
      else {
        iVar12 = iVar11;
      }
      iVar11 = iVar12 + 1;
    } while (iVar11 < iVar13);
  }
  return;
}

