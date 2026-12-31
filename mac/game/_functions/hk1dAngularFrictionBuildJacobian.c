// _hk1dAngularFrictionBuildJacobian  macOS 0x100760220

void FUN_100760220(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  pfVar4 = (float *)*param_3;
  if (0 < *(int *)((long)param_1 + 0x14)) {
    pfVar7 = (float *)*param_1;
    lVar5 = param_1[1];
    fVar6 = 0.0;
    do {
      lVar2 = *(long *)(param_2 + 0x30);
      lVar3 = *(long *)(param_2 + 0x38);
      fVar8 = *pfVar7;
      fVar15 = pfVar7[1];
      fVar10 = -fVar8;
      fVar1 = pfVar7[2];
      fVar9 = *(float *)(lVar2 + 0x40) * fVar8;
      *pfVar4 = fVar9;
      fVar11 = *(float *)(lVar2 + 0x44) * fVar8;
      pfVar4[1] = fVar11;
      fVar13 = *(float *)(lVar2 + 0x48) * fVar8;
      pfVar4[2] = fVar13;
      fVar8 = fVar8 * *(float *)(lVar2 + 0x4c);
      pfVar4[3] = fVar8;
      fVar9 = *(float *)(lVar2 + 0x50) * fVar15 + fVar9;
      *pfVar4 = fVar9;
      fVar11 = *(float *)(lVar2 + 0x54) * fVar15 + fVar11;
      pfVar4[1] = fVar11;
      fVar13 = *(float *)(lVar2 + 0x58) * fVar15 + fVar13;
      pfVar4[2] = fVar13;
      fVar8 = *(float *)(lVar2 + 0x5c) * fVar15 + fVar8;
      pfVar4[3] = fVar8;
      fVar9 = *(float *)(lVar2 + 0x60) * fVar1 + fVar9;
      *pfVar4 = fVar9;
      fVar11 = *(float *)(lVar2 + 100) * fVar1 + fVar11;
      pfVar4[1] = fVar11;
      fVar13 = *(float *)(lVar2 + 0x68) * fVar1 + fVar13;
      pfVar4[2] = fVar13;
      pfVar4[3] = *(float *)(lVar2 + 0x6c) * fVar1 + fVar8;
      fVar8 = *(float *)(lVar3 + 0x40) * fVar10;
      pfVar4[4] = fVar8;
      fVar14 = *(float *)(lVar3 + 0x44) * fVar10;
      pfVar4[5] = fVar14;
      fVar12 = *(float *)(lVar3 + 0x48) * fVar10;
      pfVar4[6] = fVar12;
      fVar10 = fVar10 * *(float *)(lVar3 + 0x4c);
      pfVar4[7] = fVar10;
      fVar8 = fVar8 - *(float *)(lVar3 + 0x50) * fVar15;
      pfVar4[4] = fVar8;
      fVar14 = fVar14 - *(float *)(lVar3 + 0x54) * fVar15;
      pfVar4[5] = fVar14;
      fVar12 = fVar12 - *(float *)(lVar3 + 0x58) * fVar15;
      pfVar4[6] = fVar12;
      fVar10 = fVar10 - fVar15 * *(float *)(lVar3 + 0x5c);
      pfVar4[7] = fVar10;
      fVar8 = fVar8 - *(float *)(lVar3 + 0x60) * fVar1;
      pfVar4[4] = fVar8;
      fVar14 = fVar14 - *(float *)(lVar3 + 100) * fVar1;
      pfVar4[5] = fVar14;
      fVar12 = fVar12 - *(float *)(lVar3 + 0x68) * fVar1;
      pfVar4[6] = fVar12;
      pfVar4[7] = fVar10 - fVar1 * *(float *)(lVar3 + 0x6c);
      fVar15 = fVar14 * fVar14 * *(float *)(lVar3 + 0x34) +
               fVar11 * fVar11 * *(float *)(lVar2 + 0x34) +
               fVar8 * fVar8 * *(float *)(lVar3 + 0x30) + fVar9 * fVar9 * *(float *)(lVar2 + 0x30) +
               fVar12 * fVar12 * *(float *)(lVar3 + 0x38) +
               fVar13 * fVar13 * *(float *)(lVar2 + 0x38) + 1.1920929e-07;
      fVar8 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                     0x7f000000U - (int)fVar15);
      fVar8 = (2.0 - fVar15 * fVar8) * fVar8;
      fVar8 = (2.0 - fVar15 * fVar8) * fVar8;
      pfVar4[3] = (2.0 - fVar15 * fVar8) * fVar8;
      pfVar4[7] = *(float *)(lVar5 + 4) * *(float *)(param_2 + 0x20);
      pfVar4[8] = *(float *)(param_1 + 2) * *(float *)(param_2 + 4);
      *(undefined1 *)pfVar4 = 0xe;
      pfVar4[9] = fVar6;
      pfVar4 = pfVar4 + 0xc;
      lVar5 = lVar5 + 0x10;
      fVar6 = (float)((int)fVar6 + 1);
      pfVar7 = pfVar7 + 4;
    } while ((int)fVar6 < *(int *)((long)param_1 + 0x14));
  }
  *param_3 = pfVar4;
  return;
}

