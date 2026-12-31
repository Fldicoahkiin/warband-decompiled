// Agent::get_ai_face()  Linux 0x1090530

/* Agent::get_ai_face() */

rglAI_mesh_face * __thiscall Agent::get_ai_face(Agent *this)

{
  long lVar1;
  rglScene *this_00;
  int *piVar2;
  bool bVar3;
  rglAI_mesh_face *prVar4;
  int iVar5;
  undefined8 *puVar6;
  rglAI_mesh_face *prVar7;
  rglAI_mesh_face *prVar8;
  rglAI_mesh_face *prVar9;
  rglAI_mesh_face *prVar10;
  int iVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  int local_50;
  float local_4c;
  rglAI_mesh_face *local_48;
  long local_40;
  
  prVar10 = *(rglAI_mesh_face **)(this + 0x93b8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((prVar10 != (rglAI_mesh_face *)0x0) && (prVar10[0xa4] == (rglAI_mesh_face)0x0)) {
    *(undefined8 *)(this + 0x93b8) = 0;
    prVar10 = (rglAI_mesh_face *)0x0;
  }
  fVar12 = *(float *)(this + 900) - *(float *)(this + 0x48);
  fVar13 = *(float *)(this + 0x380) - *(float *)(this + 0x44);
  prVar4 = prVar10;
  if (1e-13 < (*(float *)(this + 0x388) - *(float *)(this + 0x4c)) *
              (*(float *)(this + 0x388) - *(float *)(this + 0x4c)) +
              fVar12 * fVar12 + fVar13 * fVar13) {
    *(undefined8 *)(this + 0x380) = *(undefined8 *)(this + 0x44);
    *(undefined8 *)(this + 0x388) = *(undefined8 *)(this + 0x4c);
    puVar6 = cur_mission;
    if (prVar10 == (rglAI_mesh_face *)0x0) {
      prVar4 = (rglAI_mesh_face *)
               rglScene::get_nearest_ai_mesh_face_for_position
                         ((rglScene *)*cur_mission,(rglVec3 *)(this + 0x44));
      *(rglAI_mesh_face **)(this + 0x93b8) = prVar4;
    }
    else {
      prVar7 = prVar10 + 0x50;
      iVar11 = *(int *)(prVar10 + 0x70);
      iVar5 = 0;
      prVar8 = prVar7;
      do {
        if (iVar11 <= iVar5) goto LAB_010907c8;
        iVar5 = iVar5 + 1;
        lVar1 = *(long *)prVar8;
        prVar8 = prVar8 + 8;
        fVar12 = *(float *)(lVar1 + 0xc);
        fVar13 = *(float *)(lVar1 + 8);
      } while (0.0 <= (*(float *)(*(long *)(prVar10 + (long)(iVar5 % iVar11) * 8 + 0x50) + 8) -
                      fVar13) * (*(float *)(this + 0x48) - fVar12) -
                      (*(float *)(*(long *)(prVar10 + (long)(iVar5 % iVar11) * 8 + 0x50) + 0xc) -
                      fVar12) * (*(float *)(this + 0x44) - fVar13));
      local_50 = 2;
      this_00 = (rglScene *)*cur_mission;
      local_48 = (rglAI_mesh_face *)0x0;
      local_4c = 100000.0;
      piVar2 = *(int **)(this_00 + 0x138);
      if (*piVar2 < 0x3b9aca01) {
        iVar5 = *piVar2 + 3;
      }
      else {
        for (lVar1 = *(long *)(piVar2 + 0x22); lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x20)) {
          *(undefined4 *)(lVar1 + 0x28) = 0;
        }
        iVar5 = 3;
      }
      *piVar2 = iVar5;
      if (iVar11 < 1) {
        *(undefined8 *)(this + 0x93b8) = 0;
LAB_01090948:
        prVar4 = (rglAI_mesh_face *)
                 rglScene::get_nearest_ai_mesh_face_for_position
                           ((rglScene *)*puVar6,(rglVec3 *)(this + 0x44));
        *(rglAI_mesh_face **)(this + 0x93b8) = prVar4;
      }
      else {
        prVar8 = prVar10 + 0x78;
        iVar11 = 0;
        do {
          prVar4 = *(rglAI_mesh_face **)prVar8;
          if (((prVar4 != (rglAI_mesh_face *)0x0) && (prVar4[0xa4] != (rglAI_mesh_face)0x0)) &&
             (*(int *)(prVar10 + 0x28) < **(int **)(this_00 + 0x138))) {
            *(int *)(prVar4 + 0x28) = **(int **)(this_00 + 0x138);
            prVar9 = prVar4 + 0x50;
            iVar5 = 0;
            do {
              if (*(int *)(prVar4 + 0x70) <= iVar5) {
                lVar1 = *(long *)(prVar4 + 0x50);
                fVar12 = ABS(*(float *)(this + 0x4c) -
                             (*(float *)(lVar1 + 0x10) -
                             ((*(float *)(this + 0x48) - *(float *)(lVar1 + 0xc)) *
                              *(float *)(prVar4 + 0x48) +
                             *(float *)(prVar4 + 0x44) *
                             (*(float *)(this + 0x44) - *(float *)(lVar1 + 8))) /
                             *(float *)(prVar4 + 0x4c)));
                if ((fVar12 < 1.5) && (fVar12 < local_4c)) {
                  local_4c = fVar12;
                  local_48 = prVar4;
                  goto LAB_01090780;
                }
                break;
              }
              iVar5 = iVar5 + 1;
              lVar1 = *(long *)prVar9;
              prVar9 = prVar9 + 8;
              fVar12 = *(float *)(lVar1 + 0xc);
              fVar13 = *(float *)(lVar1 + 8);
            } while (0.0 <= (*(float *)(*(long *)(prVar4 + (long)(iVar5 % *(int *)(prVar4 + 0x70)) *
                                                           8 + 0x50) + 8) - fVar13) *
                            (*(float *)(this + 0x48) - fVar12) -
                            (*(float *)(*(long *)(prVar4 + (long)(iVar5 % *(int *)(prVar4 + 0x70)) *
                                                           8 + 0x50) + 0xc) - fVar12) *
                            (*(float *)(this + 0x44) - fVar13));
            if (local_48 == (rglAI_mesh_face *)0x0) {
              if (0 < local_50) {
                rglScene::get_neighbour_ai_mesh_face_for_position_aux
                          (this_00,(rglVec3 *)(this + 0x44),prVar4,&local_50,1,&local_48,&local_4c);
              }
            }
          }
LAB_01090780:
          iVar11 = iVar11 + 1;
          prVar4 = local_48;
          if (*(int *)(prVar10 + 0x70) <= iVar11) {
            *(rglAI_mesh_face **)(this + 0x93b8) = local_48;
            if (local_48 != (rglAI_mesh_face *)0x0) goto LAB_0109082a;
            puVar6 = cur_mission;
            goto LAB_01090948;
          }
          prVar8 = prVar8 + 8;
        } while (local_48 == (rglAI_mesh_face *)0x0);
        *(rglAI_mesh_face **)(this + 0x93b8) = local_48;
      }
LAB_0109082a:
      if (((*(int *)(this + 0x8b58) != 0) && (prVar4 != (rglAI_mesh_face *)0x0)) &&
         (prVar10 != prVar4)) {
        if (*(int *)(prVar10 + 0x70) < 1) {
LAB_010908ae:
          *(undefined4 *)(this + 0xa78) = 1;
          *(undefined4 *)(this + 0x8b58) = 0;
        }
        else {
          do {
            if (*(int *)(prVar4 + 0x70) < 1) {
LAB_01090887:
              bVar3 = false;
            }
            else {
              lVar1 = *(long *)(prVar4 + 0x50);
              prVar8 = prVar4;
              while (*(long *)prVar7 != lVar1) {
                if (prVar4 + (ulong)(*(int *)(prVar4 + 0x70) - 1) * 8 == prVar8) goto LAB_01090887;
                lVar1 = *(long *)(prVar8 + 0x58);
                prVar8 = prVar8 + 8;
              }
              bVar3 = true;
            }
            if (prVar10 + (ulong)(*(int *)(prVar10 + 0x70) - 1) * 8 + 0x50 == prVar7) {
              if (!bVar3) goto LAB_010908ae;
              break;
            }
            prVar7 = prVar7 + 8;
          } while (!bVar3);
        }
      }
    }
  }
LAB_010907c8:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return prVar4;
}

