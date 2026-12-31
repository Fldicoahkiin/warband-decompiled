// hkpConvexListAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1008b82c0

void FUN_1008b82c0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                  long param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined ***pppuVar4;
  undefined **local_130;
  undefined4 local_128;
  long local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined **local_98;
  undefined4 local_90;
  char local_8c;
  undefined **local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "LtCvsListAgent";
    puVar1[2] = "StcheckHull";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 3;
  }
  local_90 = 0x7f7fffee;
  local_98 = &PTR_FUN_100dc98f0;
  FUN_100881b80(&local_98);
  FUN_100897c60(param_1,param_2,param_3,&local_98,&local_98);
  if (local_8c != '\0') {
    pvVar3 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar3 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
      *puVar1 = "Stchild";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
    }
    local_a8 = param_3[0xe];
    uStack_a0 = param_3[0xf];
    local_c8 = param_3[10];
    uStack_c0 = param_3[0xb];
    local_d8 = param_3[8];
    uStack_d0 = param_3[9];
    local_118 = *param_3;
    uStack_110 = param_3[1];
    local_108 = *(undefined4 *)(param_3 + 2);
    uStack_104 = *(undefined4 *)((long)param_3 + 0x14);
    uStack_100 = *(undefined4 *)(param_3 + 3);
    uStack_fc = *(undefined4 *)((long)param_3 + 0x1c);
    local_f8 = *(undefined4 *)(param_3 + 4);
    uStack_f4 = *(undefined4 *)((long)param_3 + 0x24);
    uStack_f0 = *(undefined4 *)(param_3 + 5);
    uStack_ec = *(undefined4 *)((long)param_3 + 0x2c);
    local_e8 = *(undefined4 *)(param_3 + 6);
    uStack_e4 = *(undefined4 *)((long)param_3 + 0x34);
    uStack_e0 = *(undefined4 *)(param_3 + 7);
    uStack_dc = *(undefined4 *)((long)param_3 + 0x3c);
    local_b8 = param_3[0xc] ^ 0x8000000080000000;
    uStack_b0 = param_3[0xd] ^ 0x8000000080000000;
    local_60 = 0x7f7fffee;
    local_68 = &PTR_FUN_100dcd550;
    local_58 = *(undefined4 *)(param_3 + 0xc);
    uStack_54 = *(undefined4 *)((long)param_3 + 100);
    uStack_50 = *(undefined4 *)(param_3 + 0xd);
    uStack_4c = *(undefined4 *)((long)param_3 + 0x6c);
    if (param_5 == 0) {
      pppuVar4 = (undefined ***)0x0;
    }
    else {
      local_128 = 0x7f7fffee;
      local_130 = &PTR_FUN_100dcd500;
      pppuVar4 = &local_130;
      local_120 = param_5;
    }
    local_48 = param_4;
    FUN_1008b2600(param_2,param_1,&local_118,&local_68,pppuVar4);
  }
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "lt";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

