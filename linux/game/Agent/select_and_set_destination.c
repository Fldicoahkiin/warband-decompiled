// Agent::select_and_set_destination(rglVec3 const&, float const&)  Linux 0x1090b90

/* Agent::select_and_set_destination(rglVec3 const&, float const&) */

void __thiscall Agent::select_and_set_destination(Agent *this,rglVec3 *param_1,float *param_2)

{
  float fVar1;
  rglAI_mesh_face *prVar2;
  long lVar3;
  int *piVar4;
  rglAI_mesh_face *prVar5;
  int iVar6;
  rglAI_mesh_face *prVar7;
  uint uVar8;
  rglAI_mesh_face *prVar9;
  int iVar10;
  rglScene *this_00;
  long in_FS_OFFSET;
  float fVar11;
  int local_68;
  float local_64;
  rglAI_mesh_face *local_60;
  float local_58;
  float fStack_54;
  undefined8 local_50;
  long local_40;
  
  iVar10 = 0x20;
  local_50 = *(undefined8 *)(param_1 + 8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar11 = *param_2;
  do {
    uVar8 = vc_rand_seed * 0x343fd + 0x269ec3;
    vc_rand_seed = uVar8 * 0x343fd + 0x269ec3;
    local_58 = (float)*(undefined8 *)param_1;
    local_58 = ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * (fVar11 + fVar11) +
               local_58;
    fStack_54 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
    fStack_54 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) *
                (fVar11 + fVar11) + fStack_54;
    if ((((*(float *)(cur_mission + 0x1af2) <= local_58) &&
         (local_58 < *(float *)(cur_mission + 0x1af3))) &&
        (*(float *)((long)cur_mission + 0xd794) <= fStack_54)) &&
       (fStack_54 < *(float *)((long)cur_mission + 0xd79c))) break;
    iVar10 = iVar10 + -1;
    fVar11 = fVar11 * 0.9;
  } while (iVar10 != 0);
  if ((*(float *)(this + 0xa4c) - (float)local_50) * (*(float *)(this + 0xa4c) - (float)local_50) +
      (*(float *)(this + 0xa48) - fStack_54) * (*(float *)(this + 0xa48) - fStack_54) +
      (*(float *)(this + 0xa44) - local_58) * (*(float *)(this + 0xa44) - local_58) < 1e-06) {
    *(undefined4 *)(this + 0x8b6c) = 1;
    goto LAB_01090f7b;
  }
  prVar2 = *(rglAI_mesh_face **)(this + 0xa68);
  if (prVar2 == (rglAI_mesh_face *)0x0) {
    this_00 = (rglScene *)*cur_mission;
LAB_01091038:
    prVar5 = (rglAI_mesh_face *)
             rglScene::get_nearest_ai_mesh_face_for_position(this_00,(rglVec3 *)&local_58);
  }
  else {
    iVar10 = *(int *)(prVar2 + 0x70);
    prVar7 = prVar2 + 0x50;
    iVar6 = 0;
    do {
      if (iVar10 <= iVar6) {
        lVar3 = *(long *)(prVar2 + 0x50);
        if (ABS((float)local_50 -
                (*(float *)(lVar3 + 0x10) -
                ((local_58 - *(float *)(lVar3 + 8)) * *(float *)(prVar2 + 0x44) +
                (fStack_54 - *(float *)(lVar3 + 0xc)) * *(float *)(prVar2 + 0x48)) /
                *(float *)(prVar2 + 0x4c))) < 1.5) {
          set_ai_move_target_point(this,(rglVec3 *)&local_58,prVar2);
          goto LAB_01090f7b;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      lVar3 = *(long *)prVar7;
      prVar7 = prVar7 + 8;
      fVar11 = *(float *)(lVar3 + 0xc);
      fVar1 = *(float *)(lVar3 + 8);
    } while (0.0 <= (*(float *)(*(long *)(prVar2 + (long)(iVar6 % iVar10) * 8 + 0x50) + 8) - fVar1)
                    * (fStack_54 - fVar11) -
                    (*(float *)(*(long *)(prVar2 + (long)(iVar6 % iVar10) * 8 + 0x50) + 0xc) -
                    fVar11) * (local_58 - fVar1));
    this_00 = (rglScene *)*cur_mission;
    local_68 = 2;
    local_60 = (rglAI_mesh_face *)0x0;
    local_64 = 100000.0;
    piVar4 = *(int **)(this_00 + 0x138);
    if (*piVar4 < 0x3b9aca01) {
      iVar6 = *piVar4 + 3;
    }
    else {
      for (lVar3 = *(long *)(piVar4 + 0x22); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x20)) {
        *(undefined4 *)(lVar3 + 0x28) = 0;
      }
      iVar6 = 3;
    }
    *piVar4 = iVar6;
    if (iVar10 < 1) goto LAB_01091038;
    prVar7 = prVar2 + 0x78;
    iVar10 = 0;
    do {
      prVar5 = *(rglAI_mesh_face **)prVar7;
      if (((prVar5 != (rglAI_mesh_face *)0x0) && (prVar5[0xa4] != (rglAI_mesh_face)0x0)) &&
         (*(int *)(prVar2 + 0x28) < **(int **)(this_00 + 0x138))) {
        prVar9 = prVar5 + 0x50;
        *(int *)(prVar5 + 0x28) = **(int **)(this_00 + 0x138);
        iVar6 = 0;
        do {
          if (*(int *)(prVar5 + 0x70) <= iVar6) {
            lVar3 = *(long *)(prVar5 + 0x50);
            fVar11 = ABS((float)local_50 -
                         (*(float *)(lVar3 + 0x10) -
                         (*(float *)(prVar5 + 0x44) * (local_58 - *(float *)(lVar3 + 8)) +
                         (fStack_54 - *(float *)(lVar3 + 0xc)) * *(float *)(prVar5 + 0x48)) /
                         *(float *)(prVar5 + 0x4c)));
            if ((fVar11 < 1.5) && (fVar11 < local_64)) {
              local_64 = fVar11;
              local_60 = prVar5;
              goto LAB_01090f4d;
            }
            break;
          }
          iVar6 = iVar6 + 1;
          lVar3 = *(long *)prVar9;
          prVar9 = prVar9 + 8;
          fVar11 = *(float *)(lVar3 + 0xc);
          fVar1 = *(float *)(lVar3 + 8);
        } while (0.0 <= (*(float *)(*(long *)(prVar5 + (long)(iVar6 % *(int *)(prVar5 + 0x70)) * 8 +
                                                       0x50) + 8) - fVar1) * (fStack_54 - fVar11) -
                        (*(float *)(*(long *)(prVar5 + (long)(iVar6 % *(int *)(prVar5 + 0x70)) * 8 +
                                                       0x50) + 0xc) - fVar11) * (local_58 - fVar1));
        if (local_60 == (rglAI_mesh_face *)0x0) {
          if (0 < local_68) {
            rglScene::get_neighbour_ai_mesh_face_for_position_aux
                      (this_00,(rglVec3 *)&local_58,prVar5,&local_68,1,&local_60,&local_64);
          }
        }
      }
LAB_01090f4d:
      iVar10 = iVar10 + 1;
      prVar5 = local_60;
      if (*(int *)(prVar2 + 0x70) <= iVar10) {
        if (local_60 == (rglAI_mesh_face *)0x0) {
          this_00 = (rglScene *)*cur_mission;
          goto LAB_01091038;
        }
        break;
      }
      prVar7 = prVar7 + 8;
    } while (local_60 == (rglAI_mesh_face *)0x0);
  }
  set_ai_move_target_point(this,(rglVec3 *)&local_58,prVar5);
LAB_01090f7b:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

