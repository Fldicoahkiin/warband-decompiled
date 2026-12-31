// FUN_10087cf70  macOS 0x10087cf70

byte FUN_10087cf70(long *param_1,undefined8 *param_2,long param_3,uint *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  byte bVar10;
  undefined8 local_f8;
  ulong uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulong uStack_50;
  undefined8 local_48;
  ulong uStack_40;
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_78._4_4_ = (undefined4)((ulong)*param_2 >> 0x20);
  uVar4 = local_78._4_4_;
  local_68._0_4_ = (undefined4)param_2[2];
  local_78 = CONCAT44((undefined4)local_68,(int)*param_2);
  local_68 = CONCAT44((int)((ulong)param_2[2] >> 0x20),uVar4);
  uStack_70._0_4_ = (undefined4)param_2[1];
  uVar4 = (undefined4)uStack_70;
  uStack_70._4_4_ = (undefined4)((ulong)param_2[1] >> 0x20);
  uVar5 = uStack_70._4_4_;
  uVar2 = (ulong)param_2[4] >> 0x20;
  uStack_70 = param_2[4] & 0xffffffff;
  uStack_60._0_4_ = (undefined4)param_2[3];
  uStack_60._4_4_ = (undefined4)((ulong)param_2[3] >> 0x20);
  local_58 = CONCAT44((undefined4)uStack_60,uVar4);
  local_48 = CONCAT44(uStack_60._4_4_,uVar5);
  uStack_40 = (ulong)param_2[5] >> 0x20;
  uStack_50 = param_2[5] & 0xffffffff;
  uVar1 = param_2[10];
  uStack_b4 = (undefined4)((ulong)param_2[6] >> 0x20);
  uVar4 = uStack_b4;
  local_a8 = (undefined4)param_2[8];
  uVar6 = local_a8;
  local_b8 = (undefined4)param_2[6];
  _local_b8 = CONCAT44(local_a8,local_b8);
  uStack_a4 = (undefined4)((ulong)param_2[8] >> 0x20);
  local_a8 = uVar4;
  uStack_b0._0_4_ = (undefined4)param_2[7];
  uVar4 = (undefined4)uStack_b0;
  local_98 = (undefined4)uVar1;
  uVar7 = local_98;
  uStack_b0._4_4_ = (undefined4)((ulong)param_2[7] >> 0x20);
  uVar5 = uStack_b0._4_4_;
  uStack_b0 = uVar1 & 0xffffffff;
  uStack_a0._0_4_ = (undefined4)param_2[9];
  uStack_a0._4_4_ = (undefined4)((ulong)param_2[9] >> 0x20);
  _local_98 = CONCAT44((undefined4)uStack_a0,uVar4);
  _local_88 = CONCAT44(uStack_a0._4_4_,uVar5);
  uStack_80 = (ulong)param_2[0xb] >> 0x20;
  uStack_90 = param_2[0xb] & 0xffffffff;
  local_c0 = 0;
  local_c8 = 0;
  local_d8 = *(undefined4 *)(param_2 + 0xc);
  local_d0 = param_2[0xe];
  uVar9 = *param_4;
  bVar10 = false;
  uStack_a0 = uVar1 >> 0x20;
  uStack_60 = uVar2;
  if ((uVar9 & 1) != 0) {
    local_f8 = local_78;
    uStack_f0 = uStack_70;
    local_e8 = local_b8;
    uStack_e4 = uVar6;
    uStack_e0 = uVar7;
    uStack_dc = 0;
    cVar8 = (**(code **)(*param_1 + 0x38))(param_1,&local_f8,param_3);
    bVar10 = cVar8 != '\0';
    uVar9 = *param_4;
  }
  if ((uVar9 & 2) != 0) {
    local_f8 = local_68;
    uStack_f0 = uStack_60;
    local_e8 = local_a8;
    uStack_e4 = uStack_a4;
    uStack_e0 = (undefined4)uStack_a0;
    uStack_dc = uStack_a0._4_4_;
    cVar8 = (**(code **)(*param_1 + 0x38))(param_1,&local_f8,param_3 + 0x50);
    bVar10 = bVar10 | (cVar8 != '\0') * '\x02';
    uVar9 = *param_4;
  }
  if ((uVar9 & 4) != 0) {
    local_f8 = local_58;
    uStack_f0 = uStack_50;
    local_e8 = local_98;
    uStack_e4 = uStack_94;
    uStack_e0 = (undefined4)uStack_90;
    uStack_dc = uStack_90._4_4_;
    cVar8 = (**(code **)(*param_1 + 0x38))(param_1,&local_f8,param_3 + 0xa0);
    bVar10 = bVar10 | (cVar8 != '\0') << 2;
    uVar9 = *param_4;
  }
  if ((uVar9 & 8) != 0) {
    local_f8 = local_48;
    uStack_f0 = uStack_40;
    local_e8 = local_88;
    uStack_e4 = uStack_84;
    uStack_e0 = (undefined4)uStack_80;
    uStack_dc = uStack_80._4_4_;
    cVar8 = (**(code **)(*param_1 + 0x38))(param_1,&local_f8,param_3 + 0xf0);
    bVar10 = bVar10 | (cVar8 != '\0') << 3;
  }
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar10;
}

