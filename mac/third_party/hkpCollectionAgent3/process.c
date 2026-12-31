// hkpCollectionAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  macOS 0x10087adb0

undefined8
FUN_10087adb0(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 local_1c0;
  undefined8 ***local_1b8 [2];
  long local_1a8;
  undefined8 **local_128;
  undefined4 local_120;
  undefined8 local_118;
  long lStack_110;
  undefined1 local_108;
  undefined1 local_107;
  undefined2 local_106;
  undefined4 local_104;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 *local_b8 [6];
  undefined4 local_88;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtColl3";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  _memcpy(local_1b8,param_1,0x90);
  local_1c0 = *(undefined8 *)*param_1;
  local_128 = (undefined8 **)0x0;
  local_118 = 0;
  lStack_110 = 0;
  local_120 = 0xffffffff;
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  local_fe = 0xff;
  local_ff = 0x7f;
  FUN_1008b3e70(&local_f8);
  local_c0 = 0xbf800000;
  local_ff = 0xdc;
  local_107 = 8;
  local_106 = 0;
  FUN_1008842a0(local_b8,&local_1c0,1,0);
  local_1a8 = *param_1;
  lStack_110 = *(long *)(local_1a8 + 0x18);
  if (lStack_110 == 0) {
    local_c8 = *(undefined8 *)(local_1a8 + 0x60);
    local_d0 = *(undefined8 *)(local_1a8 + 0x58);
    local_d8 = *(undefined8 *)(local_1a8 + 0x50);
    local_e0 = *(undefined8 *)(local_1a8 + 0x48);
    local_e8 = *(undefined8 *)(local_1a8 + 0x40);
    local_f8 = *(undefined8 *)(local_1a8 + 0x30);
    local_f0 = *(undefined8 *)(local_1a8 + 0x38);
    lStack_110 = *(long *)(local_1a8 + 0x18);
  }
  local_118 = *(undefined8 *)(local_1a8 + 0x10);
  local_120 = 0xffffffff;
  local_1b8[0] = &local_128;
  local_128 = local_b8;
  uVar4 = FUN_1008872c0(local_1b8,param_2,param_3,param_4,param_5);
  local_88 = 0;
  (*(code *)*local_b8[0])(local_b8);
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}

