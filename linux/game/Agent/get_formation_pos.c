// Agent::get_formation_pos(rglVec3&) const  Linux 0x107eb30

/* Agent::get_formation_pos(rglVec3&) const */

void __thiscall Agent::get_formation_pos(Agent *this,rglVec3 *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_1c;
  rglQuad *local_18;
  long local_10;
  
  uVar4 = *(uint *)(this + 0x984);
  lVar8 = (long)(int)uVar4;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (basic_game._32304_4_ == 0) {
    if (7 < uVar4) {
      lVar8 = 7;
    }
    iVar7 = *(int *)(this + 0x988);
  }
  else {
    if (0xfa < uVar4) {
      lVar8 = 0xfa;
    }
    iVar7 = *(int *)(this + 0x988);
  }
  if (iVar7 < 0) {
    iVar7 = FUN_0107d3a0(this);
  }
  puVar6 = cur_mission;
  do {
    lVar1 = cur_mission[(lVar8 + 0x537) * 4 + 2] + (long)iVar7 * 0x10c0;
    iVar7 = *(int *)(lVar1 + 0xb4);
  } while (-1 < iVar7);
  iVar7 = *(int *)(lVar1 + 0x9c);
  fVar2 = *(float *)(lVar1 + 0x88);
  fVar3 = *(float *)(lVar1 + 0x8c);
  fVar11 = 0.7;
  if ((((2 < iVar7 - 1U) && (fVar11 = 1.0, iVar7 != 4)) && (fVar11 = 1.65, iVar7 != 5)) &&
     (fVar11 = 1.0, iVar7 == 6)) {
    fVar11 = 2.5;
  }
  if (*(int *)(this + 0x120) != -1) {
    fVar11 = fVar11 * 1.6;
  }
  uVar5 = *(undefined8 *)(lVar1 + 0x68);
  *(undefined8 *)param_1 = *(undefined8 *)(lVar1 + 0x60);
  *(undefined8 *)(param_1 + 8) = uVar5;
  fVar10 = fVar2 * *(float *)(this + 0x8b78) * fVar11 + *(float *)param_1;
  fVar9 = *(float *)(this + 0x8b78) * fVar3 * fVar11 + *(float *)(param_1 + 4);
  *(float *)param_1 = fVar10;
  *(float *)(param_1 + 4) = fVar9;
  fVar10 = fVar3 * *(float *)(this + 0x8b74) * fVar11 + fVar10;
  fVar9 = *(float *)(this + 0x8b74) * -fVar2 * fVar11 + fVar9;
  *(float *)param_1 = fVar10;
  *(float *)(param_1 + 4) = fVar9;
  fVar2 = *(float *)(this + 0x8b7c);
  *(float *)(param_1 + 4) = fVar9 + *(float *)(this + 0x8b80) * fVar11 * 0.1;
  *(float *)param_1 = fVar10 + fVar11 * 0.1 * fVar2;
  rglScene::get_ground_height_at((rglScene *)*puVar6,param_1,&local_1c,&local_18);
  lVar8 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(param_1 + 8) = local_1c;
  if (local_10 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

