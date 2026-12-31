// hkpMoppCachedShapeMediator::addConvexShape(hkpConvexShape const*, unsigned int, hkpMoppSplittingPlaneDirection const*, int)  Windows 0x6eed10

void __thiscall FUN_006eed10(int param_1,int *param_2,float param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float fStack_40;
  float fStack_3c;
  int iStack_30;
  float *pfStack_2c;
  int iStack_28;
  
  iVar6 = (**(code **)(*param_2 + 0x2c))();
  piVar7 = TlsGetValue(DAT_02dad240);
  pfVar8 = (float *)piVar7[8];
  if ((float *)piVar7[0xb] < pfVar8 + (iVar6 + 1) * 4) {
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x14))((iVar6 + 1) * 0x10);
  }
  else {
    piVar7[8] = (int)(pfVar8 + (iVar6 + 1) * 4);
  }
  (**(code **)(*param_2 + 0x30))(pfVar8);
  if (*(uint *)(param_1 + 0xc) == (*(uint *)(param_1 + 0x10) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 8),0x6c);
  }
  pfVar9 = (float *)(*(int *)(param_1 + 0xc) * 0x6c + *(int *)(param_1 + 8));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  *pfVar9 = param_3;
  if (0 < param_5) {
    iStack_28 = param_5;
    do {
      pfStack_2c = pfVar9 + 2;
      if (iStack_30 < 1) {
        fStack_40 = 0.0;
        fStack_3c = 0.0;
      }
      else {
        fVar1 = param_4[1];
        fVar2 = *param_4;
        fVar3 = param_4[2];
        iVar6 = 1;
        fStack_3c = fVar1 * pfVar8[1] + fVar2 * *pfVar8 + fVar3 * pfVar8[2];
        fStack_40 = fStack_3c - pfVar8[3];
        fStack_3c = pfVar8[3] + fStack_3c;
        if (3 < iStack_30 + -1) {
          iVar11 = (iStack_30 - 5U >> 2) + 1;
          pfVar10 = pfVar8 + 10;
          iVar6 = iVar11 * 4 + 1;
          do {
            fVar4 = pfVar10[-4] * fVar3 + pfVar10[-6] * fVar2 + pfVar10[-5] * fVar1;
            fVar5 = fVar4 - pfVar10[-3];
            fVar4 = pfVar10[-3] + fVar4;
            if (fVar5 < fStack_40) {
              fStack_40 = fVar5;
            }
            if (fStack_3c < fVar4) {
              fStack_3c = fVar4;
            }
            fVar4 = *pfVar10 * fVar3 + pfVar10[-2] * fVar2 + pfVar10[-1] * fVar1;
            fVar5 = fVar4 - pfVar10[1];
            fVar4 = pfVar10[1] + fVar4;
            if (fVar5 < fStack_40) {
              fStack_40 = fVar5;
            }
            if (fStack_3c < fVar4) {
              fStack_3c = fVar4;
            }
            fVar4 = pfVar10[4] * fVar3 + pfVar10[2] * fVar2 + pfVar10[3] * fVar1;
            fVar5 = fVar4 - pfVar10[5];
            fVar4 = pfVar10[5] + fVar4;
            if (fVar5 < fStack_40) {
              fStack_40 = fVar5;
            }
            if (fStack_3c < fVar4) {
              fStack_3c = fVar4;
            }
            fVar4 = pfVar10[8] * fVar3 + pfVar10[6] * fVar2 + pfVar10[7] * fVar1;
            fVar5 = fVar4 - pfVar10[9];
            fVar4 = pfVar10[9] + fVar4;
            if (fVar5 < fStack_40) {
              fStack_40 = fVar5;
            }
            if (fStack_3c < fVar4) {
              fStack_3c = fVar4;
            }
            pfVar10 = pfVar10 + 0x10;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        if (iVar6 < iStack_30) {
          pfVar10 = pfVar8 + iVar6 * 4 + 2;
          iVar6 = iStack_30 - iVar6;
          do {
            fVar4 = fVar3 * *pfVar10 + pfVar10[-2] * fVar2 + pfVar10[-1] * fVar1;
            fVar5 = fVar4 - pfVar10[1];
            fVar4 = pfVar10[1] + fVar4;
            if (fVar5 < fStack_40) {
              fStack_40 = fVar5;
            }
            if (fStack_3c < fVar4) {
              fStack_3c = fVar4;
            }
            pfVar10 = pfVar10 + 4;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      pfVar9[1] = fStack_40;
      param_4 = param_4 + 8;
      iStack_28 = iStack_28 + -1;
      *pfStack_2c = fStack_3c;
      pfVar9 = pfStack_2c;
    } while (iStack_28 != 0);
  }
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = (int)pfVar8;
  if (pfVar8 == (float *)piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(pfVar8);
  }
  return;
}

