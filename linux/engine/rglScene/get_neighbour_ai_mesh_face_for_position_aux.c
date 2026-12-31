// rglScene::get_neighbour_ai_mesh_face_for_position_aux(rglVec3 const&, rglAI_mesh_face const*, int const&, int, rglAI_mesh_face*&, float&) const  Linux 0x10d59c0

/* rglScene::get_neighbour_ai_mesh_face_for_position_aux(rglVec3 const&, rglAI_mesh_face const*, int
   const&, int, rglAI_mesh_face*&, float&) const */

void __thiscall
rglScene::get_neighbour_ai_mesh_face_for_position_aux
          (rglScene *this,rglVec3 *param_1,rglAI_mesh_face *param_2,int *param_3,int param_4,
          rglAI_mesh_face **param_5,float *param_6)

{
  float fVar1;
  rglAI_mesh_face *prVar2;
  long lVar3;
  int iVar4;
  rglAI_mesh_face *prVar5;
  int iVar6;
  rglAI_mesh_face *prVar7;
  float fVar8;
  
  if (((*(long *)(this + 0x138) == 0) || (*param_5 != (rglAI_mesh_face *)0x0)) ||
     (*(int *)(param_2 + 0x70) < 1)) {
    return;
  }
  prVar5 = param_2 + 0x78;
  iVar6 = 1;
  do {
    prVar2 = *(rglAI_mesh_face **)prVar5;
    if (((prVar2 == (rglAI_mesh_face *)0x0) || (prVar2[0xa4] == (rglAI_mesh_face)0x0)) ||
       (**(int **)(this + 0x138) <= *(int *)(param_2 + 0x28))) {
LAB_010d5b48:
      if (*(int *)(param_2 + 0x70) <= iVar6) {
        return;
      }
      if (*param_5 != (rglAI_mesh_face *)0x0) {
        return;
      }
    }
    else {
      *(int *)(prVar2 + 0x28) = **(int **)(this + 0x138);
      prVar7 = prVar2 + 0x50;
      iVar4 = 0;
      do {
        if (*(int *)(prVar2 + 0x70) <= iVar4) {
          lVar3 = *(long *)(prVar2 + 0x50);
          fVar8 = ABS(*(float *)(param_1 + 8) -
                      (*(float *)(lVar3 + 0x10) -
                      ((*(float *)(param_1 + 4) - *(float *)(lVar3 + 0xc)) *
                       *(float *)(prVar2 + 0x48) +
                      (*(float *)param_1 - *(float *)(lVar3 + 8)) * *(float *)(prVar2 + 0x44)) /
                      *(float *)(prVar2 + 0x4c)));
          if ((fVar8 < 1.5) && (fVar8 < *param_6)) {
            *param_5 = prVar2;
            *param_6 = fVar8;
            return;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        lVar3 = *(long *)prVar7;
        prVar7 = prVar7 + 8;
        fVar8 = *(float *)(lVar3 + 0xc);
        fVar1 = *(float *)(lVar3 + 8);
      } while (0.0 <= (*(float *)(*(long *)(prVar2 + (long)(iVar4 % *(int *)(prVar2 + 0x70)) * 8 +
                                                     0x50) + 8) - fVar1) *
                      (*(float *)(param_1 + 4) - fVar8) -
                      (*(float *)(*(long *)(prVar2 + (long)(iVar4 % *(int *)(prVar2 + 0x70)) * 8 +
                                                     0x50) + 0xc) - fVar8) *
                      (*(float *)param_1 - fVar1));
      if (*param_5 != (rglAI_mesh_face *)0x0) {
        return;
      }
      if (param_4 < *param_3) {
        get_neighbour_ai_mesh_face_for_position_aux
                  (this,param_1,prVar2,param_3,param_4 + 1,param_5,param_6);
        goto LAB_010d5b48;
      }
      if (*(int *)(param_2 + 0x70) <= iVar6) {
        return;
      }
    }
    prVar5 = prVar5 + 8;
    iVar6 = iVar6 + 1;
  } while( true );
}

