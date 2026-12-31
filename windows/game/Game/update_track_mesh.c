// Game::update_track_mesh()  Windows 0x5d3c80

void __fastcall FUN_005d3c80(int param_1)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float local_114;
  uint local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  int local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 local_90 [144];
  
  FUN_0040a580();
  if (DAT_0086c114 == 0) {
    FUN_00452e60("track");
    DAT_0086c114 = FUN_0043d1e0(local_90);
    FUN_00452ed0();
  }
  local_f8 = DAT_0086c114;
  if (DAT_0086c118 == 0) {
    FUN_00452e60("battle_track");
    DAT_0086c118 = FUN_0043d1e0(local_90);
    FUN_00452ed0();
  }
  local_f4 = DAT_0086c118;
  fVar6 = (float10)FUN_0058a7e0();
  local_10c = (float)fVar6;
  local_110 = *(uint *)(param_1 + 0x14164);
  if (local_110 < *(uint *)(param_1 + 0x14168)) {
    do {
      if ((*(char *)(param_1 + 0x6e9) != '\0') || ((*(uint *)(local_110 + 0x18) & 0x20000000) != 0))
      {
        uVar5 = (*(int *)(*(int *)(param_1 + 0x130) + 0x1a0) -
                *(int *)(*(int *)(param_1 + 0x130) + 0x19c)) / 0x48;
        iVar3 = local_f8;
        if ((*(uint *)(local_110 + 0x18) & 0x10000000) != 0) {
          iVar3 = local_f4;
        }
        FUN_0045dce0(iVar3,local_110 + 0x1c,0xffffffff,0xffffffff,0);
        local_114 = *(float *)(local_110 + 0x14) / local_10c;
        if (1.0 <= local_114) {
          local_114 = 1.0;
        }
        local_114 = local_114 * 3.0;
        if (1.0 <= local_114) {
          local_b8 = local_114 - 1.0;
          if (1.0 < local_b8) {
            local_b8 = 1.0;
          }
          local_a8 = 1.0 - local_b8;
          local_b0 = local_a8 * 0.9;
          local_ac = local_a8 * 0.8;
          local_a8 = local_a8 * 0.0;
          local_c0 = local_b8 * 0.0;
          local_bc = local_b8 * 0.6;
          local_b8 = local_b8 * 0.8;
          local_108 = local_c0 + local_b0;
          local_104 = local_bc + local_ac;
          local_fc = local_d4;
          local_100 = local_b8 + local_a8;
          local_e0 = local_108;
          local_dc = local_104;
          local_d8 = local_100;
        }
        else {
          local_d0 = (1.0 - local_114) * 1.2;
          local_cc = (1.0 - local_114) * 0.0;
          local_a0 = local_114 * 0.9;
          local_9c = local_114 * 0.8;
          local_98 = local_114 * 0.0;
          local_108 = local_a0 + local_d0;
          local_104 = local_9c + local_cc;
          local_fc = local_e4;
          local_100 = local_98 + local_cc;
          local_f0 = local_108;
          local_ec = local_104;
          local_e8 = local_100;
          local_c8 = local_cc;
        }
        uVar1 = FUN_0041ea90(&local_108);
        fVar2 = *(float *)(param_1 + 0x6cc);
        if ((uint)*(float *)(param_1 + 0x140c4) <= (uint)fVar2) {
          FUN_00455da0("Hash vector failed at index %d",SUB41(fVar2,0));
          fVar2 = local_10c;
        }
        FUN_004a1f70(fVar2);
        iVar3 = FUN_0055b430(0x10);
        if (iVar3 < 2) {
          uVar1 = 0xffa8a8a8;
        }
        iVar3 = *(int *)(param_1 + 0x130);
        if (uVar5 < (uint)((*(int *)(iVar3 + 0x1a0) - *(int *)(iVar3 + 0x19c)) / 0x48)) {
          iVar4 = uVar5 * 0x48;
          do {
            *(uint *)(*(int *)(iVar3 + 0x19c) + 0x3c + iVar4) = uVar1 | 0xff000000;
            iVar3 = *(int *)(param_1 + 0x130);
            uVar5 = uVar5 + 1;
            iVar4 = iVar4 + 0x48;
          } while (uVar5 < (uint)((*(int *)(iVar3 + 0x1a0) - *(int *)(iVar3 + 0x19c)) / 0x48));
        }
      }
      local_110 = local_110 + 0x5c;
    } while (local_110 < *(uint *)(param_1 + 0x14168));
  }
  local_10c = 1e+06;
  (**(code **)(**(int **)(param_1 + 0x134) + 0x18))(&local_10c,1);
  return;
}

