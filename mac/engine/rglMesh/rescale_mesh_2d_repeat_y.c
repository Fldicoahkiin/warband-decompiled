// rglMesh::rescale_mesh_2d_repeat_y(rglVec2 const&, rglVec2 const&, float const&, int const&)  macOS 0x100ab72dc

void FUN_100ab72dc(long param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  float local_b0;
  float local_ac;
  float *local_a8;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  float local_90;
  float local_8c;
  undefined4 local_88;
  float local_80;
  float local_7c;
  float *local_78;
  float *local_70;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  long local_58;
  float local_50;
  float fStack_4c;
  float local_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float local_34;
  
  local_78 = param_3;
  local_70 = param_2;
  FUN_1008d8058();
  pfVar3 = *(float **)(param_1 + 0x1e8);
  fVar7 = 0.0;
  fVar8 = 0.0;
  local_38 = 0.0;
  local_44 = 0.0;
  if (pfVar3 != *(float **)(param_1 + 0x1f0)) {
    local_38 = 0.0;
    fVar8 = 0.0;
    fVar7 = 0.0;
    fVar5 = 0.0;
    do {
      fVar1 = *pfVar3;
      fVar2 = pfVar3[1];
      local_44 = fVar1;
      if (fVar1 <= fVar5) {
        local_44 = fVar5;
      }
      if (fVar8 <= fVar1) {
        fVar1 = fVar8;
      }
      fVar8 = fVar1;
      fVar5 = fVar2;
      if (fVar2 <= local_38) {
        fVar5 = local_38;
      }
      local_38 = fVar5;
      if (fVar7 <= fVar2) {
        fVar2 = fVar7;
      }
      fVar7 = fVar2;
      pfVar3 = pfVar3 + 6;
      fVar5 = local_44;
    } while (pfVar3 != *(float **)(param_1 + 0x1f0));
  }
  local_38 = local_38 - fVar7;
  if ((local_38 != 0.0) || (NAN(local_38))) {
    local_44 = local_44 - fVar8;
    if ((local_44 != 0.0) || (NAN(local_44))) {
      local_40 = 1000.0;
      lVar4 = *(long *)(param_1 + 0x1b8);
      fVar8 = 1000.0;
      auVar6._0_12_ = ZEXT812(0xc47a0000);
      auVar6._12_4_ = 0;
      local_5c = auVar6._0_4_;
      fVar7 = 1000.0;
      if (lVar4 != *(long *)(param_1 + 0x1c0)) {
        do {
          fVar5 = *(float *)(lVar4 + 0x30);
          fVar1 = *(float *)(lVar4 + 0x34);
          if (fVar5 <= fVar7) {
            fVar7 = fVar5;
          }
          if (fVar1 <= fVar8) {
            fVar8 = fVar1;
          }
          if (local_5c <= fVar5) {
            local_5c = fVar5;
          }
          if (auVar6._0_4_ <= fVar1) {
            auVar6._0_4_ = fVar1;
          }
          lVar4 = lVar4 + 0x48;
        } while (*(long *)(param_1 + 0x1c0) != lVar4);
        local_40 = fVar7;
      }
      local_5c = local_5c - local_40;
      local_64 = (*local_78 - *local_70) / local_44;
      local_60 = auVar6._0_4_ - fVar8;
      _local_50 = CONCAT44(local_60,local_5c);
      _local_40 = CONCAT44(fVar8 + local_60,local_40);
      fVar8 = local_70[1];
      local_58 = param_1;
      local_34 = fVar8;
      FUN_1008d7392(param_1);
      local_9c = local_78[1];
      local_a8 = param_4;
      fVar7 = 0.0;
      if (local_34 < local_9c) {
        fVar7 = local_38 * local_64;
        local_44 = local_44 * local_64;
        local_bc = fVar8;
        do {
          if (local_9c < fVar7 + local_34) {
            local_9c = local_9c - local_34;
            local_90 = (local_9c * local_5c) / fVar7;
            local_c0 = *local_70;
            local_b8 = 0;
            local_a0 = local_44;
            local_8c = local_60;
            local_80 = -NAN;
            local_34 = local_90;
            FUN_100ab79d8(local_58,&local_c0,&local_a0,&local_40);
            goto LAB_100ab760e;
          }
          local_c0 = *local_70;
          local_b8 = 0;
          local_a0 = local_44;
          local_90 = -NAN;
          local_bc = local_34;
          local_9c = fVar7;
          local_34 = fVar7 + local_34;
          FUN_100ab79d8(local_58,&local_c0,&local_a0,&local_40,&local_50,&local_90);
          local_9c = local_78[1];
          local_bc = local_34;
        } while (local_34 < local_9c);
        local_34 = 0.0;
LAB_100ab760e:
        fVar7 = local_34;
      }
      local_34 = fVar7;
      lVar4 = local_58;
      pfVar3 = local_70;
      fVar8 = *local_a8;
      if (0.0 < fVar8) {
        if (*param_5 == 0) {
          local_9c = local_70[1];
          local_c0 = *local_70;
          local_a0 = local_c0 + fVar8;
          local_bc = local_9c - fVar8;
          local_b8 = 0;
          local_98 = 0;
          local_88 = 0;
          local_38 = local_38 * local_64;
          local_80 = (1.0 - fVar8 / local_38) * local_5c + local_40;
          local_7c = fStack_3c;
          local_c8 = local_40 + local_5c;
          local_ac = fStack_3c - local_60;
          local_c4 = fStack_3c;
          local_68 = 0xffffffff;
          local_b0 = local_c8;
          local_90 = local_c0;
          local_8c = local_9c;
          FUN_100ab71ea(local_58,&local_c0,&local_a0,&local_90,&local_80,&local_b0,&local_c8,
                        &local_68);
          local_c0 = *pfVar3;
          local_9c = local_78[1];
          fVar8 = *local_a8;
          local_a0 = local_c0 + fVar8;
          local_8c = local_9c + fVar8;
          local_80 = local_34 + local_40;
          local_7c = fStack_3c;
          local_ac = fStack_3c - fStack_4c;
          local_c8 = (fVar8 / local_38) * local_50 + local_80;
          local_c4 = fStack_3c;
          local_90 = local_c0;
        }
        else {
          local_9c = local_70[1];
          local_c0 = *local_78;
          local_90 = local_c0 - fVar8;
          local_bc = local_9c - fVar8;
          local_b8 = 0;
          local_98 = 0;
          local_88 = 0;
          local_38 = local_38 * local_64;
          local_80 = (1.0 - fVar8 / local_38) * local_5c + local_40;
          local_c8 = local_40 + local_5c;
          local_c4 = fStack_3c;
          local_ac = fStack_3c - local_60;
          local_68 = 0xffffffff;
          local_b0 = local_c8;
          local_a0 = local_c0;
          local_8c = local_9c;
          local_7c = local_ac;
          FUN_100ab71ea(local_58,&local_c0,&local_a0,&local_90,&local_80,&local_b0,&local_c8,
                        &local_68);
          local_a0 = *local_78;
          fVar8 = *local_a8;
          local_c0 = local_a0 - fVar8;
          local_9c = local_78[1];
          local_8c = local_9c + fVar8;
          local_80 = local_34 + local_40;
          local_7c = fStack_3c;
          local_c4 = fStack_3c - fStack_4c;
          local_c8 = (fVar8 / local_38) * local_50 + local_80;
          lVar4 = local_58;
          local_ac = local_c4;
          local_90 = local_a0;
        }
        local_68 = 0xffffffff;
        local_88 = 0;
        local_98 = 0;
        local_b8 = 0;
        local_bc = local_9c;
        local_b0 = local_80;
        FUN_100ab71ea(lVar4,&local_c0,&local_a0,&local_90,&local_80,&local_b0,&local_c8,&local_68);
      }
    }
  }
  return;
}

