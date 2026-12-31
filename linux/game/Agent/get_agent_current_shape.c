// Agent::get_agent_current_shape(bool)  Linux 0x10a0bf0

/* Agent::get_agent_current_shape(bool) */

hkpCapsuleShape * __thiscall Agent::get_agent_current_shape(Agent *this,bool param_1)

{
  hkpCapsuleShape *this_00;
  long *in_FS_OFFSET;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  rglVec3 local_d8 [16];
  rglVec3 local_c8 [16];
  undefined **local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  ulong local_30;
  float local_28;
  long local_20;
  
  local_20 = in_FS_OFFSET[5];
  local_b0 = 0xffffffff;
  local_ac = 8;
  local_88 = 0;
  local_a8 = 0xffffffff;
  local_a4 = 100000000;
  local_a0 = 100000000;
  local_84 = 0;
  local_9c = 0xfa0a1f00;
  local_98 = 0xfa0a1f00;
  local_80 = 0;
  local_78 = 0;
  local_90 = 0;
  local_74 = 0;
  local_b8 = &PTR__rglCapsule_01419a20;
  local_70 = 0;
  if (*(int *)(this + 0x2c) == 0) {
    fVar3 = *(float *)(this + 0x2c0);
    fVar1 = fVar3 * 0.0 + fVar3 * 0.0;
    fVar6 = fVar3 * -0.2 + fVar3 * 0.95;
    fVar5 = fVar3 * 0.5 + fVar3 * 0.95;
    fVar4 = fVar1;
    fVar2 = fVar1;
    if (param_1) {
      fVar6 = fVar6 - 0.25;
      local_28 = 0.125;
      fVar5 = fVar5 + 0.25;
    }
    else {
      local_28 = 0.25;
    }
  }
  else {
    fVar3 = *(float *)(this + 0x2c0);
    fVar2 = fVar3 * 0.0;
    fVar6 = fVar3 * 1.05;
    fVar1 = fVar3 * -0.3;
    fVar5 = fVar3 * 1.15;
    local_28 = 0.4;
    fVar4 = fVar3 * 0.67;
    if (param_1) {
      fVar2 = fVar2 + fVar2;
      fVar6 = (fVar3 * -0.2 + fVar3 * 0.95) - 0.4;
      fVar1 = fVar2 - 0.3;
      fVar5 = fVar3 * 0.5 + fVar3 * 0.95 + 0.4;
      local_28 = 0.34;
      fVar4 = fVar1;
    }
  }
  local_40 = (ulong)(uint)fVar6;
  local_48 = CONCAT44(fVar1,fVar2);
  local_30 = (ulong)(uint)fVar5;
  local_38 = CONCAT44(fVar4,fVar2);
  get_hk_vec(local_d8);
  get_hk_vec(local_c8);
  fVar3 = local_28;
  if (*(int *)(this + 0x2c) == 0) {
    this_00 = (hkpCapsuleShape *)
              (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*in_FS_OFFSET + 0x58),0x40);
                    /* try { // try from 010a0db9 to 010a0dbd has its CatchHandler @ 010a0f2f */
    hkpCapsuleShape::hkpCapsuleShape(this_00,(hkVector4f *)local_d8,(hkVector4f *)local_c8,fVar3);
  }
  else {
    fVar3 = local_28 * 0.75;
    this_00 = (hkpCapsuleShape *)
              (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*in_FS_OFFSET + 0x58),0x40);
                    /* try { // try from 010a0ed8 to 010a0edc has its CatchHandler @ 010a0f00 */
    hkpCapsuleShape::hkpCapsuleShape(this_00,(hkVector4f *)local_d8,(hkVector4f *)local_c8,fVar3);
  }
  *(Agent **)(this_00 + 0x10) = this;
  if (local_20 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

