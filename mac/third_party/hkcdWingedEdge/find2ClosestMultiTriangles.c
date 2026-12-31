// hkcdWingedEdge::find2ClosestMultiTriangles(hkcdWingedEdge&, hkcdWingedEdge&, hkVector4f&, hkcdWingedEdge::Triangle*&, hkcdWingedEdge::Triangle*&)  macOS 0x10000e3f0

void FUN_10000e3f0(long param_1,long param_2,float *param_3,long *param_4,undefined8 *param_5)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_3c;
  float local_38;
  float local_34;
  
  local_34 = 0.0;
  local_38 = 1.0;
  local_3c = 0.5;
  iVar2 = *(int *)(param_1 + 0x10);
  fVar16 = 3.40282e+38;
  fVar5 = 0.0;
LAB_10000e480:
  do {
    pfVar4 = (float *)((long)iVar2 * 0x80 + param_1 + 0x1108);
    do {
      pfVar3 = pfVar4;
      if (iVar2 < 1) {
        pfVar4 = (float *)*param_4;
        fVar10 = *pfVar4;
        *param_3 = fVar10 * fVar5;
        fVar14 = pfVar4[1];
        param_3[1] = fVar14 * fVar5;
        fVar12 = pfVar4[2];
        param_3[2] = fVar12 * fVar5;
        fVar11 = pfVar4[3];
        param_3[3] = fVar5 * fVar11;
        pfVar4 = (float *)*param_5;
        fVar13 = *pfVar4 * 0.0 + fVar10 * fVar5;
        *param_3 = fVar13;
        fVar10 = pfVar4[1] * 0.0 + fVar14 * fVar5;
        param_3[1] = fVar10;
        fVar14 = pfVar4[2] * 0.0 + fVar12 * fVar5;
        param_3[2] = fVar14;
        param_3[3] = pfVar4[3] * 0.0 + fVar5 * fVar11;
        fVar14 = fVar14 * fVar14 + fVar10 * fVar10 + fVar13 * fVar13;
        fVar5 = 0.0;
        fVar10 = 0.0;
        if (0.0 < fVar14) {
          fVar12 = fVar14 * 0.5;
          fVar10 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
          fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar12 * fVar10;
          fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar12 * fVar10;
          fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar12 * fVar10;
        }
        *param_3 = fVar10 * *param_3;
        param_3[1] = fVar10 * param_3[1];
        param_3[2] = fVar10 * param_3[2];
        param_3[3] = fVar10 * param_3[3];
        fVar10 = 0.0;
        if (0.0 <= fVar16) {
          fVar10 = fVar16;
        }
        if (0.0 < fVar10) {
          fVar5 = SQRT(fVar10);
        }
        param_3[3] = fVar5;
        return;
      }
      iVar2 = iVar2 + -1;
      fVar10 = pfVar3[-6];
      pfVar4 = pfVar3 + -0x20;
      fVar14 = fVar10 * fVar10;
    } while (fVar16 < fVar14);
    iVar8 = *(int *)(param_2 + 0x10) + -1;
  } while (iVar8 < 1);
  pfVar1 = &local_34;
  if (fVar10 <= 1.1920929e-07) {
    pfVar1 = &local_3c;
  }
  fVar12 = fVar16;
  fVar11 = fVar5;
