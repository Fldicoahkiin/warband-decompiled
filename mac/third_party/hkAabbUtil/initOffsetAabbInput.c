// hkAabbUtil::initOffsetAabbInput(hkMotionState const*, hkAabbUtil::OffsetAabbInput&)  macOS 0x100804f60

void FUN_100804f60(long param_1,long *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  *param_2 = param_1;
  FUN_100804610(param_2 + 0x2c,param_1);
  fVar6 = (*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
  local_38 = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x60)) * fVar6 +
             *(float *)(param_1 + 0x60);
  fStack_34 = (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 100)) * fVar6 +
              *(float *)(param_1 + 100);
  fStack_30 = (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68)) * fVar6 +
              *(float *)(param_1 + 0x68);
  fVar7 = (*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x6c)) * fVar6 +
          *(float *)(param_1 + 0x6c);
  fVar8 = fVar7 * fVar7 + fStack_30 * fStack_30 + fStack_34 * fStack_34 + local_38 * local_38;
  fVar9 = fVar8 * 0.5;
  fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
  fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
  fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
  fStack_2c = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
  local_38 = fStack_2c * local_38;
  fStack_34 = fStack_2c * fStack_34;
  fStack_30 = fStack_2c * fStack_30;
  fStack_2c = fStack_2c * fVar7;
  FUN_1008061a0(param_2 + 0x24,&local_38);
  fVar8 = *(float *)(param_1 + 0x54);
  fVar7 = *(float *)(param_1 + 0x44);
  fVar9 = *(float *)(param_1 + 0x58);
  fVar13 = *(float *)(param_1 + 0x48);
  fVar15 = *(float *)(param_1 + 0x5c);
  fVar10 = *(float *)(param_1 + 0x4c);
  fVar17 = (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40)) * fVar6 +
           *(float *)(param_1 + 0x40);
  *(float *)(param_2 + 0x2a) = fVar17;
  fVar18 = (fVar8 - fVar7) * fVar6 + *(float *)(param_1 + 0x44);
  *(float *)((long)param_2 + 0x154) = fVar18;
  fVar13 = (fVar9 - fVar13) * fVar6 + *(float *)(param_1 + 0x48);
  *(float *)(param_2 + 0x2b) = fVar13;
  fVar15 = (fVar15 - fVar10) * fVar6 + *(float *)(param_1 + 0x4c);
  *(float *)((long)param_2 + 0x15c) = fVar15;
  fVar8 = *(float *)(param_1 + 0x80);
  fVar7 = *(float *)(param_1 + 0x84);
  fVar9 = *(float *)(param_1 + 0x88);
  *(float *)(param_2 + 0x2a) =
       fVar17 - (*(float *)(param_2 + 0x28) * fVar9 +
                *(float *)(param_2 + 0x26) * fVar7 + *(float *)(param_2 + 0x24) * fVar8);
  *(float *)((long)param_2 + 0x154) =
       fVar18 - (*(float *)((long)param_2 + 0x144) * fVar9 +
                *(float *)((long)param_2 + 0x134) * fVar7 +
                *(float *)((long)param_2 + 0x124) * fVar8);
  *(float *)(param_2 + 0x2b) =
       fVar13 - (*(float *)(param_2 + 0x29) * fVar9 +
                *(float *)(param_2 + 0x27) * fVar7 + *(float *)(param_2 + 0x25) * fVar8);
  *(float *)((long)param_2 + 0x15c) =
       fVar15 - (fVar9 * *(float *)((long)param_2 + 0x14c) +
                fVar7 * *(float *)((long)param_2 + 0x13c) + fVar8 * *(float *)((long)param_2 + 300))
  ;
  fVar8 = *(float *)(param_1 + 0x5c);
  if ((fVar8 != 0.0) || (NAN(fVar8))) {
    fVar7 = *(float *)(param_1 + 0x9c);
    if (fVar7 <= 0.3926991) {
      fVar7 = 1.0 - fVar7 * fVar7 * 0.5;
      fVar8 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                     0x7f000000U - (int)fVar7);
      fVar8 = (2.0 - fVar7 * fVar8) * fVar8;
      fVar8 = (2.0 - fVar7 * fVar8) * fVar8;
      fVar8 = (2.0 - fVar7 * fVar8) * fVar8;
      param_2[2] = param_2[0x24];
      param_2[3] = param_2[0x25];
      param_2[4] = param_2[0x26];
      param_2[5] = param_2[0x27];
      param_2[6] = param_2[0x28];
      param_2[7] = param_2[0x29];
      param_2[8] = param_2[0x2a];
      param_2[9] = param_2[0x2b];
    }
    else {
      fVar9 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                     0x7f000000U - (int)fVar8);
      fVar9 = (2.0 - fVar8 * fVar9) * fVar9;
      fVar9 = (2.0 - fVar8 * fVar9) * fVar9;
      fVar9 = (2.0 - fVar8 * fVar9) * fVar9;
      if (0.7853982 < fVar7) {
        fVar7 = (fVar7 + 0.3926991) * 2.5464787;
        *(undefined4 *)(param_2 + 0x22) = 0;
        fVar8 = 1.0;
        if (fVar7 <= 1.0) {
          return;
        }
        fVar13 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                        0x7f000000U - (int)fVar7);
        fVar13 = (2.0 - fVar7 * fVar13) * fVar13;
        fVar13 = (2.0 - fVar7 * fVar13) * fVar13;
        iVar3 = 0;
        while( true ) {
          fVar15 = *(float *)(param_1 + 0x4c);
          lVar4 = (long)iVar3;
          lVar5 = lVar4 * 0x40;
          *(int *)(param_2 + 0x22) = iVar3 + 1;
          fVar16 = (((2.0 - fVar7 * fVar13) * fVar13 * fVar8 * fVar9 + fVar15) -
                   *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
          local_38 = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x60)) * fVar16 +
                     *(float *)(param_1 + 0x60);
          fStack_34 = (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 100)) * fVar16 +
                      *(float *)(param_1 + 100);
          fStack_30 = (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68)) * fVar16 +
                      *(float *)(param_1 + 0x68);
          fVar10 = (*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x6c)) * fVar16 +
                   *(float *)(param_1 + 0x6c);
          fVar15 = fVar10 * fVar10 +
                   fStack_30 * fStack_30 + fStack_34 * fStack_34 + local_38 * local_38;
          fVar6 = fVar15 * 0.5;
          fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
          fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar6 * fVar15;
          fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar6 * fVar15;
          fStack_2c = fVar15 * 1.5 - fVar15 * fVar15 * fVar6 * fVar15;
          local_38 = fStack_2c * local_38;
          fStack_34 = fStack_2c * fStack_34;
          fStack_30 = fStack_2c * fStack_30;
          fStack_2c = fStack_2c * fVar10;
          FUN_1008061a0(param_2 + lVar4 * 8 + 2,&local_38);
          fVar15 = *(float *)(param_1 + 0x54);
          fVar10 = *(float *)(param_1 + 0x44);
          fVar6 = *(float *)(param_1 + 0x58);
          fVar17 = *(float *)(param_1 + 0x48);
          fVar18 = *(float *)(param_1 + 0x5c);
          fVar19 = *(float *)(param_1 + 0x4c);
          fVar11 = (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40)) * fVar16 +
                   *(float *)(param_1 + 0x40);
          *(float *)(param_2 + lVar4 * 8 + 8) = fVar11;
          fVar12 = (fVar15 - fVar10) * fVar16 + *(float *)(param_1 + 0x44);
          *(float *)((long)param_2 + lVar5 + 0x44) = fVar12;
          fVar14 = (fVar6 - fVar17) * fVar16 + *(float *)(param_1 + 0x48);
          *(float *)(param_2 + lVar4 * 8 + 9) = fVar14;
          *(float *)((long)param_2 + lVar5 + 0x4c) =
               (fVar18 - fVar19) * fVar16 + *(float *)(param_1 + 0x4c);
          fVar15 = *(float *)(param_1 + 0x80);
          fVar10 = *(float *)(param_1 + 0x84);
          fVar6 = *(float *)(param_1 + 0x88);
          fVar17 = *(float *)((long)param_2 + lVar5 + 0x14);
          fVar18 = *(float *)(param_2 + lVar4 * 8 + 3);
          fVar19 = *(float *)((long)param_2 + lVar5 + 0x24);
          fVar16 = *(float *)(param_2 + lVar4 * 8 + 5);
          fVar1 = *(float *)((long)param_2 + lVar5 + 0x34);
          fVar2 = *(float *)(param_2 + lVar4 * 8 + 7);
          *(float *)(param_2 + lVar4 * 8 + 8) =
               fVar11 - (*(float *)(param_2 + lVar4 * 8 + 6) * fVar6 +
                        *(float *)(param_2 + lVar4 * 8 + 4) * fVar10 +
                        *(float *)(param_2 + lVar4 * 8 + 2) * fVar15);
          *(float *)((long)param_2 + lVar5 + 0x44) =
               fVar12 - (fVar1 * fVar6 + fVar19 * fVar10 + fVar17 * fVar15);
          *(float *)(param_2 + lVar4 * 8 + 9) =
               fVar14 - (fVar6 * fVar2 + fVar10 * fVar16 + fVar15 * fVar18);
          *(undefined4 *)((long)param_2 + lVar5 + 0x4c) = 0x3f8a8c15;
          fVar8 = fVar8 + 2.0;
          if (fVar7 <= fVar8) break;
          iVar3 = (int)param_2[0x22];
        }
        return;
      }
      fVar8 = ((fVar9 * 0.5 + *(float *)(param_1 + 0x4c)) - *(float *)(param_1 + 0x4c)) * fVar8;
      local_38 = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x60)) * fVar8 +
                 *(float *)(param_1 + 0x60);
      fStack_34 = (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 100)) * fVar8 +
                  *(float *)(param_1 + 100);
      fStack_30 = (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68)) * fVar8 +
                  *(float *)(param_1 + 0x68);
      fVar13 = (*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x6c)) * fVar8 +
               *(float *)(param_1 + 0x6c);
      fVar9 = fVar13 * fVar13 + fStack_30 * fStack_30 + fStack_34 * fStack_34 + local_38 * local_38;
      fVar15 = fVar9 * 0.5;
      fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
      fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar15 * fVar9;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar15 * fVar9;
      fStack_2c = fVar9 * 1.5 - fVar9 * fVar9 * fVar15 * fVar9;
      local_38 = fStack_2c * local_38;
      fStack_34 = fStack_2c * fStack_34;
      fStack_30 = fStack_2c * fStack_30;
      fStack_2c = fStack_2c * fVar13;
      FUN_1008061a0(param_2 + 2,&local_38);
      fVar9 = *(float *)(param_1 + 0x54);
      fVar13 = *(float *)(param_1 + 0x44);
      fVar15 = *(float *)(param_1 + 0x58);
      fVar10 = *(float *)(param_1 + 0x48);
      fVar6 = *(float *)(param_1 + 0x5c);
      fVar17 = *(float *)(param_1 + 0x4c);
      fVar18 = (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40)) * fVar8 +
               *(float *)(param_1 + 0x40);
      *(float *)(param_2 + 8) = fVar18;
      fVar19 = (fVar9 - fVar13) * fVar8 + *(float *)(param_1 + 0x44);
      *(float *)((long)param_2 + 0x44) = fVar19;
      fVar15 = (fVar15 - fVar10) * fVar8 + *(float *)(param_1 + 0x48);
      *(float *)(param_2 + 9) = fVar15;
      fVar10 = (fVar6 - fVar17) * fVar8 + *(float *)(param_1 + 0x4c);
      *(float *)((long)param_2 + 0x4c) = fVar10;
      fVar8 = *(float *)(param_1 + 0x80);
      fVar9 = *(float *)(param_1 + 0x84);
      fVar13 = *(float *)(param_1 + 0x88);
      *(float *)(param_2 + 8) =
           fVar18 - (*(float *)(param_2 + 6) * fVar13 +
                    *(float *)(param_2 + 4) * fVar9 + *(float *)(param_2 + 2) * fVar8);
      *(float *)((long)param_2 + 0x44) =
           fVar19 - (*(float *)((long)param_2 + 0x34) * fVar13 +
                    *(float *)((long)param_2 + 0x24) * fVar9 +
                    *(float *)((long)param_2 + 0x14) * fVar8);
      *(float *)(param_2 + 9) =
           fVar15 - (*(float *)(param_2 + 7) * fVar13 +
                    *(float *)(param_2 + 5) * fVar9 + *(float *)(param_2 + 3) * fVar8);
      *(float *)((long)param_2 + 0x4c) =
           fVar10 - (fVar13 * *(float *)((long)param_2 + 0x3c) +
                    fVar9 * *(float *)((long)param_2 + 0x2c) +
                    fVar8 * *(float *)((long)param_2 + 0x1c));
      fVar7 = 1.0 - fVar7 * fVar7 * 0.25 * 0.5;
      fVar8 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                     0x7f000000U - (int)fVar7);
      fVar8 = (2.0 - fVar7 * fVar8) * fVar8;
      fVar8 = (2.0 - fVar7 * fVar8) * fVar8;
      fVar8 = (2.0 - fVar7 * fVar8) * fVar8;
    }
    *(float *)((long)param_2 + 0x4c) = fVar8;
    *(undefined4 *)(param_2 + 0x22) = 1;
  }
  else {
    *(undefined4 *)(param_2 + 0x22) = 0;
  }
  return;
}

