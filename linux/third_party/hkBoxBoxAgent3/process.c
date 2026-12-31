// hkBoxBoxAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Linux 0x11e8e30

/* hkBoxBoxAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*,
   hkpProcessCollisionOutput&) */

long hkBoxBoxAgent3::process
               (hkpAgent3ProcessInput *param_1,hkpAgentEntry *param_2,void *param_3,
               hkVector4f *param_4,hkpProcessCollisionOutput *param_5)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *in_FS_OFFSET;
  long *local_178;
  long *local_170;
  long local_168;
  undefined8 local_160;
  hkpProcessCollisionOutput *local_158;
  long local_150;
  long local_148;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtBoxBox3";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_178 = *(long **)param_1;
  local_170 = *(long **)(param_1 + 8);
  local_160 = *(undefined8 *)(param_1 + 0x20);
  lVar1 = *local_178;
  lVar3 = *local_170;
  local_150 = local_178[2];
  fStack_ec = *(float *)(lVar1 + 0x18);
  local_148 = local_170[2];
  local_f8 = *(float *)(lVar1 + 0x20) + fStack_ec;
  fStack_f4 = *(float *)(lVar1 + 0x24) + fStack_ec;
  fStack_f0 = *(float *)(lVar1 + 0x28) + fStack_ec;
  fStack_ec = *(float *)(lVar1 + 0x2c) + fStack_ec;
  local_138 = *(undefined8 *)(param_1 + 0x30);
  fStack_dc = *(float *)(lVar3 + 0x18);
  local_168 = *(long *)(param_1 + 0x18);
  local_e8 = *(float *)(lVar3 + 0x20) + fStack_dc;
  fStack_e4 = *(float *)(lVar3 + 0x24) + fStack_dc;
  fStack_e0 = *(float *)(lVar3 + 0x28) + fStack_dc;
  fStack_dc = *(float *)(lVar3 + 0x2c) + fStack_dc;
  local_d8 = *(float *)(local_168 + 0x10);
  local_130 = *(undefined8 *)(param_1 + 0x38);
  local_128 = *(undefined8 *)(param_1 + 0x40);
  local_120 = *(undefined8 *)(param_1 + 0x48);
  local_118 = *(undefined8 *)(param_1 + 0x50);
  local_110 = *(undefined8 *)(param_1 + 0x58);
  local_108 = *(undefined8 *)(param_1 + 0x60);
  local_100 = *(undefined8 *)(param_1 + 0x68);
  local_a8 = 0x3c23d70a;
  uStack_a4 = 0x3c23d70a;
  uStack_a0 = 0x3c23d70a;
  uStack_9c = 0x3c23d70a;
  local_c8 = local_f8 + local_d8;
  fStack_c4 = fStack_f4 + local_d8;
  fStack_c0 = fStack_f0 + local_d8;
  fStack_bc = fStack_ec + (float)0x7f7fffee;
  uStack_cc = 0x7f7fffee;
  local_b8 = local_d8 + local_e8;
  fStack_b4 = local_d8 + fStack_e4;
  fStack_b0 = local_d8 + fStack_e0;
  fStack_ac = fStack_dc + (float)0x7f7fffee;
  local_158 = param_5;
  fStack_d4 = local_d8;
  fStack_d0 = local_d8;
  hkpBoxBoxCollisionDetection::calcManifold((hkpBoxBoxCollisionDetection *)&local_178,param_3);
  param_2[2] = *(hkpAgentEntry *)((long)param_3 + 0x21);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return (long)param_3 + 0x40;
}

