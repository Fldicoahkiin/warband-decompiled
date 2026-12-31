// Server_network::get_agent_priority_multiplier(int const&, int const&) const  Windows 0x48bfb0

float10 FUN_0048bfb0(uint *param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  bool bVar8;
  int iVar9;
  float10 fVar10;
  float local_30;
  float local_2c;
  float local_28;
  float local_10;
  float local_c;
  float local_8;
  
  uVar5 = *param_1;
  if ((((int)uVar5 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar5)) ||
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar5 >> 4) * 4) + 4 +
              (uVar5 & 0xf) * 0x6200) == 0)) {
    return (float10)10.0;
  }
  if (*(uint *)(DAT_008b829c + 0x94) == uVar5) {
    return (float10)10000.0;
  }
  iVar9 = *param_2 * 0x10210;
  uVar6 = (&DAT_00de9004)[*param_2 * 0x4084];
  if ((((int)uVar6 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar6)) ||
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar6 >> 4) * 4) + 4 +
              (uVar6 & 0xf) * 0x6200) == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (!bVar8) {
    local_30 = *(float *)(&DAT_00de9120 + iVar9);
    local_2c = *(float *)(&DAT_00de9124 + iVar9);
    local_28 = *(float *)(&DAT_00de9128 + iVar9);
  }
  else {
    pfVar1 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar6 >> 4) * 4) + 0x40 +
                      (uVar6 & 0xf) * 0x6200);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
    iVar9 = (uVar6 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar6 >> 4) * 4);
    local_10 = *(float *)(iVar9 + 0x61b8);
    local_c = *(float *)(iVar9 + 0x61bc);
    local_8 = *(float *)(iVar9 + 0x61c0);
  }
  pfVar1 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar5 >> 4) * 4) + 0x40 +
                    (uVar5 & 0xf) * 0x6200);
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar4 = pfVar1[2];
  fVar10 = (float10)FUN_0040f340();
  if ((float)fVar10 < 10.0) {
    return (float10)1000.0;
  }
  fVar7 = 70.0 / ((float)fVar10 + 10.0);
  param_1 = (uint *)(fVar7 * fVar7);
  if (bVar8) {
    fVar2 = (fVar4 - local_28) * local_8 +
            (fVar2 - local_30) * local_10 + local_c * (fVar3 - local_2c);
    if (0.5 < fVar2) {
      return (float10)((fVar2 * 3.0 + 1.0) * (float)param_1);
    }
    if (fVar2 < 0.0) {
      param_1 = (uint *)((float)param_1 * 0.2);
    }
  }
  return (float10)(float)param_1;
}

