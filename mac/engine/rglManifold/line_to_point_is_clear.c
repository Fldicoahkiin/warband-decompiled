// rglManifold::line_to_point_is_clear(int, rglVec2, int, rglVec2 const&, int, int)  macOS 0x100910db8

undefined8
FUN_100910db8(undefined8 param_1,long *param_2,uint param_3,uint param_4,undefined8 *param_5,
             int param_6)

{
  ulong uVar1;
  float fVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint3 uVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  uint local_48;
  uint local_44 [3];
  undefined1 local_35;
  
  fVar23 = (float)((ulong)param_1 >> 0x20);
  fVar22 = (float)param_1;
  local_35 = 1;
  local_48 = param_3;
  local_44[0] = param_4;
  cVar8 = FUN_1009108ec(param_2,&local_48,local_44);
  if (cVar8 == '\0') {
    uVar12 = 0;
  }
  else {
    uVar9 = local_44[0] | local_48;
    uVar10 = (ulong)uVar9;
    if ((int)uVar9 < 0) {
      local_48 = 0xffffffff;
    }
    else {
      fVar25 = (float)*param_5 - fVar22;
      fVar26 = (float)((ulong)*param_5 >> 0x20) - fVar23;
      uVar6 = (uint3)(uVar9 >> 8);
      if (fVar26 * fVar26 + fVar25 * fVar25 < 0.0001) {
        return CONCAT71((uint7)uVar6,1);
      }
      bVar7 = fVar25 < 0.001;
      uVar10 = (ulong)CONCAT31(uVar6,bVar7);
      if (((0 < param_6) && (local_48 != local_44[0])) && (-1 < (int)local_48)) {
        lVar4 = param_2[3];
        fVar30 = fVar26;
        if (-0.001 >= fVar25 || !bVar7) {
          fVar30 = fVar25;
        }
        iVar15 = 0;
        iVar17 = -1;
        uVar14 = 0;
        do {
          iVar15 = iVar15 + 1;
          lVar16 = (long)(int)local_48;
          uVar10 = lVar16 * 0x10;
          iVar3 = *(int *)(lVar4 + lVar16 * 0x90);
          lVar20 = lVar16 * 0x90 + lVar4 + 0x14;
          iVar18 = -1;
          uVar13 = 0;
          do {
            while( true ) {
              if ((long)iVar3 <= (long)uVar13) {
                iVar21 = -1;
                goto LAB_10091100d;
              }
              if (*(int *)(lVar20 + uVar13 * 4) != iVar17) break;
LAB_100910f0f:
              uVar13 = uVar13 + 1;
            }
            lVar19 = (long)*(int *)(lVar20 + -0x10 + uVar13 * 4);
            lVar5 = *param_2;
            uVar1 = uVar13 + 1;
            iVar21 = (int)uVar1;
            lVar11 = (long)*(int *)(lVar16 * 0x90 + lVar4 + 4 +
                                   (long)(int)((long)((ulong)(uint)(iVar21 >> 0x1f) << 0x20 |
                                                     uVar1 & 0xffffffff) % (long)iVar3) * 4);
            fVar29 = *(float *)(lVar5 + lVar19 * 0x24);
            fVar2 = *(float *)(lVar5 + 4 + lVar19 * 0x24);
            fVar28 = *(float *)(lVar5 + lVar11 * 0x24) - fVar29;
            fVar27 = *(float *)(lVar5 + 4 + lVar11 * 0x24) - fVar2;
            fVar24 = (fVar26 * (fVar22 - fVar29) - fVar25 * (fVar23 - fVar2)) /
                     (fVar26 * fVar28 - fVar25 * fVar27);
            if (-0.001 < fVar25 && bVar7) {
              fVar29 = fVar2 - fVar23;
            }
            else {
              fVar29 = fVar29 - fVar22;
              fVar27 = fVar28;
            }
            fVar29 = (fVar27 * fVar24 + fVar29) / fVar30;
            uVar10 = lVar11 * 9 & 0xffffffffffffff00;
            if (((1.0 < fVar29) || (0.93 < fVar24 || fVar24 < 0.07)) || (fVar29 < 0.0)) {
              iVar21 = iVar18;
              if (-0.1 <= fVar29) {
                iVar21 = (int)uVar13;
              }
              if (0.93 >= fVar24 && fVar24 >= 0.07) {
                iVar18 = iVar21;
              }
              goto LAB_100910f0f;
            }
            uVar13 = uVar1;
          } while (iVar21 == 0);
          iVar21 = iVar21 + -1;
LAB_10091100d:
          if (iVar18 < 0) {
            iVar18 = iVar21;
          }
          if (-1 < iVar21) {
            iVar18 = iVar21;
          }
          if (iVar18 < 0) {
LAB_100911059:
            uVar14 = CONCAT71((int7)(uVar13 >> 8),1);
          }
          else {
            uVar10 = (ulong)iVar18;
            lVar16 = lVar16 * 0x90 + lVar4;
            iVar17 = *(int *)(lVar16 + 0x14 + uVar10 * 4);
            uVar9 = *(uint *)(lVar16 + 0x28 + uVar10 * 4);
            uVar13 = (ulong)uVar9;
            if ((int)uVar9 < 0) goto LAB_100911059;
            if (*(float *)(lVar16 + 0x38 + uVar10 * 4) <= 100.0) {
              local_48 = uVar9;
            }
            else {
              uVar14 = CONCAT71((uint7)(uint3)(uVar9 >> 8),1);
            }
          }
        } while (((iVar15 < param_6) && (uVar10 = uVar14 & 0xffffff01, (uVar14 & 1) == 0)) &&
                ((local_48 != local_44[0] && (-1 < (int)local_48))));
      }
    }
    uVar12 = CONCAT71((int7)(uVar10 >> 8),local_48 == local_44[0]);
  }
  return uVar12;
}

