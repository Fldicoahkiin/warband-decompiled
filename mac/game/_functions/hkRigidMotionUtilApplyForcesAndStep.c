// _hkRigidMotionUtilApplyForcesAndStep  macOS 0x1007ed180

int FUN_1007ed180(undefined8 param_1,long param_2,float *param_3,long *param_4,int param_5,
                 int param_6)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  float *pfVar3;
  float fVar4;
  long lVar5;
  ushort uVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [24];
  
  iVar10 = 0x7fffffff;
  if (0 < param_5) {
    lVar11 = (long)param_6;
    iVar10 = 0x7fffffff;
    do {
      param_5 = param_5 + -1;
      lVar5 = *param_4;
      fVar12 = (float)((uint)*(ushort *)(lVar5 + 200 + lVar11) << 0x10) *
               (float)((uint)*(ushort *)(lVar5 + 0x132 + lVar11) << 0x10);
      lVar1 = lVar5 + lVar11;
      switch(*(undefined1 *)(lVar5 + 0xc + lVar11)) {
      case 4:
        break;
      case 5:
        goto switchD_1007ed8fe_caseD_5;
      case 6:
        pauVar2 = (undefined1 (*) [16])(lVar1 + 0xe0);
        *(float *)(lVar1 + 0xe0) = *param_3 * fVar12 + *(float *)(lVar1 + 0xe0);
        *(float *)(lVar1 + 0xe4) = param_3[1] * fVar12 + *(float *)(lVar1 + 0xe4);
        *(float *)(lVar1 + 0xe8) = param_3[2] * fVar12 + *(float *)(lVar1 + 0xe8);
        *(float *)(lVar1 + 0xec) = fVar12 * param_3[3] + *(float *)(lVar1 + 0xec);
        fVar12 = *(float *)(param_2 + 8);
        lVar5 = lVar1 + 0x20;
        fVar16 = 1.0 - (float)((uint)*(ushort *)(lVar1 + 0xc4) << 0x10) * fVar12;
        fVar14 = 0.0;
        if (0.0 <= fVar16) {
          fVar14 = fVar16;
        }
        *(float *)(lVar1 + 0xe0) = fVar14 * *(float *)(lVar1 + 0xe0);
        *(float *)(lVar1 + 0xe4) = fVar14 * *(float *)(lVar1 + 0xe4);
        *(float *)(lVar1 + 0xe8) = fVar14 * *(float *)(lVar1 + 0xe8);
        *(float *)(lVar1 + 0xec) = fVar14 * *(float *)(lVar1 + 0xec);
        fVar14 = 1.0 - (float)((uint)*(ushort *)(lVar1 + 0xc6) << 0x10) * fVar12;
        fVar12 = 0.0;
        if (0.0 <= fVar14) {
          fVar12 = fVar14;
        }
        pfVar3 = (float *)(lVar1 + 0xf0);
        *(float *)(lVar1 + 0xf0) = fVar12 * *(float *)(lVar1 + 0xf0);
        *(float *)(lVar1 + 0xf4) = fVar12 * *(float *)(lVar1 + 0xf4);
        *(float *)(lVar1 + 0xf8) = fVar12 * *(float *)(lVar1 + 0xf8);
        *(float *)(lVar1 + 0xfc) = fVar12 * *(float *)(lVar1 + 0xfc);
        FUN_1007fab20(&local_58,lVar5);
        fVar12 = *(float *)(lVar1 + 0xd0);
        fVar14 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                        0x7f000000U - (int)fVar12);
        fVar14 = (2.0 - fVar12 * fVar14) * fVar14;
        fVar14 = (2.0 - fVar12 * fVar14) * fVar14;
        local_58 = (2.0 - fVar12 * fVar14) * fVar14 * local_58;
        fVar12 = *(float *)(lVar1 + 0xd4);
        fVar14 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                        0x7f000000U - (int)fVar12);
        fVar14 = (2.0 - fVar12 * fVar14) * fVar14;
        fVar14 = (2.0 - fVar12 * fVar14) * fVar14;
        local_54 = (2.0 - fVar12 * fVar14) * fVar14 * local_54;
        fVar12 = *(float *)(lVar1 + 0xd8);
        fVar14 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                        0x7f000000U - (int)fVar12);
        fVar14 = (2.0 - fVar12 * fVar14) * fVar14;
        fVar14 = (2.0 - fVar12 * fVar14) * fVar14;
        local_50 = (2.0 - fVar12 * fVar14) * fVar14 * local_50;
        fVar12 = *(float *)(lVar1 + 0xdc);
        fVar14 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                        0x7f000000U - (int)fVar12);
        fVar14 = (2.0 - fVar12 * fVar14) * fVar14;
        fVar14 = (2.0 - fVar12 * fVar14) * fVar14;
        local_4c = (2.0 - fVar12 * fVar14) * fVar14 * local_4c;
        FUN_1007faa50(local_48,lVar5,&local_58);
        FUN_1007eeca0(param_2,pauVar2,pfVar3,lVar5);
        FUN_1007fab20(&local_68,lVar5,local_48);
        local_68 = local_68 * *(float *)(lVar1 + 0xd0);
        local_64 = local_64 * *(float *)(lVar1 + 0xd4);
        local_60 = local_60 * *(float *)(lVar1 + 0xd8);
        local_5c = local_5c * *(float *)(lVar1 + 0xdc);
        FUN_1007faa50(pfVar3,lVar5,&local_68);
        fVar12 = *(float *)(lVar1 + 0xe0);
        fVar14 = *(float *)(lVar1 + 0xe4);
        fVar16 = *(float *)(lVar1 + 0xe8);
        fVar9 = *(float *)(lVar1 + 0xf0);
        fVar13 = *(float *)(lVar1 + 0xf4);
        fVar4 = *(float *)(lVar1 + 0xf8);
        uVar6 = FUN_1007f1350(*(undefined1 *)(lVar1 + 0xca));
        fVar7 = 0.0;
        if (uVar6 != 0) {
          fVar7 = (float)((uint)uVar6 * 0x1000 + 0x3b800000);
        }
        fVar14 = fVar14 * fVar14 + fVar12 * fVar12 + fVar16 * fVar16;
        uVar6 = FUN_1007f1350(*(undefined1 *)(lVar1 + 0xcb));
        fVar12 = 0.0;
        if (uVar6 != 0) {
          fVar12 = (float)((uint)uVar6 * 0x1000 + 0x3b800000);
        }
        fVar16 = fVar9 * fVar9 + fVar13 * fVar13 + fVar4 * fVar4;
        if ((fVar7 * fVar7 < fVar14) || (NAN(fVar14))) {
          fVar9 = 0.0;
          if (0.0 < fVar14) {
            fVar13 = fVar14 * 0.5;
            fVar9 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
            fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar13 * fVar9;
            fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar13 * fVar9;
            fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar13 * fVar9;
          }
          fVar7 = fVar7 * fVar9;
          auVar15._0_4_ = fVar7 * *(float *)*pauVar2;
          auVar15._4_4_ = fVar7 * *(float *)(lVar1 + 0xe4);
          auVar15._8_4_ = fVar7 * *(float *)(lVar1 + 0xe8);
          auVar15._12_4_ = fVar7 * *(float *)(lVar1 + 0xec);
          *pauVar2 = auVar15;
          if (NAN(fVar14)) {
            *(undefined8 *)*pauVar2 = 0x3f800000;
            *(undefined8 *)(lVar1 + 0xe8) = 0;
          }
        }
        if ((fVar12 * fVar12 < fVar16) || (NAN(fVar16))) {
          fVar14 = 0.0;
          if (0.0 < fVar16) {
            fVar9 = fVar16 * 0.5;
            fVar14 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
            fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar9 * fVar14;
            fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar9 * fVar14;
            fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar9 * fVar14;
          }
          fVar12 = fVar12 * fVar14;
          *pfVar3 = fVar12 * *pfVar3;
          *(float *)(lVar1 + 0xf4) = fVar12 * *(float *)(lVar1 + 0xf4);
          *(float *)(lVar1 + 0xf8) = fVar12 * *(float *)(lVar1 + 0xf8);
          *(float *)(lVar1 + 0xfc) = fVar12 * *(float *)(lVar1 + 0xfc);
          if (NAN(fVar16)) {
            pfVar3[0] = 1.0;
            pfVar3[1] = 0.0;
            *(undefined8 *)(lVar1 + 0xf8) = 0;
          }
        }
        goto LAB_1007ed9d5;
      default:
        *(float *)(lVar1 + 0xe0) = *param_3 * fVar12 + *(float *)(lVar1 + 0xe0);
        *(float *)(lVar1 + 0xe4) = param_3[1] * fVar12 + *(float *)(lVar1 + 0xe4);
        *(float *)(lVar1 + 0xe8) = param_3[2] * fVar12 + *(float *)(lVar1 + 0xe8);
        *(float *)(lVar1 + 0xec) = fVar12 * param_3[3] + *(float *)(lVar1 + 0xec);
      case 7:
        fVar12 = *(float *)(param_2 + 8);
        fVar16 = 1.0 - (float)((uint)*(ushort *)(lVar1 + 0xc4) << 0x10) * fVar12;
        fVar14 = 0.0;
        if (0.0 <= fVar16) {
          fVar14 = fVar16;
        }
        *(float *)(lVar1 + 0xe0) = fVar14 * *(float *)(lVar1 + 0xe0);
        *(float *)(lVar1 + 0xe4) = fVar14 * *(float *)(lVar1 + 0xe4);
        *(float *)(lVar1 + 0xe8) = fVar14 * *(float *)(lVar1 + 0xe8);
        *(float *)(lVar1 + 0xec) = fVar14 * *(float *)(lVar1 + 0xec);
        fVar14 = 1.0 - (float)((uint)*(ushort *)(lVar1 + 0xc6) << 0x10) * fVar12;
        fVar12 = 0.0;
        if (0.0 <= fVar14) {
          fVar12 = fVar14;
        }
        *(float *)(lVar1 + 0xf0) = fVar12 * *(float *)(lVar1 + 0xf0);
        *(float *)(lVar1 + 0xf4) = fVar12 * *(float *)(lVar1 + 0xf4);
        *(float *)(lVar1 + 0xf8) = fVar12 * *(float *)(lVar1 + 0xf8);
        *(float *)(lVar1 + 0xfc) = fVar12 * *(float *)(lVar1 + 0xfc);
      }
      FUN_1007eeca0(param_2,lVar1 + 0xe0,lVar1 + 0xf0,lVar1 + 0x20);
LAB_1007ed9d5:
      iVar8 = FUN_1007ef4a0(param_1,lVar1);
      if (iVar8 < iVar10) {
        iVar10 = iVar8;
      }
switchD_1007ed8fe_caseD_5:
      param_4 = param_4 + 1;
    } while (0 < param_5);
  }
  return iVar10;
}

