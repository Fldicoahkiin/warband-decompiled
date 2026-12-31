// FUN_1008a9ca0  macOS 0x1008a9ca0

void FUN_1008a9ca0(long *param_1,long *param_2,long *param_3,undefined8 param_4,long *param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  long lVar19;
  
  uVar7 = 0;
  iVar8 = (int)param_2[1];
  if ((long)(int)param_1[1] != 0) {
    piVar9 = (int *)*param_1;
    piVar5 = (int *)*param_2;
    piVar16 = piVar5 + iVar8;
    piVar18 = piVar9 + (long)(int)param_1[1] * 4;
    piVar14 = piVar5 + iVar8;
    do {
      if ((piVar5 == piVar16) || (*piVar9 != *piVar5)) {
        piVar5 = (int *)*param_2;
LAB_1008a9d40:
        if (piVar14 != piVar5) goto code_r0x0001008a9d45;
        (**(code **)(**(long **)(piVar9 + 2) + 0x48))(*(long **)(piVar9 + 2),param_7);
        uVar7 = (long)piVar9 - *param_1;
        lVar15 = param_1[1];
        *(int *)(param_1 + 1) = (int)lVar15 + -1;
        iVar8 = (((int)lVar15 + -1) - ((uint)(uVar7 >> 4) & 0xfffffff)) * 0x10;
        if (0 < iVar8) {
          lVar15 = *param_1 + 0x10 + (long)(int)(uVar7 >> 4) * 0x10;
          lVar11 = 0;
          do {
            *(undefined8 *)(lVar15 + -0x10 + lVar11) = *(undefined8 *)(lVar15 + lVar11);
            lVar11 = lVar11 + 8;
          } while ((int)lVar11 < iVar8);
        }
        piVar9 = piVar9 + -4;
        piVar18 = piVar18 + -4;
        piVar5 = piVar16;
        goto LAB_1008a9dcc;
      }
      piVar5 = piVar5 + 1;
LAB_1008a9dcc:
      piVar9 = piVar9 + 4;
    } while (piVar9 != piVar18);
    iVar8 = (int)param_2[1];
    uVar7 = (ulong)*(uint *)(param_1 + 1);
  }
  if ((iVar8 != (int)uVar7) && (iVar8 != 0)) {
    uVar1 = *param_8;
    piVar5 = (int *)*param_1;
    piVar16 = (int *)*param_2;
    piVar9 = piVar5 + (long)(int)uVar7 * 4;
    lVar15 = (long)iVar8 << 2;
    piVar14 = piVar5;
    do {
      if ((piVar5 == piVar9) || (*piVar5 != *piVar16)) {
        iVar8 = (int)uVar7;
        iVar17 = iVar8 + 1;
        iVar12 = (int)((ulong)((long)piVar16 - *param_2) >> 2);
        uVar10 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
        if ((int)uVar10 <= iVar8) {
          iVar3 = uVar10 * 2;
          if (iVar3 < iVar17) {
            iVar3 = iVar17;
          }
          FUN_1007fb270(&DAT_103b87f60,param_1,iVar3,0x10);
          piVar14 = (int *)*param_1;
        }
        lVar19 = (long)iVar12;
        FUN_10080f170(piVar14 + lVar19 * 4 + 4,piVar14 + lVar19 * 4,(iVar8 - iVar12) * 0x10);
        *(int *)(param_1 + 1) = iVar17;
        lVar11 = *param_1;
        piVar5 = (int *)(lVar11 + lVar19 * 0x10);
        iVar8 = *piVar16;
        uVar6 = (**(code **)(*(long *)*param_8 + 0x30))((long *)*param_8,iVar8,param_8 + 6);
        param_8[1] = uVar6;
        *(int *)(param_8 + 2) = iVar8;
        cVar4 = (**(code **)(*(long *)param_5[3] + 0x38))
                          ((long *)param_5[3],param_5,param_3,param_4,uVar1,*piVar16);
        if (cVar4 == '\0') {
          uVar6 = FUN_1008b6c30();
        }
        else {
          lVar2 = *param_5;
          if ((int)param_5[5] == 0) {
            lVar13 = lVar2 + 0x2b0;
          }
          else {
            lVar13 = lVar2 + 0x779;
          }
          uVar6 = (**(code **)(lVar2 + 0xc48 +
                              (ulong)*(byte *)((ulong)*(byte *)(param_8[1] + 0xc) +
                                              (ulong)*(byte *)(*param_3 + 0xc) * 0x23 + lVar13) *
                              0x28))(param_3,param_8 + 1,param_5,param_6);
        }
        *(undefined8 *)(lVar11 + 8 + lVar19 * 0x10) = uVar6;
        *piVar5 = *piVar16;
        piVar14 = (int *)*param_1;
        uVar7 = (ulong)(int)param_1[1];
        piVar9 = piVar14 + uVar7 * 4;
      }
      piVar5 = piVar5 + 4;
      piVar16 = piVar16 + 1;
      lVar15 = lVar15 + -4;
    } while (lVar15 != 0);
  }
  return;
code_r0x0001008a9d45:
  iVar8 = *piVar5;
  piVar5 = piVar5 + 1;
  if (*piVar9 == iVar8) goto LAB_1008a9dcc;
  goto LAB_1008a9d40;
}

