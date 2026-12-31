// hkBoxBoxAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  macOS 0x1008912d0

long FUN_1008912d0(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  void *pvVar6;
  long *local_188;
  long *local_180;
  long local_178;
  long local_170;
  undefined8 local_168;
  long local_160;
  long local_158;
  long local_148;
  long lStack_140;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  long local_38;
  
  puVar5 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "TtBoxBox3";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  local_188 = (long *)*param_1;
  local_180 = (long *)param_1[1];
  lVar2 = *local_188;
  lVar3 = *local_180;
  local_fc = *(float *)(lVar2 + 0x18);
  local_ec = *(float *)(lVar3 + 0x18);
  local_108 = *(float *)(lVar2 + 0x20) + local_fc;
  local_104 = *(float *)(lVar2 + 0x24) + local_fc;
  local_100 = *(float *)(lVar2 + 0x28) + local_fc;
  local_fc = local_fc + *(float *)(lVar2 + 0x2c);
  local_f8 = *(float *)(lVar3 + 0x20) + local_ec;
  local_f4 = *(float *)(lVar3 + 0x24) + local_ec;
  local_f0 = *(float *)(lVar3 + 0x28) + local_ec;
  local_ec = local_ec + *(float *)(lVar3 + 0x2c);
  local_178 = param_1[3];
  local_e8 = *(float *)(local_178 + 0x10);
  local_170 = param_1[4];
  local_160 = local_188[2];
  local_158 = local_180[2];
  local_148 = param_1[6];
  lStack_140 = param_1[7];
  local_138 = param_1[8];
  lStack_130 = param_1[9];
  local_128 = param_1[10];
  lStack_120 = param_1[0xb];
  local_118 = param_1[0xc];
  lStack_110 = param_1[0xd];
  local_b8 = 0x3c23d70a;
  uStack_dc = 0x7f7fffee;
  local_d8 = local_108 + local_e8;
  local_d4 = local_104 + local_e8;
  local_d0 = local_100 + local_e8;
  local_cc = local_fc + 3.40282e+38;
  local_c8 = local_f8 + local_e8;
  local_c4 = local_f4 + local_e8;
  local_c0 = local_f0 + local_e8;
  local_bc = local_ec + 3.40282e+38;
  local_168 = param_5;
  fStack_e4 = local_e8;
  fStack_e0 = local_e8;
  FUN_10088b470(&local_188,param_3);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_3 + 0x21);
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  if (*(long *)puVar5 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_3 + 0x40;
}

