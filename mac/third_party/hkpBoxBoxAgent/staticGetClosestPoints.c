// hkpBoxBoxAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x10087a8c0

void FUN_10087a8c0(long *param_1,long *param_2,long param_3,long *param_4)

{
  float fVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  char cVar7;
  void *pvVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  long *local_1f8;
  long *local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  long *local_188;
  long *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  long local_160;
  long local_158;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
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
  
  puVar6 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar2 = "TtBoxBox";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
  }
  lVar3 = *param_1;
  lVar4 = *param_2;
  fVar10 = *(float *)(lVar3 + 0x18);
  fVar9 = *(float *)(lVar4 + 0x18);
  fVar14 = *(float *)(lVar3 + 0x20) + fVar10;
  fVar15 = *(float *)(lVar3 + 0x24) + fVar10;
  fVar16 = *(float *)(lVar3 + 0x28) + fVar10;
  fVar10 = fVar10 + *(float *)(lVar3 + 0x2c);
  fVar11 = *(float *)(lVar4 + 0x20) + fVar9;
  fVar12 = *(float *)(lVar4 + 0x24) + fVar9;
  fVar13 = *(float *)(lVar4 + 0x28) + fVar9;
  fVar9 = fVar9 + *(float *)(lVar4 + 0x2c);
  fVar1 = *(float *)(param_3 + 0x10);
  FUN_100804800((float *)&local_1c8,(float *)param_1[2],(float *)param_2[2]);
  local_160 = param_1[2];
  local_158 = param_2[2];
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  local_118 = local_198;
  uStack_110 = uStack_190;
  local_128 = local_1a8;
  uStack_120 = uStack_1a0;
  local_138 = local_1b8;
  uStack_130 = uStack_1b0;
  local_148 = local_1c8;
  uStack_140 = uStack_1c0;
  local_b8 = 0x3c23d70a;
  uStack_dc = 0x7f7fffee;
  local_d8 = fVar14 + fVar1;
  local_d4 = fVar15 + fVar1;
  local_d0 = fVar16 + fVar1;
  local_cc = fVar10 + 3.40282e+38;
  local_c8 = fVar11 + fVar1;
  local_c4 = fVar12 + fVar1;
  local_c0 = fVar13 + fVar1;
  local_bc = fVar9 + 3.40282e+38;
  local_188 = param_1;
  local_180 = param_2;
  local_108 = fVar14;
  local_104 = fVar15;
  local_100 = fVar16;
  local_fc = fVar10;
  local_f8 = fVar11;
  local_f4 = fVar12;
  local_f0 = fVar13;
  local_ec = fVar9;
  local_e8 = fVar1;
  fStack_e4 = fVar1;
  fStack_e0 = fVar1;
  cVar7 = FUN_10088b0f0(&local_188,&local_1e8);
  if (cVar7 != '\0') {
    local_218 = local_1d8;
    uStack_214 = uStack_1d4;
    uStack_210 = uStack_1d0;
    uStack_20c = uStack_1cc;
    local_228 = local_1e8;
    uStack_220 = uStack_1e0;
    local_208 = local_1d8;
    uStack_204 = uStack_1d4;
    uStack_200 = uStack_1d0;
    uStack_1fc = uStack_1cc;
    local_1f8 = param_1;
    local_1f0 = param_2;
    (**(code **)(*param_4 + 0x10))(param_4,&local_228);
  }
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar2 = "Et";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
  }
  if (*(long *)puVar6 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

