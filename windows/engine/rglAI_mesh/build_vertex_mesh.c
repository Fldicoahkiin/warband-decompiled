// rglAI_mesh::build_vertex_mesh(rglMesh&)  Windows 0x514b70

void __thiscall FUN_00514b70(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  int *local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8 [4];
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_7c = param_1;
  FUN_0040a580();
  FUN_00453000("AI_vertex_mesh");
  FUN_004146c0(&local_d8);
  local_114 = *(int **)(param_1 + 0x2c);
  if (local_114 != (int *)0x0) {
    local_60 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0x3f800000;
    local_5c = 0;
    local_58 = 0;
    while( true ) {
      if (*(int *)(param_1 + 0x5c) == 0) {
        if ((char)local_114[4] == '\0') {
          local_f4 = 1.4;
          local_124 = 0xaa4455dd;
        }
        else {
          local_f4 = 2.0;
          local_124 = 0xaaff5555;
        }
      }
      else {
        local_f4 = 1.0;
        local_124 = 0x77555577;
      }
      local_54 = (float)local_114[1];
      local_50 = (float)local_114[2];
      local_4c = (float)local_114[3];
      local_104 = local_f4 * 0.034;
      local_100 = local_f4 * 0.0154;
      local_fc = local_f4 * 0.2;
      local_78 = local_54 + local_b8 * local_fc + local_104 * local_d8 + local_100 * local_c8;
      local_74 = local_50 + local_b4 * local_fc + local_c4 * local_100 + local_d4 * local_104;
      local_70 = local_4c + local_b0 * local_fc + local_d0 * local_104 + local_c0 * local_100;
      local_120 = local_f4 * -0.060200002;
      local_11c = local_f4 * -0.148;
      local_118 = local_f4 * -0.0666;
      local_94 = local_54 + local_118 * local_b8 + local_120 * local_d8 + local_11c * local_c8;
      local_90 = local_118 * local_b4 + local_d4 * local_120 + local_11c * local_c4 + local_50;
      local_8c = local_118 * local_b0 + local_d0 * local_120 + local_11c * local_c0 + local_4c;
      local_10c = local_f4 * 0.1786;
      local_6c = local_118 * local_b8 + local_120 * local_d8 + local_10c * local_c8 + local_54;
      local_68 = local_118 * local_b4 + local_d4 * local_120 + local_10c * local_c4 + local_50;
      local_64 = local_118 * local_b0 + local_d0 * local_120 + local_10c * local_c0 + local_4c;
      local_f4 = local_f4 * 0.22260001;
      iVar4 = 0;
      pfVar3 = &local_38;
      local_88 = local_118 * local_b8 + local_f4 * local_d8 + local_100 * local_c8 + local_54;
      local_84 = local_118 * local_b4 + local_100 * local_c4 + local_f4 * local_d4 + local_50;
      local_80 = local_4c + local_100 * local_c0 + local_d0 * local_f4 + local_118 * local_b0;
      local_110 = local_120;
      local_108 = local_118;
      local_f8 = local_120;
      local_f0 = local_100;
      local_ec = local_118;
      local_38 = local_78;
      local_34 = local_74;
      local_30 = local_70;
      local_2c = local_94;
      local_28 = local_90;
      local_24 = local_8c;
      local_20 = local_6c;
      local_1c = local_68;
      local_18 = local_64;
      local_14 = local_88;
      local_10 = local_84;
      local_c = local_80;
      do {
        uVar2 = FUN_0041c5c0(pfVar3);
        uVar2 = FUN_0041c680(uVar2,&local_5c,&local_124,&local_44,&local_60);
        local_e8[iVar4] = uVar2;
        uVar1 = local_e8[3];
        uVar2 = local_e8[1];
        iVar4 = iVar4 + 1;
        pfVar3 = pfVar3 + 3;
      } while (iVar4 < 4);
      FUN_0041bca0(local_e8[0],local_e8[1],local_e8[3]);
      FUN_0041bca0(local_e8[0],uVar1,local_e8[2]);
      FUN_0041bca0(local_e8[0],local_e8[2],uVar2);
      FUN_0041bca0(uVar2,local_e8[2],uVar1);
      local_114 = (int *)*local_114;
      if (local_114 == (int *)0x0) break;
      param_1 = local_7c;
    }
  }
  *(undefined1 *)(param_2 + 0x26c) = 1;
  *(undefined1 *)(param_2 + 0x294) = 1;
  return;
}

