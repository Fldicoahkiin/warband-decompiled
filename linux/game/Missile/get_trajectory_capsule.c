// Missile::get_trajectory_capsule(rglCapsule&, rglVec3 const&)  Linux 0xeae7d0

/* Missile::get_trajectory_capsule(rglCapsule&, rglVec3 const&) */

void __thiscall Missile::get_trajectory_capsule(Missile *this,rglCapsule *param_1,rglVec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  undefined8 uVar8;
  long in_FS_OFFSET;
  float fVar9;
  
  lVar7 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x2050) < 0) {
    fVar9 = 0.8;
  }
  else {
    fVar9 = (float)*(int *)((long)*(int *)(this + 0x2050) * 0xd28 + item_kinds + 0xcf0) * 0.01;
  }
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_2 + 4);
  uVar8 = *(undefined8 *)(this + 0xa8);
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(this + 0x98);
  fVar5 = *(float *)(this + 0x94);
  fVar6 = *(float *)(this + 0x90);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(param_1 + 0x58) = uVar8;
  *(undefined4 *)(param_1 + 0x90) = 0x3c23d70a;
  *(ulong *)(param_1 + 0x60) = CONCAT44(fVar2 * fVar9 + fVar5,fVar9 * fVar3 + fVar6);
  *(ulong *)(param_1 + 0x68) = (ulong)(uint)(fVar1 * fVar9 + fVar4);
  if (*(code **)(*(long *)param_1 + 0x78) == rglCapsule::refresh_min_max) {
    if (lVar7 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
  }
  else if (lVar7 == *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Could not recover jumptable at 0x00eae8bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1 + 0x78))(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

