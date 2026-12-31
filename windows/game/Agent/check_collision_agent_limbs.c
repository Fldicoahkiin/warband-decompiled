// Agent::check_collision_agent_limbs(rglCapsule const&, rglVec3&, rglVec3&, int&) const  Windows 0x4ae730

undefined4 __thiscall
FUN_004ae730(int param_1,int param_2,float *param_3,undefined4 *param_4,int *param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_1d4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  undefined4 local_190;
  int local_18c;
  int local_188;
  float local_184;
  float local_180;
  float local_17c;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined **local_150 [25];
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc;
  int local_c8 [17];
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  FUN_00410da0();
  local_150[0] = rglCapsule::vftable;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 8);
  local_18c = *(int *)(iVar7 + 0xa0) + -1;
  if (-1 < local_18c) {
    iVar8 = local_18c * 0x198;
    local_1d4 = local_18c * 0x21c;
    local_188 = iVar7;
    do {
      iVar5 = *(int *)(iVar7 + 0xa8);
      uVar9 = 0;
      if (*(int *)(iVar8 + 400 + iVar5) - *(int *)(iVar8 + 0x18c + iVar5) >> 2 != 0) {
        do {
          iVar7 = *(int *)(*(int *)(iVar8 + 0x18c + iVar5) + uVar9 * 4);
          local_19c = *(float *)(iVar7 + 0x14) * *(float *)(param_1 + 0x288);
          local_198 = *(float *)(iVar7 + 0x18) * *(float *)(param_1 + 0x288);
          local_194 = *(float *)(iVar7 + 0x1c) * *(float *)(param_1 + 0x288);
          local_ec = *(float *)(iVar7 + 4) * *(float *)(param_1 + 0x288);
          local_e8 = *(float *)(iVar7 + 8) * *(float *)(param_1 + 0x288);
          local_e4 = *(float *)(iVar7 + 0xc) * *(float *)(param_1 + 0x288);
          local_cc = *(float *)(iVar7 + 0x24) * *(float *)(param_1 + 0x288);
          local_d0 = local_190;
          local_dc = local_19c;
          local_d8 = local_198;
          local_d4 = local_194;
          (*(code *)local_150[0][0xe])();
          piVar1 = *(int **)(*(int *)(param_1 + 0x868) + 0x2d4);
          if ((char)piVar1[0x18] == '\0') {
            if (piVar1[0x1e] == 0) {
              FUN_0044e540(piVar1);
            }
            else {
              FUN_0044dc40();
            }
          }
          uVar6 = FUN_00417920(local_40,piVar1[1] + 0x84 + local_1d4);
          FUN_004112e0(uVar6);
          iVar7 = FUN_00414470(local_150,param_2,1,&local_174);
          if (iVar7 != 0) {
            local_1bc = *(float *)(param_2 + 0x44);
            local_1b4 = *(float *)(param_2 + 0x4c);
            local_1b8 = *(float *)(param_2 + 0x48);
            local_1b0 = *(float *)(param_2 + 0x50);
            local_1a8 = *(float *)(param_2 + 0x58);
            local_1a4 = *(float *)(param_2 + 0x5c);
            local_1ac = *(float *)(param_2 + 0x54);
            local_1a0 = *(float *)(param_2 + 0x60);
            FUN_00435660(*(undefined4 *)(param_2 + 0x84),&local_1bc,&local_1ac);
            local_1d4 = 0;
            local_19c = local_1ac - local_1bc;
            local_198 = local_1a8 - local_1b8;
            local_194 = local_1a4 - local_1b4;
            if (0.001 < local_194 * local_194 + local_19c * local_19c + local_198 * local_198)
            goto LAB_004aea2d;
            goto LAB_004aebbb;
          }
          iVar5 = *(int *)(local_188 + 0xa8);
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)(*(int *)(iVar8 + 400 + iVar5) - *(int *)(iVar8 + 0x18c + iVar5) >> 2
                               ));
        iVar7 = local_188;
      }
      local_1d4 = local_1d4 + -0x21c;
      local_18c = local_18c + -1;
      iVar8 = iVar8 + -0x198;
    } while (-1 < local_18c);
  }
  return 0;
  while( true ) {
    local_184 = local_1ac + local_1bc;
    local_84 = local_1bc;
    local_80 = local_1b8;
    local_180 = local_1a8 + local_1b8;
    local_7c = local_1b4;
    local_78 = local_1b0;
    local_17c = local_1a4 + local_1b4;
    fVar2 = local_184 * 0.5;
    fVar3 = local_180 * 0.5;
    fVar4 = local_17c * 0.5;
    local_44 = *(undefined4 *)(param_2 + 0x84);
    local_74 = fVar2;
    local_70 = fVar3;
    local_6c = fVar4;
    (**(code **)(local_c8[0] + 0x38))();
    iVar7 = FUN_00414470(local_150,local_c8,0,0);
    if (iVar7 == 0) {
      local_1b0 = local_1c0;
      local_1bc = fVar2;
      local_1b8 = fVar3;
      local_1b4 = fVar4;
    }
    else {
      local_1a0 = local_1c0;
      local_1ac = fVar2;
      local_1a8 = fVar3;
      local_1a4 = fVar4;
    }
    local_1d4 = local_1d4 + 1;
    local_19c = local_1ac - local_1bc;
    local_198 = local_1a8 - local_1b8;
    local_194 = local_1a4 - local_1b4;
    if (local_194 * local_194 + local_19c * local_19c + local_198 * local_198 <= 0.001) break;
LAB_004aea2d:
    if (0x13 < local_1d4) break;
  }
LAB_004aebbb:
  *param_3 = (local_1ac + local_1bc) * 0.5;
  param_3[1] = (local_1a8 + local_1b8) * 0.5;
  param_3[2] = (local_1a4 + local_1b4) * 0.5;
  param_3[3] = local_1c0;
  *param_4 = local_174;
  param_4[1] = uStack_170;
  param_4[2] = uStack_16c;
  param_4[3] = uStack_168;
  *param_5 = local_18c;
  return 1;
}

