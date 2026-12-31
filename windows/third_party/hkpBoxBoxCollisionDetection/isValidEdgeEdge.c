// hkpBoxBoxCollisionDetection::isValidEdgeEdge(hkpBoxBoxCollisionDetection::hkpFeaturePointCache&) const  Windows 0x710290

undefined1 * __thiscall FUN_00710290(void *this,undefined1 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float10 fVar16;
  float local_44;
  float local_40 [4];
  float local_30 [4];
  float local_20 [7];
  
  uVar15 = *(ushort *)(param_2 + 0xe) >> 1 & 0x70;
  uVar11 = *(ushort *)(param_2 + 0xf) >> 1 & 0x70;
  local_40[0] = *(float *)(&DAT_00845470 + uVar15) * *(float *)((int)this + 0x60);
  uVar14 = (uint)param_2[0xf] & 0xf;
  uVar13 = (uint)param_2[0xe] & 0xf;
  local_40[1] = *(float *)((int)this + 100) * *(float *)(&DAT_00845474 + uVar15);
  local_40[2] = *(float *)((int)this + 0x68) * *(float *)(&DAT_00845478 + uVar15);
  local_40[3] = *(float *)((int)this + 0x6c) * *(float *)(&DAT_0084547c + uVar15);
  fVar2 = *(float *)((int)this + 0x70) * *(float *)(&DAT_00845470 + uVar11);
  fVar3 = *(float *)((int)this + 0x74) * *(float *)(&DAT_00845474 + uVar11);
  fVar4 = *(float *)((int)this + 0x78) * *(float *)(&DAT_00845478 + uVar11);
  pfVar12 = (float *)((uVar14 + 2) * 0x10 + (int)this);
  fVar1 = *(float *)((int)this + uVar14 * 4 + 0x70);
  fVar1 = fVar1 + fVar1;
  fVar7 = fVar1 * *pfVar12;
  local_20[0] = fVar7;
  fVar5 = pfVar12[1] * fVar1;
  local_20[1] = fVar5;
  fVar6 = pfVar12[2] * fVar1;
  local_20[2] = fVar6;
  local_20[3] = fVar1 * pfVar12[3];
  local_30[0] = (*(float *)((int)this + 0x30) * fVar3 + *(float *)((int)this + 0x20) * fVar2 +
                 fVar4 * *(float *)((int)this + 0x40) + *(float *)((int)this + 0x50)) - local_40[0];
  local_30[1] = (*(float *)((int)this + 0x44) * fVar4 +
                 fVar3 * *(float *)((int)this + 0x34) + fVar2 * *(float *)((int)this + 0x24) +
                *(float *)((int)this + 0x54)) - local_40[1];
  local_30[2] = (*(float *)((int)this + 0x38) * fVar3 + *(float *)((int)this + 0x28) * fVar2 +
                 *(float *)((int)this + 0x48) * fVar4 + *(float *)((int)this + 0x58)) - local_40[2];
  local_30[3] = 0.0 - local_40[3];
  fVar2 = *(float *)((int)this + uVar13 * 4 + 0x60) * -2.0;
  fVar3 = fVar2 * local_20[uVar13];
  fVar1 = *(float *)((int)this + uVar14 * 4 + 0x70);
  fVar1 = fVar1 * fVar1 * 4.0;
  fVar4 = fVar5 * local_30[1] + fVar7 * local_30[0] + fVar6 * local_30[2];
  fVar9 = ABS(fVar1 * fVar2 * fVar2 - fVar3 * fVar3);
  fVar8 = local_30[uVar13] * fVar2 * fVar1 - fVar4 * fVar3;
  if ((fVar9 * 1.1920929e-07 < fVar8) &&
     (fVar10 = fVar9 * 0.9999999, (NAN(fVar10) || NAN(fVar8)) || fVar10 < fVar8 == (fVar10 == fVar8)
     )) {
    fVar4 = (fVar8 / fVar9) * fVar3 - fVar4;
    if ((fVar1 * 1.1920929e-07 < fVar4) &&
       (fVar1 = fVar1 * 0.9999999, (NAN(fVar1) || NAN(fVar4)) || fVar1 < fVar4 == (fVar1 == fVar4)))
    {
      local_40[uVar13] = (fVar8 / fVar9) * fVar2 + local_40[uVar13];
      local_20[2] = 0.0;
      local_20[1] = 0.0;
      local_20[0] = 0.0;
      local_20[uVar13] = fVar2 * 0.5;
      fVar1 = local_20[1] * fVar6;
      fVar3 = local_20[2] * fVar5;
      fVar2 = local_20[2] * fVar7;
      fVar6 = local_20[0] * fVar6;
      fVar5 = fVar5 * local_20[0];
      fVar7 = local_20[1] * fVar7;
      fVar16 = (float10)FUN_00623ff0();
      local_44 = 1.0 / (float)fVar16;
      fVar1 = local_44 * (fVar1 - fVar3);
      fVar2 = (fVar2 - fVar6) * local_44;
      fVar3 = (fVar5 - fVar7) * local_44;
      local_44 = local_44 * 0.0;
      if (*(float *)((int)this + 0xb4) <= (float)fVar16) {
        if (fVar3 * *(float *)(&DAT_00845478 + uVar15) +
            fVar1 * *(float *)(&DAT_00845470 + uVar15) + fVar2 * *(float *)(&DAT_00845474 + uVar15)
            < 0.0) {
          fVar1 = -fVar1;
          fVar2 = -fVar2;
          fVar3 = -fVar3;
          local_44 = -local_44;
        }
        fVar4 = fVar3 * local_30[2] + fVar1 * local_30[0] + fVar2 * local_30[1];
        if (fVar4 <= *(float *)((int)this + 0xb0)) {
          *param_1 = 1;
          *param_2 = local_40[0];
          param_2[1] = local_40[1];
          param_2[2] = local_40[2];
          param_2[3] = local_40[3];
          param_2[8] = -fVar1;
          param_2[9] = -fVar2;
          param_2[10] = -fVar3;
          param_2[0xb] = -local_44;
          param_2[0xd] = fVar4;
          return param_1;
        }
        *param_1 = 0;
        return param_1;
      }
    }
  }
  *param_1 = 0;
  return param_1;
}

