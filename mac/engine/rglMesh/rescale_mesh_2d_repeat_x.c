// rglMesh::rescale_mesh_2d_repeat_x(rglVec2 const&, rglVec2 const&, float const&, int const&)  macOS 0x100ab6b0a

void FUN_100ab6b0a(long param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float local_d0;
  float local_cc;
  int *local_c8;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  float *local_98;
  float local_90;
  float local_8c;
  undefined4 local_88;
  float local_80;
  float local_7c;
  float *local_78;
  float local_70;
  float local_6c;
  long local_68;
  float *local_60;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float local_34;
  
  local_78 = param_3;
  local_60 = param_2;
  FUN_1008d8058();
  pfVar5 = *(float **)(param_1 + 0x1e8);
  fVar10 = 0.0;
  fVar11 = 0.0;
  local_4c = 0.0;
  local_38 = 0.0;
  if (pfVar5 != *(float **)(param_1 + 0x1f0)) {
    local_38 = 0.0;
    fVar11 = 0.0;
    fVar10 = 0.0;
    fVar9 = 0.0;
    do {
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar4 = fVar1;
      if (fVar1 <= local_38) {
        fVar4 = local_38;
      }
      local_38 = fVar4;
      if (fVar11 <= fVar1) {
        fVar1 = fVar11;
      }
      fVar11 = fVar1;
      local_4c = fVar2;
      if (fVar2 <= fVar9) {
        local_4c = fVar9;
      }
      if (fVar10 <= fVar2) {
        fVar2 = fVar10;
      }
      fVar10 = fVar2;
      pfVar5 = pfVar5 + 6;
      fVar9 = local_4c;
    } while (pfVar5 != *(float **)(param_1 + 0x1f0));
  }
  local_4c = local_4c - fVar10;
  if ((local_4c != 0.0) || (NAN(local_4c))) {
    local_38 = local_38 - fVar11;
    if ((local_38 != 0.0) || (NAN(local_38))) {
      local_48 = 1000.0;
      lVar6 = *(long *)(param_1 + 0x1b8);
      fVar11 = 1000.0;
      auVar7 = ZEXT816(0xc47a0000);
      auVar8 = ZEXT816(0xc47a0000);
      fVar10 = 1000.0;
      if (lVar6 != *(long *)(param_1 + 0x1c0)) {
        do {
          fVar9 = *(float *)(lVar6 + 0x30);
          fVar1 = *(float *)(lVar6 + 0x34);
          if (fVar9 <= fVar10) {
            fVar10 = fVar9;
          }
          if (fVar1 <= fVar11) {
            fVar11 = fVar1;
          }
          if (auVar8._0_4_ <= fVar9) {
            auVar8._0_4_ = fVar9;
          }
          if (auVar7._0_4_ <= fVar1) {
            auVar7._0_4_ = fVar1;
          }
          lVar6 = lVar6 + 0x48;
        } while (*(long *)(param_1 + 0x1c0) != lVar6);
        local_48 = fVar10;
      }
      local_50 = (local_78[1] - local_60[1]) / local_4c;
      fVar10 = auVar7._0_4_ - fVar11;
      _local_40 = CONCAT44(fVar10,auVar8._0_4_ - local_48);
      _local_48 = CONCAT44(fVar10 + fVar11,local_48);
      fVar11 = *local_60;
      local_68 = param_1;
      local_34 = fVar11;
      FUN_1008d7392(param_1);
      local_90 = *local_78;
      local_98 = param_4;
      fVar10 = 0.0;
      if (local_34 < local_90) {
        local_bc = local_38 * local_50;
        local_4c = local_4c * local_50;
        local_b8 = fVar11;
        local_c8 = param_5;
        do {
          if (local_90 < local_bc + local_34) {
            local_90 = local_90 - local_34;
            local_a8 = (local_40 * local_90) / local_bc;
            local_b4 = local_60[1];
            local_b0 = 0;
            local_8c = local_4c;
            local_a4 = fStack_3c;
            local_70 = -NAN;
            local_34 = local_a8;
            FUN_1009bc036(local_68);
            goto LAB_100ab6e2d;
          }
          local_b4 = local_60[1];
          local_b0 = 0;
          local_8c = local_4c;
          local_a8 = -NAN;
          local_b8 = local_34;
          local_90 = local_bc;
          local_34 = local_bc + local_34;
          FUN_1009bc036(local_68,&local_b8,&local_90,&local_48,&local_40,&local_a8);
          local_90 = *local_78;
          local_b8 = local_34;
        } while (local_34 < local_90);
        local_34 = 0.0;
LAB_100ab6e2d:
        param_5 = local_c8;
        fVar10 = local_34;
      }
      local_34 = fVar10;
      pfVar3 = local_60;
      lVar6 = local_68;
      pfVar5 = local_78;
      fVar11 = *local_98;
      if (0.0 < fVar11) {
        if (*param_5 == 0) {
          local_a8 = *local_60;
          local_b8 = local_a8 - fVar11;
          local_b4 = local_60[1];
          local_b0 = 0;
          local_88 = 0;
          local_a4 = local_b4 + fVar11;
          local_a0 = 0;
          local_38 = local_38 * local_50;
          local_70 = (1.0 - fVar11 / local_38) * local_40 + local_48;
          local_d0 = local_48 + local_40;
          local_cc = fStack_44;
          local_7c = fStack_44 - fStack_3c;
          local_54 = 0xffffffff;
          local_90 = local_a8;
          local_8c = local_b4;
          local_80 = local_d0;
          local_6c = local_7c;
          FUN_100ab71ea(local_68,&local_b8,&local_90,&local_a8,&local_70,&local_80,&local_d0,
                        &local_54);
          local_b8 = *local_78;
          local_8c = pfVar3[1];
          fVar11 = *local_98;
          local_90 = local_b8 + fVar11;
          local_a4 = local_8c + fVar11;
          local_d0 = local_34 + local_48;
          local_cc = fStack_44;
          local_6c = fStack_44 - fStack_3c;
          local_80 = (fVar11 / local_38) * local_40 + local_d0;
          local_a8 = local_b8;
          local_70 = local_d0;
        }
        else {
          local_b8 = *local_60;
          local_b4 = local_78[1];
          local_b0 = 0;
          local_90 = local_b8 - fVar11;
          local_88 = 0;
          local_a4 = local_b4 - fVar11;
          local_a0 = 0;
          local_38 = local_38 * local_50;
          local_80 = (1.0 - fVar11 / local_38) * local_40 + local_48;
          local_d0 = local_48 + local_40;
          local_6c = fStack_44;
          local_7c = fStack_44;
          local_cc = fStack_44 - fStack_3c;
          local_54 = 0xffffffff;
          local_a8 = local_b8;
          local_8c = local_b4;
          local_70 = local_d0;
          FUN_100ab71ea(local_68,&local_b8,&local_90,&local_a8,&local_70,&local_80,&local_d0,
                        &local_54);
          local_a8 = *pfVar5;
          fVar11 = *local_98;
          local_b8 = local_a8 + fVar11;
          local_8c = pfVar5[1];
          local_a4 = local_8c - fVar11;
          local_d0 = local_34 + local_48;
          local_70 = (fVar11 / local_38) * local_40 + local_d0;
          local_6c = fStack_44;
          local_cc = fStack_44 - fStack_3c;
          local_90 = local_a8;
          local_80 = local_d0;
        }
        local_54 = 0xffffffff;
        local_88 = 0;
        local_a0 = 0;
        local_b0 = 0;
        local_b4 = local_8c;
        local_7c = local_6c;
        FUN_100ab71ea(lVar6,&local_b8,&local_90,&local_a8,&local_70,&local_80,&local_d0,&local_54);
      }
    }
  }
  return;
}

