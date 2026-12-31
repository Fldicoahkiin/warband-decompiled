// Agent::create_blood_burst(float const&)  Linux 0x1094570

/* Agent::create_blood_burst(float const&) */

void __thiscall Agent::create_blood_burst(Agent *this,float *param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (((*param_1 <= 1.0) || ((*(byte *)(cur_mission + 0xd77c) & 1) != 0)) ||
     (rgl_config._212_4_ == 0)) goto LAB_010945a7;
  fVar9 = 1.0;
  fVar5 = (*param_1 + 5.0) * 0.1 * (float)module_ini_options._176_4_ + 1.0;
  if (1.0 <= fVar5) {
    fVar9 = (float)(~-(uint)(50.0 <= fVar5) & (uint)fVar5 | -(uint)(50.0 <= fVar5) & 0x42480000);
  }
  local_38 = *(undefined8 *)(this + 0x9150);
  local_54 = -*(float *)(this + 0x9164);
  local_30 = *(undefined8 *)(this + 0x9158);
  local_58 = -*(float *)(this + 0x9160);
  local_48 = 0.0;
  local_50 = 0.5 - *(float *)(this + 0x9168);
  local_44 = 0.0;
  local_40 = 1.0;
  fVar8 = local_50 * local_50 + local_54 * local_54 + local_58 * local_58;
  fVar5 = SQRT(fVar8);
  if (NAN(fVar5)) {
    fVar5 = sqrtf(fVar8);
  }
  if (fVar5 <= 0.0) {
    local_58 = 0.0;
    local_54 = 1.0;
    local_50 = 0.0;
  }
  else {
    fVar5 = 1.0 / fVar5;
    local_58 = local_58 * fVar5;
    local_54 = local_54 * fVar5;
    local_50 = fVar5 * local_50;
  }
  local_68 = local_40 * local_54 - local_44 * local_50;
  local_64 = local_50 * local_48 - local_40 * local_58;
  local_60 = local_58 * local_44 - local_54 * local_48;
  fVar8 = local_64 * local_64 + local_68 * local_68 + local_60 * local_60;
  fVar5 = SQRT(fVar8);
  if (NAN(fVar5)) {
    fVar5 = sqrtf(fVar8);
  }
  if (fVar5 <= 0.0) {
    local_64 = 1.0;
    local_68 = 0.0;
    local_60 = 0.0;
  }
  else {
    fVar5 = 1.0 / fVar5;
    local_64 = fVar5 * local_64;
    local_68 = local_68 * fVar5;
    local_60 = fVar5 * local_60;
  }
  local_48 = local_50 * local_64 - local_54 * local_60;
  local_44 = local_60 * local_58 - local_50 * local_68;
  local_40 = local_68 * local_54 - local_64 * local_58;
  if (DAT_0215a6b0 == 0) {
    uVar3 = 0;
LAB_010949a2:
    uVar1 = DAT_0215a654;
  }
  else {
    uVar3 = *(uint *)(DAT_0215a698 + 0x470);
    uVar1 = *(uint *)(DAT_0215a698 + 0x46c);
    if (*(uint *)(DAT_0215a698 + 0x46c) == 0) goto LAB_010949a2;
  }
  if (uVar3 == 0) {
    uVar3 = DAT_0215a658;
  }
  if (-1 < (int)uVar1) {
    lVar2 = Mission::add_particle_system_burst
                      ((int)cur_mission,(rglMatrix_frame *)(ulong)uVar1,(int)&local_68);
    if (lVar2 != 0) {
      lVar4 = (long)(int)uVar1 * 0x1e0 + psys_manager;
      fVar6 = (fVar9 + 10.0) * 0.1;
      fVar5 = *(float *)(lVar4 + 0x1c8);
      fVar8 = *(float *)(lVar4 + 0x140);
      *(ulong *)(lVar2 + 0x198) =
           CONCAT44(*(float *)(lVar4 + 0x1c4) * fVar6,*(float *)(lVar4 + 0x1c0) * fVar6);
      *(ulong *)(lVar2 + 0x1a0) = (ulong)(uint)(fVar6 * fVar5);
      *(float *)(lVar2 + 0x1ac) = fVar8 * fVar9;
    }
  }
  if (-1 < (int)uVar3) {
    lVar2 = Mission::add_particle_system_burst
                      ((int)cur_mission,(rglMatrix_frame *)(ulong)uVar3,(int)&local_68);
    if (lVar2 != 0) {
      lVar4 = (long)(int)uVar3 * 0x1e0 + psys_manager;
      fVar7 = (fVar9 + 10.0) * 0.1;
      fVar5 = *(float *)(lVar4 + 0x1c4);
      fVar8 = *(float *)(lVar4 + 0x1c0);
      fVar6 = *(float *)(lVar4 + 0x1c8);
      *(float *)(lVar2 + 0x1ac) = fVar9 * *(float *)(lVar4 + 0x140);
      *(ulong *)(lVar2 + 0x198) = CONCAT44(fVar5 * fVar7,fVar8 * fVar7);
      *(ulong *)(lVar2 + 0x1a0) = (ulong)(uint)(fVar7 * fVar6);
    }
  }
LAB_010945a7:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

