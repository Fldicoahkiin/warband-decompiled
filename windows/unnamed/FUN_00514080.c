// FUN_00514080  Windows 0x514080

int __thiscall FUN_00514080(int param_1,int param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  int local_2c;
  int local_24;
  uint local_20;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_0041c530();
  local_20 = 0;
  iVar5 = 0;
  if ((*(int *)(param_2 + 0x1c0) - *(int *)(param_2 + 0x1bc)) / 0x18 != 0) {
    iVar9 = *(int *)(param_1 + 0x13c);
    local_2c = 0;
    local_24 = 0;
    do {
      pfVar4 = (float *)(*(int *)(param_2 + 0x1bc) + local_2c);
      iVar5 = 0;
      fVar8 = *pfVar4;
      fVar7 = pfVar4[1];
      fVar10 = pfVar4[2];
      if (0 < iVar9) {
        iVar6 = 0;
        local_18 = fVar8;
        local_14 = fVar7;
        local_10 = fVar10;
        do {
          iVar9 = *(int *)(iVar6 + 0x130 + *(int *)(param_1 + 0x140));
          fVar1 = *(float *)(iVar9 + 4 + local_24);
          pfVar4 = (float *)(iVar9 + local_24);
          fVar2 = *pfVar4;
          fVar3 = pfVar4[2];
          if (1e-10 < fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) {
            iVar9 = *(int *)(param_1 + 0x140);
            fVar10 = (*(float *)(iVar9 + 0x128 + iVar6) - *(float *)(iVar9 + 0x124 + iVar6)) *
                     *(float *)(param_4 + iVar5 * 4) + *(float *)(iVar9 + iVar6 + 0x124);
            pfVar4 = (float *)(*(int *)(iVar9 + iVar6 + 0x130) + local_24);
            fVar8 = fVar10 * *pfVar4 + local_18;
            fVar7 = local_14 + pfVar4[1] * fVar10;
            fVar10 = fVar10 * pfVar4[2] + local_10;
            local_18 = fVar8;
            local_14 = fVar7;
            local_10 = fVar10;
          }
          pfVar4 = (float *)(*(int *)(param_2 + 0x1bc) + local_2c);
          iVar5 = iVar5 + 1;
          *pfVar4 = fVar8;
          pfVar4[3] = fVar8;
          pfVar4[1] = fVar7;
          pfVar4[4] = fVar7;
          pfVar4[2] = fVar10;
          pfVar4[5] = fVar10;
          iVar9 = *(int *)(param_1 + 0x13c);
          iVar6 = iVar6 + 0x134;
        } while (iVar5 < iVar9);
      }
      iVar6 = *(int *)(param_2 + 0x1c0) - *(int *)(param_2 + 0x1bc);
      local_24 = local_24 + 0xc;
      local_2c = local_2c + 0x18;
      iVar5 = iVar6 * 0x2aaaaaab;
      local_20 = local_20 + 1;
    } while (local_20 < (uint)(iVar6 / 0x18));
  }
  return iVar5;
}

