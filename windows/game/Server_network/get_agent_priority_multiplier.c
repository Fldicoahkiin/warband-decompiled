// Server_network::get_agent_priority_multiplier(int const&, int const&) const  Windows 0x48bfb0

float10 FUN_0048bfb0(uint *param_1,int *param_2)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  float fVar6;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  uVar2 = *param_1;
  if ((((int)uVar2 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar2)) ||
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 4 +
              (uVar2 & 0xf) * 0x6200) == 0)) {
    return (float10)10.0;
  }
  if (*(uint *)(DAT_008b829c + 0x94) == uVar2) {
    return (float10)10000.0;
  }
  iVar5 = *param_2 * 0x10210;
  uVar3 = (&DAT_00de9004)[*param_2 * 0x4084];
  if ((((int)uVar3 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar3)) ||
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 4 +
              (uVar3 & 0xf) * 0x6200) == 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (!bVar4) {
    local_30 = *(float *)(&DAT_00de9120 + iVar5);
    local_2c = *(float *)(&DAT_00de9124 + iVar5);
    local_28 = *(float *)(&DAT_00de9128 + iVar5);
  }
  else {
    pfVar1 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 0x40 +
                      (uVar3 & 0xf) * 0x6200);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
    iVar5 = (uVar3 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4);
    local_10 = *(float *)(iVar5 + 0x61b8);
    local_c = *(float *)(iVar5 + 0x61bc);
    local_8 = *(float *)(iVar5 + 0x61c0);
    local_4 = *(undefined4 *)(iVar5 + 0x61c4);
  }
  pfVar1 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 0x40 +
                    (uVar2 & 0xf) * 0x6200);
  local_20 = *pfVar1 - local_30;
  local_1c = pfVar1[1] - local_2c;
  local_18 = pfVar1[2] - local_28;
  fVar6 = FUN_0040f340(&local_20);
  if (fVar6 < 10.0) {
    return (float10)1000.0;
  }
  fVar6 = 70.0 / (fVar6 + 10.0);
  param_1 = (uint *)(fVar6 * fVar6);
  if (bVar4) {
    fVar6 = local_18 * local_8 + local_20 * local_10 + local_c * local_1c;
    if (0.5 < fVar6) {
      return (float10)((fVar6 * 3.0 + 1.0) * (float)param_1);
    }
    if (fVar6 < 0.0) {
      param_1 = (uint *)((float)param_1 * 0.2);
    }
  }
  return (float10)(float)param_1;
}

