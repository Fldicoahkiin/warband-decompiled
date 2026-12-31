// _hkRigidMotionUtilCanDeactivateFinal  macOS 0x1007ed000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1007ed000(undefined8 param_1,long *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  
  if (0 < param_3) {
    lVar9 = (long)param_4;
    do {
      param_3 = param_3 + -1;
      lVar8 = *param_2;
      fVar12 = *(float *)(lVar8 + 0xc0 + lVar9);
      fVar11 = 1.0;
      if (fVar12 <= 1.0) {
        fVar11 = fVar12;
      }
      fVar12 = *(float *)(lVar8 + 0xe0 + lVar9);
      fVar2 = *(float *)(lVar8 + 0xe4 + lVar9);
      fVar3 = *(float *)(lVar8 + 0xe8 + lVar9);
      fVar4 = *(float *)(lVar8 + 0xf0 + lVar9);
      fVar5 = *(float *)(lVar8 + 0xf4 + lVar9);
      fVar6 = *(float *)(lVar8 + 0xf8 + lVar9);
      fVar12 = (fVar11 * fVar11 * (fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4) +
               fVar3 * fVar3 + fVar2 * fVar2 + fVar12 * fVar12) * 0.25 + -0.010000001;
      uVar7 = *(uint *)(lVar8 + 0xe + lVar9);
      auVar10._4_4_ = 0;
      auVar10._0_4_ = uVar7;
      auVar10._8_4_ = uVar7;
      auVar10._12_4_ = 0;
      auVar10 = pshufb(auVar10,_DAT_100b45d00);
      if (SUB164(auVar10 & _DAT_100b45d10,8) < SUB164(auVar10 & _DAT_100b45d10,0)) {
        pfVar1 = (float *)(lVar9 + 0x10c + lVar8);
        if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
          return 0;
        }
      }
      else {
        pfVar1 = (float *)(lVar9 + 0x11c + lVar8);
        if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
          return 0;
        }
      }
      param_2 = param_2 + 1;
    } while (0 < param_3);
  }
  return 1;
}

