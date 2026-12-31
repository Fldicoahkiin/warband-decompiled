// hkpCylinderShape::getCollisionSpheres(hkSphere*) const  Windows 0x67d2f0

void __thiscall FUN_0067d2f0(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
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
  float *pfVar20;
  float *pfVar21;
  float local_74;
  float local_70;
  
  fVar2 = *(float *)(param_1 + 0x14);
  pfVar1 = (float *)(param_1 + 0x20);
  local_70 = 0.0;
  fVar6 = *(float *)(param_1 + 0x30) - *pfVar1;
  fVar7 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24);
  fVar8 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28);
  fVar7 = fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7;
  fVar6 = fVar2 * 4.0 * fVar2;
  local_74 = fVar2;
  if ((!NAN(fVar6) && !NAN(fVar7)) && fVar6 < fVar7 != (fVar6 == fVar7)) {
    local_74 = fVar2 * *(float *)(param_1 + 0x18);
    local_70 = fVar2;
  }
  fVar12 = local_74;
  local_74 = 2.8026e-45;
  fVar6 = fVar12 * 0.70710677;
  fVar15 = fVar6 * (*(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x40));
  fVar13 = (*(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x44)) * fVar6;
  fVar14 = fVar6 * (*(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x48));
  fVar17 = fVar6 * (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x50));
  fVar16 = (*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x54)) * fVar6;
  fVar6 = fVar6 * (*(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x58));
  fVar7 = *(float *)(param_1 + 0x40) * fVar12;
  fVar8 = *(float *)(param_1 + 0x44) * fVar12;
  fVar9 = *(float *)(param_1 + 0x48) * fVar12;
  fVar10 = *(float *)(param_1 + 0x50) * fVar12;
  fVar11 = *(float *)(param_1 + 0x54) * fVar12;
  fVar12 = fVar12 * *(float *)(param_1 + 0x58);
  fVar2 = *(float *)(param_1 + 0x10);
  fVar19 = fVar2 - 0.0;
  fVar18 = fVar2 + 0.0;
  pfVar20 = (float *)(param_2 + 0x18);
  pfVar21 = pfVar1;
  while( true ) {
    fVar3 = *pfVar21;
    fVar4 = pfVar21[1];
    fVar5 = pfVar21[2];
    pfVar20[-6] = fVar3 + fVar7;
    pfVar20[-5] = fVar4 + fVar8;
    pfVar20[-4] = fVar5 + fVar9;
    pfVar20[-3] = fVar18;
    pfVar20[-2] = fVar3 + fVar15;
    pfVar20[-1] = fVar4 + fVar13;
    *pfVar20 = fVar5 + fVar14;
    pfVar20[1] = fVar18;
    pfVar20[2] = fVar3 + fVar10;
    pfVar20[3] = fVar4 + fVar11;
    pfVar20[4] = fVar5 + fVar12;
    pfVar20[5] = fVar18;
    pfVar20[6] = fVar3 - fVar17;
    pfVar20[7] = fVar4 - fVar16;
    pfVar20[8] = fVar5 - fVar6;
    pfVar20[9] = fVar19;
    pfVar20[10] = fVar3 - fVar7;
    pfVar20[0xb] = fVar4 - fVar8;
    pfVar20[0xc] = fVar5 - fVar9;
    pfVar20[0xd] = fVar19;
    pfVar20[0xe] = fVar3 - fVar15;
    pfVar20[0xf] = fVar4 - fVar13;
    pfVar20[0x10] = fVar5 - fVar14;
    pfVar20[0x11] = fVar19;
    pfVar20[0x12] = fVar3 - fVar10;
    pfVar20[0x13] = fVar4 - fVar11;
    pfVar20[0x14] = fVar5 - fVar12;
    pfVar21 = pfVar21 + 4;
    local_74 = (float)((int)local_74 + -1);
    pfVar20[0x15] = fVar19;
    pfVar20[0x16] = fVar17 + fVar3;
    pfVar20[0x17] = fVar4 + fVar16;
    pfVar20[0x18] = fVar6 + fVar5;
    pfVar20[0x19] = fVar18;
    if (local_74 == 0.0) break;
    pfVar20 = pfVar20 + 0x20;
  }
  fVar6 = *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x58) -
          *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x54);
  fVar7 = *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x48) -
          *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x58);
  fVar8 = *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x54) -
          *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x44);
  *(float *)(param_2 + 0x100) = *pfVar1 + local_70 * fVar6;
  *(float *)(param_2 + 0x104) = fVar7 * local_70 + *(float *)(param_1 + 0x24);
  *(float *)(param_2 + 0x108) = fVar8 * local_70 + *(float *)(param_1 + 0x28);
  *(float *)(param_2 + 0x10c) = local_70 * 0.0 + *(float *)(param_1 + 0x2c);
  fVar9 = -local_70;
  *(float *)(param_2 + 0x110) = *(float *)(param_1 + 0x30) + fVar9 * fVar6;
  *(float *)(param_2 + 0x114) = *(float *)(param_1 + 0x34) + fVar9 * fVar7;
  *(float *)(param_2 + 0x118) = fVar8 * fVar9 + *(float *)(param_1 + 0x38);
  *(float *)(param_2 + 0x11c) = fVar9 * 0.0 + *(float *)(param_1 + 0x3c);
  *(float *)(param_2 + 0x10c) = local_70 + fVar2;
  *(float *)(param_2 + 0x11c) = local_70 + fVar2;
  return;
}

