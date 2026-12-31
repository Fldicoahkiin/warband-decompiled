// hkpContinuousSimulation::handleAllToisTill(float)  Windows 0x71e660

undefined4 __thiscall FUN_0071e660(int *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int local_ac;
  int local_a8;
  float local_a4;
  float local_80 [2];
  char local_78;
  
  while( true ) {
    local_a4 = param_2;
    local_a8 = -1;
    local_ac = 0;
    if (param_1[0xd] < 1) {
      return 0;
    }
    iVar2 = param_1[0xc];
    iVar8 = -0x70;
    iVar7 = 0;
    do {
      if (local_a4 <= *(float *)(iVar7 + iVar2)) {
        if ((*(float *)(iVar7 + iVar2) == local_a4) && (local_a8 != -1)) {
          uVar3 = *(uint *)(*(int *)(iVar7 + 0xc + iVar2) + 0xd0);
          uVar4 = *(uint *)(*(int *)(iVar8 + 0xc + iVar2) + 0xd0);
          if ((uVar3 < uVar4) ||
             ((uVar3 == uVar4 &&
              (*(uint *)(*(int *)(iVar7 + 0x10 + iVar2) + 0xd0) <
               *(uint *)(*(int *)(iVar8 + 0x10 + iVar2) + 0xd0))))) {
            local_a4 = *(float *)(iVar7 + iVar2);
            local_a8 = local_ac;
            iVar8 = iVar7;
          }
        }
      }
      else {
        local_a4 = *(float *)(iVar7 + iVar2);
        iVar8 = iVar7;
        local_a8 = local_ac;
      }
      local_ac = local_ac + 1;
      iVar7 = iVar7 + 0x70;
    } while (local_ac < param_1[0xd]);
    if (local_a8 < 0) break;
    iVar8 = param_1[0xc];
    pfVar9 = (float *)(local_a8 * 0x70 + iVar2);
    pfVar10 = local_80;
    for (iVar7 = 0x1c; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    param_1[0xd] = param_1[0xd] + -1;
    FUN_0071f7e0(param_1[0xd] * 0x70 + iVar8);
    param_1[5] = (int)local_80[0];
    fVar1 = (float)param_1[6];
    fVar5 = fVar1 - local_80[0];
    if (fVar5 == 0.0) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = 1.0 / fVar5;
    }
    iVar2 = param_1[3];
    *(float *)(iVar2 + 0x1c0) = local_80[0];
    *(float *)(iVar2 + 0x1c4) = fVar1;
    *(float *)(iVar2 + 0x1c8) = fVar5;
    *(float *)(iVar2 + 0x1cc) = fVar6;
    iVar2 = *(int *)(param_1[3] + 0x74);
    *(float *)(iVar2 + 0x50) = local_80[0];
    *(float *)(iVar2 + 0x54) = fVar1;
    *(float *)(iVar2 + 0x58) = fVar5;
    *(float *)(iVar2 + 0x5c) = fVar6;
    if (local_78 == '\0') {
      (**(code **)(*param_1 + 0x44))();
    }
    else {
      FUN_0071d360(param_1[3],local_80,param_1[7]);
    }
    param_1[0x13] = param_1[0x13] + 1;
    if (*(int *)(DAT_02dad1f0 + 4) == 1) {
      return 3;
    }
  }
  return 0;
}