LAB_10000e4df:
  lVar9 = (long)iVar8;
  if (1.1920929e-07 < fVar10) {
    pfVar7 = (float *)(lVar9 * 0x80 + param_2 + 0x1100);
    do {
      iVar8 = (int)lVar9;
      fVar13 = pfVar7[0x1c];
      fVar16 = fVar13 * fVar13;
      if ((fVar16 <= fVar12) &&
         (fVar15 = *pfVar4 * pfVar7[2] + pfVar3[-0x21] * pfVar7[1] + pfVar3[-0x22] * *pfVar7,
         -0.5 <= fVar15)) {
        fVar17 = fVar10 - fVar13 * fVar15;
        if (fVar17 <= 1.1920929e-07) {
          fVar5 = *pfVar1;
        }
        else {
          fVar16 = fVar13 - fVar10 * fVar15;
          if (fVar16 <= 1.1920929e-07) {
            pfVar6 = &local_38;
            if (fVar13 <= 0.0) {
              pfVar6 = &local_3c;
            }
            fVar5 = *pfVar6;
            if (fVar13 <= 0.0) {
              fVar16 = -(fVar15 * fVar15);
            }
            else {
              fVar16 = fVar14;
            }
          }
          else {
            if (fVar17 <= fVar16) {
              fVar5 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                             0x7f000000U - (int)fVar16);
              fVar5 = (2.0 - fVar16 * fVar5) * fVar5;
              fVar5 = (2.0 - fVar16 * fVar5) * fVar5;
              fVar17 = fVar17 * (2.0 - fVar16 * fVar5) * fVar5;
              fVar5 = fVar15 * fVar17 + 1.0;
              fVar16 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                              0x7f000000U - (int)fVar5);
              fVar16 = (2.0 - fVar5 * fVar16) * fVar16;
              fVar16 = (2.0 - fVar5 * fVar16) * fVar16;
              fVar16 = (2.0 - fVar5 * fVar16) * fVar16;
              fVar5 = fVar17 * fVar16;
              fVar16 = fVar13 * fVar16;
              fVar17 = fVar17 * fVar16;
            }
            else {
              fVar5 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                             0x7f000000U - (int)fVar17);
              fVar5 = (2.0 - fVar17 * fVar5) * fVar5;
              fVar5 = (2.0 - fVar17 * fVar5) * fVar5;
              fVar16 = fVar16 * (2.0 - fVar17 * fVar5) * fVar5;
              fVar13 = fVar15 * fVar16 + 1.0;
              fVar5 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                             0x7f000000U - (int)fVar13);
              fVar5 = (2.0 - fVar13 * fVar5) * fVar5;
              fVar5 = (2.0 - fVar13 * fVar5) * fVar5;
              fVar5 = (2.0 - fVar13 * fVar5) * fVar5;
              fVar17 = fVar10 * fVar5;
              fVar16 = fVar16 * fVar17;
            }
            fVar17 = fVar15 * fVar16 + fVar17;
            fVar16 = (1.0 - fVar15 * fVar15) * fVar16 * fVar16 + fVar17 * fVar17;
          }
        }
        if (fVar16 < fVar12) goto LAB_10000eb7a;
      }
      lVar9 = lVar9 + -1;
      pfVar7 = pfVar7 + -0x20;
      if ((int)lVar9 < 1) {
        fVar16 = fVar12;
        fVar5 = fVar11;
        goto LAB_10000e480;
      }
    } while( true );
  }
  pfVar7 = (float *)(lVar9 * 0x80 + param_2 + 0x1100);
  do {
    iVar8 = (int)lVar9;
    fVar16 = pfVar7[0x1c];
    if ((fVar16 * fVar16 <= fVar12) &&
       (fVar13 = *pfVar4 * pfVar7[2] + pfVar3[-0x21] * pfVar7[1] + pfVar3[-0x22] * *pfVar7,
       -0.5 <= fVar13)) {
      fVar15 = fVar10 - fVar16 * fVar13;
      if (fVar15 <= 1.1920929e-07) {
        fVar5 = *pfVar1;
LAB_10000e6cf:
        fVar16 = -(fVar13 * fVar13);
      }
      else {
        fVar17 = fVar16 - fVar10 * fVar13;
        if (fVar17 <= 1.1920929e-07) {
          pfVar6 = &local_38;
          if (fVar16 <= 0.0) {
            pfVar6 = &local_3c;
          }
          fVar5 = *pfVar6;
          if (fVar16 <= 0.0) goto LAB_10000e6cf;
          fVar16 = fVar14;
        }
        else {
          if (fVar15 <= fVar17) {
            fVar5 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                           0x7f000000U - (int)fVar17);
            fVar5 = (2.0 - fVar17 * fVar5) * fVar5;
            fVar5 = (2.0 - fVar17 * fVar5) * fVar5;
            fVar15 = fVar15 * (2.0 - fVar17 * fVar5) * fVar5;
            fVar5 = fVar13 * fVar15 + 1.0;
            fVar17 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                            0x7f000000U - (int)fVar5);
            fVar17 = (2.0 - fVar5 * fVar17) * fVar17;
            fVar17 = (2.0 - fVar5 * fVar17) * fVar17;
            fVar17 = (2.0 - fVar5 * fVar17) * fVar17;
            fVar5 = fVar15 * fVar17;
            fVar17 = fVar16 * fVar17;
            fVar15 = fVar15 * fVar17;
          }
          else {
            fVar5 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                           0x7f000000U - (int)fVar15);
            fVar5 = (2.0 - fVar15 * fVar5) * fVar5;
            fVar5 = (2.0 - fVar15 * fVar5) * fVar5;
            fVar17 = fVar17 * (2.0 - fVar15 * fVar5) * fVar5;
            fVar16 = fVar13 * fVar17 + 1.0;
            fVar5 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                           0x7f000000U - (int)fVar16);
            fVar5 = (2.0 - fVar16 * fVar5) * fVar5;
            fVar5 = (2.0 - fVar16 * fVar5) * fVar5;
            fVar5 = (2.0 - fVar16 * fVar5) * fVar5;
            fVar15 = fVar10 * fVar5;
            fVar17 = fVar17 * fVar15;
          }
          fVar15 = fVar13 * fVar17 + fVar15;
          fVar16 = (1.0 - fVar13 * fVar13) * fVar17 * fVar17 + fVar15 * fVar15;
        }
      }
      if (fVar16 < fVar12) break;
    }
    lVar9 = lVar9 + -1;
    pfVar7 = pfVar7 + -0x20;
    if ((int)lVar9 < 1) {
      fVar16 = fVar12;
      fVar5 = fVar11;
      goto LAB_10000e480;
    }
  } while( true );
LAB_10000eb7a:
  *param_4 = (long)(pfVar3 + -0x22);
  *param_5 = pfVar7;
  iVar8 = iVar8 + -1;
  fVar12 = fVar16;
  fVar11 = fVar5;
  if (iVar8 < 1) goto LAB_10000e480;
  goto LAB_10000e4df;
}

