// Agent::handle_kick_land()  Windows 0x4b8f40

void __fastcall FUN_004b8f40(int param_1)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  int local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_bc;
  undefined4 local_b8;
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_9c;
  undefined1 local_98 [4];
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_58;
  undefined4 local_4c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined4 local_18;
  
  local_b0 = *(float *)(param_1 + 0x14) * 0.1;
  local_ac = -*(float *)(param_1 + 0x10) * 0.1;
  local_114 = *(float *)(param_1 + 0x18) * 0.1;
  local_f4 = *(float *)(param_1 + 0x40) + local_b0 + *(float *)(param_1 + 0x10) * 0.6;
  local_f0 = *(float *)(param_1 + 0x44) + local_ac + *(float *)(param_1 + 0x14) * 0.6;
  local_ec = *(float *)(param_1 + 0x48) + local_114 + *(float *)(param_1 + 0x18) * 0.6;
  local_e0 = *(float *)(param_1 + 0x40) + 0.0;
  local_dc = *(float *)(param_1 + 0x44) + 0.0;
  local_d8 = *(float *)(param_1 + 0x48) + 0.5;
  local_110 = *(float *)(param_1 + 0x10) * 0.6;
  local_10c = *(float *)(param_1 + 0x14) * 0.6;
  local_108 = *(float *)(param_1 + 0x18) * 0.6;
  local_b0 = local_b0 + local_e0;
  local_ac = local_ac + local_dc;
  local_f8 = 0;
  local_d0 = 0;
  local_a8 = local_114 + local_d8;
  local_cc = local_b0 + local_110;
  local_c8 = local_ac + local_10c;
  local_c4 = local_a8 + local_108;
  fVar6 = (float10)FUN_004b78b0(&local_e0,&local_cc,&local_f8,&local_d0);
  iVar4 = local_f8;
  local_e4 = (float)fVar6;
  if ((local_d0 != 0) || (bVar2 = false, local_f8 != 0)) {
    bVar2 = true;
  }
  local_114 = 0.4;
  local_b8 = 0;
  local_bc = 0;
  local_b4 = 0;
  FUN_004acab0(&local_f4,&local_114,&local_cc);
  if (local_b4 != 0) {
    do {
      iVar4 = *(int *)(local_b4 + 4);
      if ((((iVar4 != param_1) && (*(int *)(iVar4 + 0x28) == 0)) &&
          ((*(byte *)(iVar4 + 0x128) & 1) != 0)) &&
         (((((*(char *)(DAT_008b829c + 0xbd31) != '\0' && (DAT_0087c308 != 0)) &&
            (*(char *)(DAT_008b829c + 0xc91c) == '\0')) ||
           (cVar3 = FUN_004adcc0(iVar4), cVar3 != '\0')) && (*(int *)(iVar4 + 0x114) == -1)))) {
        local_110 = *(float *)(iVar4 + 0x40) - local_f4;
        local_10c = *(float *)(iVar4 + 0x44) - local_f0;
        local_108 = *(float *)(iVar4 + 0x48) - local_ec;
        local_9c = local_10c * local_10c + local_110 * local_110;
        fVar1 = 1.0 / *(float *)(*(int *)(param_1 + 0x334) + 0xcc);
        if (fVar1 < 2.0) {
          fVar1 = 2.0;
        }
        local_114 = fVar1 * 0.25 + 0.55;
        if (((local_108 < local_114) && (-1.3 < local_108)) && (local_9c < 0.16000001)) {
          if (bVar2) {
            if ((0.05 <= local_9c) && (local_e4 - 0.75 <= local_9c)) goto LAB_004b928f;
            bVar2 = false;
          }
          FUN_00455cf0();
          local_60 = 0;
          local_e4 = (float)(*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x270 +
                                     *(int *)(DAT_008b82a0 + 0x140f0)) + 10);
          local_80 = *(undefined4 *)(param_1 + 0x10);
          local_7c = *(undefined4 *)(param_1 + 0x14);
          local_74 = *(undefined4 *)(param_1 + 0x1c);
          local_78 = *(undefined4 *)(param_1 + 0x18);
          local_58 = *(float *)(param_1 + 0x5f40) * 0.35 * (float)(int)local_e4;
          local_6c = *(undefined4 *)(param_1 + 0x14);
          local_70 = *(undefined4 *)(param_1 + 0x10);
          local_64 = *(undefined4 *)(param_1 + 0x1c);
          local_110 = *(float *)(param_1 + 0x10) * 0.2;
          local_68 = *(undefined4 *)(param_1 + 0x18);
          local_94 = *(undefined4 *)(param_1 + 8);
          local_10c = *(float *)(param_1 + 0x14) * 0.2;
          local_4c = 2;
          local_18 = 2;
          local_108 = *(float *)(param_1 + 0x18) * 0.2;
          local_f4 = local_110 + *(float *)(param_1 + 0x40);
          local_3b = 1;
          local_3a = 1;
          local_f0 = *(float *)(param_1 + 0x44) + local_10c;
          local_ec = *(float *)(param_1 + 0x48) + local_108;
          local_84 = local_e8;
          local_90 = local_f4;
          local_8c = local_f0;
          local_88 = local_ec;
          FUN_004ec100(param_1 + 8,iVar4 + 8,local_98);
          *(undefined4 *)(param_1 + 0x5e3c) = 0;
          break;
        }
      }
LAB_004b928f:
      FUN_0049f2d0(&local_cc);
    } while (local_b4 != 0);
    iVar4 = local_f8;
  }
  if (((bVar2) && (DAT_00dd8048 == 0)) &&
     (((local_d0 != 0 && (*(char *)(local_d0 + 0x129) != '\0')) ||
      ((iVar4 != 0 && ((*(uint *)(iVar4 + 8) & 0x20000) != 0)))))) {
    if (local_d0 == 0) {
      if (*(int *)(iVar4 + 0x20) != 0) {
        iVar4 = *(int *)(iVar4 + 0x20);
      }
      iVar4 = FUN_004276a0(&DAT_00a6f388,iVar4);
    }
    else {
      iVar4 = *(int *)(local_d0 + 0x124);
    }
    if ((iVar4 != 0) && (DAT_00a6f3a8 != 0)) {
      local_110 = *(float *)(param_1 + 0x10) * 40.0;
      local_10c = *(float *)(param_1 + 0x14) * 40.0;
      local_108 = *(float *)(param_1 + 0x18) * 40.0;
      FUN_004265c0(&local_b0,&local_110);
      local_110 = *(float *)(param_1 + 0x10) * 0.2;
      local_10c = *(float *)(param_1 + 0x14) * 0.2;
      local_108 = *(float *)(param_1 + 0x18) * 0.2;
      local_cc = local_110 + local_e0;
      local_c8 = local_10c + local_dc;
      local_c4 = local_108 + local_d8;
      uVar5 = FUN_004265c0(&local_110,&local_cc);
      FUN_006a39a0();
      (**(code **)(*(int *)(iVar4 + 0xe0) + 0x50))(&local_b0,uVar5);
    }
  }
  return;
}

