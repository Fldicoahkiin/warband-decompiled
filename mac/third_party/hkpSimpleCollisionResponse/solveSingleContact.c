// hkpSimpleCollisionResponse::solveSingleContact(hkContactPoint const&, float, hkpSimpleConstraintUtilCollideParams&, hkpMotion*, hkpMotion*, hkpDynamicsContactMgr*, hkpSimpleCollisionResponse::SolveSingleOutput&)  macOS 0x1007e0f30

/* WARNING: Removing unreachable block (ram,0x0001007e13c6) */

void FUN_1007e0f30(float param_1,float *param_2,undefined8 param_3,long *param_4,long *param_5,
                  long *param_6,undefined4 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_368 [4];
  undefined4 local_358 [4];
  undefined8 local_348;
  undefined8 uStack_340;
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  float local_328;
  float local_324;
  float local_320;
  undefined4 local_31c;
  undefined1 local_318 [400];
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  long local_148;
  long lStack_140;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined1 local_e8 [48];
  long local_b8;
  long lStack_b0;
  long *local_a8;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined1 local_88 [48];
  long local_58;
  long lStack_50;
  long *local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_58 = param_4[0x1a];
  lStack_50 = param_4[0x1b];
  fVar1 = *(float *)((long)param_4 + 0x6c);
  fVar7 = (param_1 - fVar1) * *(float *)((long)param_4 + 0x7c);
  local_98 = *param_2 -
             ((*(float *)(param_4 + 0xe) - *(float *)(param_4 + 0xc)) * fVar7 +
             *(float *)(param_4 + 0xc));
  local_94 = param_2[1] -
             ((*(float *)((long)param_4 + 0x74) - *(float *)((long)param_4 + 100)) * fVar7 +
             *(float *)((long)param_4 + 100));
  local_90 = param_2[2] -
             ((*(float *)(param_4 + 0xf) - *(float *)(param_4 + 0xd)) * fVar7 +
             *(float *)(param_4 + 0xd));
  local_8c = param_2[3] - ((*(float *)((long)param_4 + 0x7c) - fVar1) * fVar7 + fVar1);
  (**(code **)(*param_4 + 0x70))(param_4,local_88);
  local_b8 = param_5[0x1a];
  lStack_b0 = param_5[0x1b];
  fVar1 = *(float *)((long)param_5 + 0x6c);
  fVar7 = (param_1 - fVar1) * *(float *)((long)param_5 + 0x7c);
  local_f8 = *param_2 -
             ((*(float *)(param_5 + 0xe) - *(float *)(param_5 + 0xc)) * fVar7 +
             *(float *)(param_5 + 0xc));
  local_f4 = param_2[1] -
             ((*(float *)((long)param_5 + 0x74) - *(float *)((long)param_5 + 100)) * fVar7 +
             *(float *)((long)param_5 + 100));
  local_f0 = param_2[2] -
             ((*(float *)(param_5 + 0xf) - *(float *)(param_5 + 0xd)) * fVar7 +
             *(float *)(param_5 + 0xd));
  local_ec = param_2[3] - ((*(float *)((long)param_5 + 0x7c) - fVar1) * fVar7 + fVar1);
  local_48 = param_4 + 4;
  (**(code **)(*param_5 + 0x70))(param_5,local_e8);
  local_128 = param_4[0x1c];
  lStack_120 = param_4[0x1d];
  local_118 = param_4[0x1e];
  lStack_110 = param_4[0x1f];
  local_148 = param_5[0x1c];
  lStack_140 = param_5[0x1d];
  local_138 = param_5[0x1e];
  lStack_130 = param_5[0x1f];
  local_14c = *(float *)((long)param_4 + 0x7c);
  local_168 = local_14c * (*(float *)(param_4 + 0xe) - *(float *)(param_4 + 0xc));
  fStack_164 = local_14c * (*(float *)((long)param_4 + 0x74) - *(float *)((long)param_4 + 100));
  fStack_160 = local_14c * (*(float *)(param_4 + 0xf) - *(float *)(param_4 + 0xd));
  fStack_15c = local_14c * (local_14c - *(float *)((long)param_4 + 0x6c));
  local_158 = *(float *)(param_4 + 0x16) * local_14c;
  local_154 = *(float *)((long)param_4 + 0xb4) * local_14c;
  local_150 = *(float *)(param_4 + 0x17) * local_14c;
  local_14c = local_14c * *(float *)((long)param_4 + 0xbc);
  local_16c = *(float *)((long)param_5 + 0x7c);
  local_188 = local_16c * (*(float *)(param_5 + 0xe) - *(float *)(param_5 + 0xc));
  fStack_184 = local_16c * (*(float *)((long)param_5 + 0x74) - *(float *)((long)param_5 + 100));
  fStack_180 = local_16c * (*(float *)(param_5 + 0xf) - *(float *)(param_5 + 0xd));
  fStack_17c = local_16c * (local_16c - *(float *)((long)param_5 + 0x6c));
  local_178 = *(float *)(param_5 + 0x16) * local_16c;
  local_174 = *(float *)((long)param_5 + 0xb4) * local_16c;
  local_170 = *(float *)(param_5 + 0x17) * local_16c;
  local_16c = local_16c * *(float *)((long)param_5 + 0xbc);
  fVar1 = param_2[4];
  fVar7 = param_2[5];
  fVar8 = ABS(fVar1);
  fVar9 = ABS(fVar7);
  fVar2 = param_2[6];
  fVar3 = fVar9;
  if (fVar8 <= fVar9) {
    fVar3 = fVar8;
  }
  uVar4 = (ulong)(fVar9 < fVar8) ^ 1;
  uVar5 = 2;
  if (ABS(fVar2) < fVar3) {
    uVar5 = (ulong)(fVar9 < fVar8);
  }
  *(float *)(uVar4 * 4 | (ulong)&local_108) = param_2[uVar5 + 4];
  *(float *)(uVar5 << 2 | (ulong)&local_108) = -param_2[uVar4 + 4];
  local_338 = 0;
  uStack_334 = 0;
  uStack_330 = 0;
  uStack_32c = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_328 = fVar7 * 0.0 - fVar2 * 0.0;
  local_324 = fVar2 * 0.0 - fVar1 * 0.0;
  local_320 = fVar1 * 0.0 - fVar7 * 0.0;
  local_348 = *(undefined8 *)(param_2 + 4);
  uStack_340 = *(undefined8 *)(param_2 + 6);
  local_31c = 0;
  local_a8 = param_5 + 4;
  (**(code **)(*param_6 + 0x80))(param_6,param_2,&local_98,&local_128);
  FUN_100744770(&local_98,&local_f8,&local_348,local_318);
  uVar6 = FUN_1007453f0(local_318,param_3,&local_128,&local_148);
  *param_7 = uVar6;
  (**(code **)(*param_6 + 0x88))(param_6,param_2,&local_98,&local_128,&local_f8,&local_148);
  FUN_1007452c0(local_318,&local_168,&local_148,local_358);
  FUN_1007452c0(local_318,&local_128,&local_188,local_368);
  param_7[1] = local_358[0];
  param_7[2] = local_368[0];
  if (*(char *)((long)param_4 + 0xc) != '\x05') {
    (**(code **)(*param_4 + 0xa0))(param_4,&local_128);
    (**(code **)(*param_4 + 0xa8))(param_4,&local_118);
  }
  if (*(char *)((long)param_5 + 0xc) != '\x05') {
    (**(code **)(*param_5 + 0xa0))(param_5,&local_148);
    (**(code **)(*param_5 + 0xa8))(param_5,&local_138);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

