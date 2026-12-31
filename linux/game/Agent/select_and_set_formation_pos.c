// Agent::select_and_set_formation_pos(rglVec3 const&, float const&)  Linux 0x10b9130

/* Agent::select_and_set_formation_pos(rglVec3 const&, float const&) */

void __thiscall Agent::select_and_set_formation_pos(Agent *this,rglVec3 *param_1,float *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = *(int *)(this + 0x988);
  if (iVar3 < 0) {
    iVar3 = FUN_0107d3a0();
  }
  uVar1 = *(uint *)(this + 0x984);
  lVar4 = (long)(int)uVar1;
  if (basic_game._32304_4_ == 0) {
    if (7 < uVar1) {
      lVar4 = 7;
    }
  }
  else if (0xfa < uVar1) {
    lVar4 = 0xfa;
  }
  lVar4 = (long)iVar3 * 0x10c0 + *(long *)(cur_mission + 0x10 + (lVar4 + 0x537) * 0x20);
  local_24 = 7;
  select_and_set_destination_with_limit
            (this,param_1,param_2,*(rglAI_mesh_face **)(lVar4 + 0x80),&local_24);
  uVar2 = *(undefined8 *)(lVar4 + 0x78);
  *(undefined8 *)(this + 0xa54) = *(undefined8 *)(lVar4 + 0x70);
  *(undefined8 *)(this + 0xa5c) = uVar2;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

