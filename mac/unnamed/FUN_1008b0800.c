// FUN_1008b0800  macOS 0x1008b0800

void FUN_1008b0800(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 param_5,long param_6)

{
  undefined *puVar1;
  undefined ***pppuVar2;
  undefined **local_e0;
  undefined4 local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulong local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined **local_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  long local_10;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  local_58 = param_4[0xe];
  uStack_50 = param_4[0xf];
  local_78 = param_4[10];
  uStack_70 = param_4[0xb];
  local_88 = param_4[8];
  uStack_80 = param_4[9];
  local_c8 = *param_4;
  uStack_c0 = param_4[1];
  local_b8 = *(undefined4 *)(param_4 + 2);
  uStack_b4 = *(undefined4 *)((long)param_4 + 0x14);
  uStack_b0 = *(undefined4 *)(param_4 + 3);
  uStack_ac = *(undefined4 *)((long)param_4 + 0x1c);
  local_a8 = *(undefined4 *)(param_4 + 4);
  uStack_a4 = *(undefined4 *)((long)param_4 + 0x24);
  uStack_a0 = *(undefined4 *)(param_4 + 5);
  uStack_9c = *(undefined4 *)((long)param_4 + 0x2c);
  local_98 = *(undefined4 *)(param_4 + 6);
  uStack_94 = *(undefined4 *)((long)param_4 + 0x34);
  uStack_90 = *(undefined4 *)(param_4 + 7);
  uStack_8c = *(undefined4 *)((long)param_4 + 0x3c);
  local_68 = param_4[0xc] ^ 0x8000000080000000;
  uStack_60 = param_4[0xd] ^ 0x8000000080000000;
  local_40 = 0x7f7fffee;
  local_48 = &PTR_FUN_100dcd550;
  local_38 = *(undefined4 *)(param_4 + 0xc);
  uStack_34 = *(undefined4 *)((long)param_4 + 100);
  uStack_30 = *(undefined4 *)(param_4 + 0xd);
  uStack_2c = *(undefined4 *)((long)param_4 + 0x6c);
  if (param_6 == 0) {
    pppuVar2 = (undefined ***)0x0;
  }
  else {
    local_d8 = 0x7f7fffee;
    local_e0 = &PTR_FUN_100dcd500;
    pppuVar2 = &local_e0;
    local_d0 = param_6;
  }
  local_28 = param_5;
  FUN_1008b2600(param_3,param_2,&local_c8,&local_48,pppuVar2);
  if (*(long *)puVar1 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

