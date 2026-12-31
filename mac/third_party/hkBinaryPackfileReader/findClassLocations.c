// hkBinaryPackfileReader::findClassLocations(hkArray<hkBinaryPackfileReader::PackfileObject, hkContainerHeapAllocator>&) const  macOS 0x100092820

void FUN_100092820(long *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  lVar13 = param_1[6];
  if (*(int *)(lVar13 + 0xc) < 4) {
    pcVar9 = (char *)(**(code **)(*param_1 + 0x60))(param_1);
    iVar6 = _strcmp(pcVar9,"Havok-4.0.0-b1");
    if (iVar6 != 0) {
      iVar6 = (**(code **)(*param_1 + 0x88))(param_1,"__classindex__");
      if ((((-1 < iVar6) &&
           (iVar8 = *(int *)((long)((int)param_1[8] * iVar6) + 0x18 + param_1[7]), iVar8 != 0)) &&
          (lVar13 = *(long *)(param_1[9] + (long)iVar6 * 8), lVar13 != 0)) && (3 < iVar8)) {
        lVar15 = 0;
        do {
          iVar6 = *(int *)(lVar13 + lVar15 * 4);
          if (iVar6 == -1) break;
          uVar1 = *(undefined4 *)(lVar13 + 4 + lVar15 * 4);
          lVar10 = (**(code **)(*param_1 + 0x90))(param_1,iVar6,uVar1);
          if (lVar10 != 0) {
            uVar7 = *(uint *)(param_2 + 1);
            if (uVar7 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_2,0x10);
              uVar7 = *(uint *)(param_2 + 1);
            }
            *(uint *)(param_2 + 1) = uVar7 + 1;
            lVar3 = *param_2;
            lVar11 = (long)(int)uVar7 * 0x10;
            *(long *)(lVar3 + lVar11) = lVar10;
            *(int *)(lVar3 + 8 + lVar11) = iVar6;
            *(undefined4 *)(lVar3 + 0xc + lVar11) = uVar1;
          }
          lVar15 = lVar15 + 2;
        } while ((int)lVar15 < (int)(((uint)(iVar8 >> 0x1f) >> 0x1e) + iVar8) >> 2);
      }
      goto LAB_100092ac5;
    }
    lVar13 = param_1[6];
  }
  if (0 < *(int *)(lVar13 + 0x14)) {
    lVar15 = 0;
    do {
      lVar10 = *(long *)(param_1[9] + lVar15 * 8);
      if (lVar10 != 0) {
        lVar3 = param_1[7];
        lVar11 = (long)((int)param_1[8] * (int)lVar15);
        iVar6 = *(int *)(lVar11 + 0x20 + lVar3);
        if (3 < *(int *)(lVar11 + 0x24 + lVar3) - iVar6) {
          lVar13 = lVar10 + 8 + (long)iVar6;
          lVar14 = 0;
          do {
            lVar16 = (long)*(int *)(lVar13 + -8 + lVar14 * 4);
            if (lVar16 != -1) {
              uVar1 = *(undefined4 *)(lVar13 + -4 + lVar14 * 4);
              uVar2 = *(undefined4 *)(lVar13 + lVar14 * 4);
              pcVar9 = (char *)(**(code **)(*param_1 + 0x90))(param_1,uVar1,uVar2);
              iVar6 = _strcmp(pcVar9,"hkClass");
              if (iVar6 == 0) {
                uVar7 = *(uint *)(param_2 + 1);
                if (uVar7 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,param_2,0x10);
                  uVar7 = *(uint *)(param_2 + 1);
                }
                *(uint *)(param_2 + 1) = uVar7 + 1;
                lVar4 = *param_2;
                lVar12 = (long)(int)uVar7 * 0x10;
                *(long *)(lVar4 + lVar12) = lVar16 + lVar10;
                *(undefined4 *)(lVar4 + 8 + lVar12) = uVar1;
                *(undefined4 *)(lVar4 + 0xc + lVar12) = uVar2;
              }
            }
            lVar14 = lVar14 + 3;
            iVar6 = *(int *)(lVar3 + 0x24 + lVar11) - *(int *)(lVar3 + 0x20 + lVar11);
          } while ((int)lVar14 < (int)(((uint)(iVar6 >> 0x1f) >> 0x1e) + iVar6) >> 2);
          lVar13 = param_1[6];
        }
      }
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < *(int *)(lVar13 + 0x14));
  }
LAB_100092ac5:
  if (0 < (int)param_2[1]) {
    iVar6 = 0;
    lVar13 = 0;
    do {
      uVar5 = *(undefined8 *)(*param_2 + lVar13);
      pcVar9 = (char *)FUN_10080e230(uVar5);
      iVar8 = _strcmp(pcVar9,"hctAttributeDescription");
      if ((iVar8 == 0) && (lVar15 = FUN_10080e550(uVar5,"enum"), *(long *)(lVar15 + 8) == 0)) {
        *(undefined **)(lVar15 + 8) = &DAT_103b87ed0;
      }
      lVar13 = lVar13 + 0x10;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_2[1]);
  }
  return;
}

