// Agent::get_body_capsule(rglCapsule&) const  Linux 0x1082d90

/* Agent::get_body_capsule(rglCapsule&) const */

void __thiscall Agent::get_body_capsule(Agent *this,rglCapsule *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  long lVar13;
  long in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  bool local_bd;
  int local_bc;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x2c) == 0) {
    if (*(long *)(this + 0xa38) == 0) {
      rglString::rglString(local_b8,"WARNING:CHECK INVALID ENTITY");
      local_bd = false;
      local_bc = -1;
                    /* try { // try from 01083120 to 01083124 has its CatchHandler @ 0108319c */
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,local_b8,&local_bc,&local_bd);
      rglString::~rglString(local_b8);
      fVar19 = 0.8;
      if (*(int *)(this + 0x120) != -1) {
        fVar19 = 1.5;
      }
      fVar15 = *(float *)(this + 0x48) + 0.0;
      fVar16 = 0.4;
      fVar20 = (fVar19 + *(float *)(this + 0x4c)) - 0.5;
      fVar17 = fVar15 + 0.0;
      fVar18 = fVar19 + *(float *)(this + 0x4c) + 0.5;
      fVar14 = *(float *)(this + 0x44) + 0.0 + 0.0;
      fVar19 = *(float *)(this + 0x44) + 0.0;
    }
    else {
      fVar19 = *(float *)(this + 0xd0);
      fVar14 = *(float *)(this + 0xe0);
      lVar13 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
      fVar15 = *(float *)(this + 0xf0);
      fVar1 = *(float *)(this + 0xcc);
      fVar2 = *(float *)(this + 0xdc);
      fVar3 = *(float *)(lVar13 + 0xe6c);
      fVar4 = *(float *)(lVar13 + 0xe68);
      fVar5 = *(float *)(lVar13 + 0xe70);
      fVar6 = *(float *)(lVar13 + 0x790);
      fVar7 = *(float *)(lVar13 + 0x794);
      fVar8 = *(float *)(lVar13 + 0x798);
      fVar9 = *(float *)(this + 0xec);
      fVar20 = (fVar19 * fVar4 + fVar3 * fVar14 + fVar5 * fVar15 + *(float *)(this + 0x100) +
               fVar15 * fVar8 + fVar19 * fVar6 + fVar14 * fVar7 + *(float *)(this + 0x100)) * 0.5;
      fVar10 = *(float *)(lVar13 + 0x1544);
      fVar11 = *(float *)(lVar13 + 0x1540);
      fVar12 = *(float *)(lVar13 + 0x1548);
      fVar18 = fVar19 * fVar11 + fVar14 * fVar10 + fVar15 * fVar12 + *(float *)(this + 0x100);
      fVar17 = fVar9 * fVar12 + fVar2 * fVar10 + fVar1 * fVar11 + *(float *)(this + 0xfc);
      fVar16 = *(float *)(this + 0x2c0) * 0.38;
      fVar15 = (fVar8 * fVar9 + fVar6 * fVar1 + fVar7 * fVar2 + *(float *)(this + 0xfc) +
               fVar5 * fVar9 + fVar4 * fVar1 + fVar3 * fVar2 + *(float *)(this + 0xfc)) * 0.5;
      fVar14 = fVar12 * *(float *)(this + 0xe8) +
               fVar10 * *(float *)(this + 0xd8) + fVar11 * *(float *)(this + 200) +
               *(float *)(this + 0xf8);
      fVar19 = (fVar4 * *(float *)(this + 200) + fVar3 * *(float *)(this + 0xd8) +
                fVar5 * *(float *)(this + 0xe8) + *(float *)(this + 0xf8) +
               fVar6 * *(float *)(this + 200) + fVar7 * *(float *)(this + 0xd8) +
               fVar8 * *(float *)(this + 0xe8) + *(float *)(this + 0xf8)) * 0.5;
    }
  }
  else {
    fVar14 = *(float *)(this + 0x44) + 0.0;
    fVar15 = *(float *)(this + 0x48) - 0.3;
    fVar20 = *(float *)(this + 0x4c) + 0.8;
    fVar16 = 0.6;
    fVar18 = *(float *)(this + 0x4c) + 0.85;
    fVar17 = *(float *)(this + 0x48) + 0.8;
    fVar19 = fVar14;
  }
  *(float *)(param_1 + 0x90) = fVar16;
  *(ulong *)(param_1 + 0x58) = (ulong)(uint)fVar20;
  *(ulong *)(param_1 + 0x50) = CONCAT44(fVar15,fVar19);
  *(ulong *)(param_1 + 0x60) = CONCAT44(fVar17,fVar14);
  *(ulong *)(param_1 + 0x68) = (ulong)(uint)fVar18;
  if (*(code **)(*(long *)param_1 + 0x78) != rglCapsule::refresh_min_max) {
    (**(code **)(*(long *)param_1 + 0x78))(param_1);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

