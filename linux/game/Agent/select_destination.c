// Agent::select_destination(rglVec3&, rglQuad*&, rglVec3 const&, float const&)  Linux 0x107eed0

/* Agent::select_destination(rglVec3&, rglQuad*&, rglVec3 const&, float const&) */

void __thiscall
Agent::select_destination
          (Agent *this,rglVec3 *param_1,rglQuad **param_2,rglVec3 *param_3,float *param_4)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  long in_FS_OFFSET;
  bool bVar4;
  float fVar5;
  float fVar6;
  float local_34;
  long local_30;
  
  iVar3 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    uVar1 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)param_1 = *(undefined8 *)param_3;
    *(undefined8 *)(param_1 + 8) = uVar1;
    uVar2 = vc_rand_seed * 0x343fd + 0x269ec3;
    vc_rand_seed = uVar2 * 0x343fd + 0x269ec3;
    fVar6 = (*param_4 + *param_4) * ((float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) +
            *(float *)param_1;
    *(float *)param_1 = fVar6;
    fVar5 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) *
            (*param_4 + *param_4) + *(float *)(param_1 + 4);
    *(float *)(param_1 + 4) = fVar5;
    *param_2 = (rglQuad *)0x0;
    if ((((fVar6 < *(float *)(cur_mission + 0x1af2)) || (*(float *)(cur_mission + 0x1af3) <= fVar6))
        || (fVar5 < *(float *)((long)cur_mission + 0xd794))) ||
       (*(float *)((long)cur_mission + 0xd79c) <= fVar5)) {
      bVar4 = false;
    }
    else {
      rglScene::get_ground_height_at((rglScene *)*cur_mission,param_1,&local_34,param_2);
      *(float *)(param_1 + 8) = local_34;
      bVar4 = *param_2 != (rglQuad *)0x0;
    }
    iVar3 = iVar3 + 1;
  } while ((iVar3 != 0x20) && (!bVar4));
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

