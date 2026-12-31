// hkpTyremarksInfo::updateTyremarksInfo(float, hkpVehicleInstance const*)  macOS 0x100027230

void FUN_100027230(float param_1,long param_2,long param_3)

{
  float fVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_28;
  float local_24;
  float local_20;
  
  lVar6 = *(long *)(param_3 + 0x30);
  fVar10 = *(float *)(lVar6 + 0x230) * param_1;
  fVar11 = *(float *)(lVar6 + 0x234) * param_1;
  param_1 = param_1 * *(float *)(lVar6 + 0x238);
  FUN_1007faa50(&local_28,lVar6 + 0x170,*(long *)(param_3 + 0x38) + 0x50);
  lVar6 = *(long *)(param_3 + 0x38);
  if ('\0' < *(char *)(lVar6 + 0x20)) {
    lVar4 = 0;
    lVar7 = 8;
    lVar8 = 0;
    do {
      lVar2 = *(long *)(param_3 + 0x98);
      fVar9 = *(float *)(lVar2 + 0xcc + lVar4) - *(float *)(param_2 + 0xc);
      fVar5 = 0.0;
      if (0.0 < fVar9) {
        fVar12 = *(float *)(param_2 + 0x10) - *(float *)(param_2 + 0xc);
        fVar5 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                       0x7f000000U - (int)fVar12);
        fVar5 = (2.0 - fVar12 * fVar5) * fVar5;
        fVar5 = (2.0 - fVar12 * fVar5) * fVar5;
        fVar5 = (2.0 - fVar12 * fVar5) * fVar5 * fVar9 * 255.0;
        if (255.0 <= fVar5) {
          fVar5 = 255.0;
        }
      }
      fVar14 = *(float *)(lVar2 + 0x10 + lVar4) * 0.05 + *(float *)(lVar2 + lVar4);
      fVar9 = *(float *)(lVar2 + 0x14 + lVar4) * 0.05 + *(float *)(lVar2 + 4 + lVar4);
      fVar12 = *(float *)(lVar2 + 0x18 + lVar4) * 0.05 + *(float *)(lVar2 + 8 + lVar4);
      fVar13 = *(float *)(*(long *)(lVar6 + 0x90) + lVar7) * 0.5;
      lVar2 = *(long *)(*(long *)(param_2 + 0x18) + lVar8 * 8);
      if ((fVar5 != 0.0) || (NAN(fVar5))) {
        lVar3 = *(long *)(lVar2 + 0x18);
LAB_100027463:
        lVar6 = (long)*(int *)(lVar2 + 0xc) * 0x20;
        *(float *)(lVar3 + lVar6) = (fVar14 - local_28 * fVar13) + fVar10;
        *(float *)(lVar3 + 4 + lVar6) = (fVar9 - local_24 * fVar13) + fVar11;
        *(float *)(lVar3 + 8 + lVar6) = (fVar12 - fVar13 * local_20) + param_1;
        *(float *)(lVar3 + 0xc + lVar6) = fVar5;
        *(float *)(lVar3 + 0x10 + lVar6) = local_28 * fVar13 + fVar14 + fVar10;
        *(float *)(lVar3 + 0x14 + lVar6) = local_24 * fVar13 + fVar9 + fVar11;
        *(float *)(lVar3 + 0x18 + lVar6) = fVar13 * local_20 + fVar12 + param_1;
        *(float *)(lVar3 + 0x1c + lVar6) = fVar5;
        *(int *)(lVar2 + 0xc) = (*(int *)(lVar2 + 0xc) + 1) % *(int *)(lVar2 + 0x10);
        lVar6 = *(long *)(param_3 + 0x38);
      }
      else {
        lVar3 = *(long *)(lVar2 + 0x18);
        fVar1 = *(float *)(lVar3 + 0x1c +
                          (long)((*(int *)(lVar2 + 0x10) + -1 + *(int *)(lVar2 + 0xc)) %
                                *(int *)(lVar2 + 0x10)) * 0x20);
        if ((fVar1 != 0.0) || (NAN(fVar1))) goto LAB_100027463;
      }
      lVar8 = lVar8 + 1;
      lVar4 = lVar4 + 0xe0;
      lVar7 = lVar7 + 0x28;
    } while ((int)lVar8 < (int)*(char *)(lVar6 + 0x20));
  }
  return;
}

