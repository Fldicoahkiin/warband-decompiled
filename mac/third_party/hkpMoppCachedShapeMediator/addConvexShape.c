// hkpMoppCachedShapeMediator::addConvexShape(hkpConvexShape const*, unsigned int, hkpMoppSplittingPlaneDirection const*, int)  macOS 0x1007694c0

void FUN_1007694c0(long param_1,long *param_2,undefined4 param_3,long param_4,int param_5)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  uVar12 = iVar5 * 0x10 + 0x7fU & 0xffffff80;
  if ((int)uVar12 <= *(int *)((long)pvVar7 + 0x10)) {
    pfVar8 = *(float **)((long)pvVar7 + 0x18);
    uVar1 = (long)pfVar8 + (long)(int)uVar12;
    if (uVar1 <= *(ulong *)((long)pvVar7 + 0x20)) {
      *(ulong *)((long)pvVar7 + 0x18) = uVar1;
      goto LAB_10076953e;
    }
  }
  pfVar8 = (float *)FUN_1008137f0(pvVar7);
LAB_10076953e:
  (**(code **)(*param_2 + 0x70))(param_2);
  uVar6 = *(uint *)(param_1 + 0x18);
  if (uVar6 == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x10,0x6c);
    uVar6 = *(uint *)(param_1 + 0x18);
  }
  *(uint *)(param_1 + 0x18) = uVar6 + 1;
  lVar4 = *(long *)(param_1 + 0x10);
  lVar9 = (long)(int)uVar6 * 0x6c;
  *(undefined4 *)(lVar4 + lVar9) = param_3;
  if (0 < param_5) {
    if (iVar5 < 1) {
      lVar9 = lVar4 + 8 + lVar9;
      do {
        *(undefined8 *)(lVar9 + -4) = 0;
        lVar9 = lVar9 + 8;
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
    else {
      lVar13 = 0;
      do {
        lVar10 = lVar13 * 0x20;
        fVar2 = *(float *)(param_4 + 4 + lVar10);
        fVar3 = *(float *)(param_4 + 8 + lVar10);
        fVar15 = pfVar8[2] * fVar3 + pfVar8[1] * fVar2 + *pfVar8 * *(float *)(param_4 + lVar10);
        fVar16 = fVar15 - pfVar8[3];
        fVar15 = fVar15 + pfVar8[3];
        pfVar11 = pfVar8 + 7;
        iVar14 = iVar5 + -1;
        if (1 < iVar5) {
          do {
            fVar17 = pfVar11[-1] * fVar3 +
                     pfVar11[-2] * fVar2 + pfVar11[-3] * *(float *)(param_4 + lVar10);
            fVar18 = fVar17 - *pfVar11;
            fVar17 = fVar17 + *pfVar11;
            if (fVar16 <= fVar18) {
              fVar18 = fVar16;
            }
            fVar16 = fVar18;
            if (fVar17 <= fVar15) {
              fVar17 = fVar15;
            }
            fVar15 = fVar17;
            iVar14 = iVar14 + -1;
            pfVar11 = pfVar11 + 4;
          } while (iVar14 != 0);
        }
        *(float *)(lVar4 + lVar9 + 4 + lVar13 * 8) = fVar16;
        *(float *)(lVar4 + lVar9 + 8 + lVar13 * 8) = fVar15;
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 != param_5);
    }
  }
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar7 + 0x10) < (int)uVar12) ||
      ((long)(int)uVar12 + (long)pfVar8 != *(long *)((long)pvVar7 + 0x18))) ||
     (*(float **)((long)pvVar7 + 0x28) == pfVar8)) {
    FUN_100813ba0(pvVar7,pfVar8);
    return;
  }
  *(float **)((long)pvVar7 + 0x18) = pfVar8;
  return;
}

