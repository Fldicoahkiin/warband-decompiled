// rglScene::get_nearest_ai_mesh_face_for_position(rglVec3 const&)  Windows 0x491710

int __thiscall FUN_00491710(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  float10 fVar6;
  float local_8;
  
  local_8 = 10000.0;
  iVar2 = *(int *)(param_1 + 0xd4);
  iVar5 = 0;
  bVar4 = false;
  if ((iVar2 != 0) && (iVar5 = FUN_004913f0(param_2), iVar5 == 0)) {
    for (iVar2 = *(int *)(iVar2 + 0x4c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10)) {
      if (*(char *)(iVar2 + 100) != '\0') {
        fVar6 = (float10)FUN_00491240(iVar2,param_2);
        fVar1 = (float)fVar6;
        if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
          if (((!bVar4) && (fVar1 < 10.0)) && (fVar1 < local_8)) {
            iVar5 = iVar2;
            local_8 = fVar1;
          }
        }
        else {
          iVar3 = *(int *)(iVar2 + 0x34);
          fVar1 = ABS(param_2[2] -
                      (*(float *)(iVar3 + 0xc) -
                      ((*param_2 - *(float *)(iVar3 + 4)) * *(float *)(iVar2 + 0x28) +
                      (param_2[1] - *(float *)(iVar3 + 8)) * *(float *)(iVar2 + 0x2c)) /
                      *(float *)(iVar2 + 0x30)));
          if ((fVar1 < 1.5) && ((!bVar4 || (fVar1 < local_8)))) {
            bVar4 = true;
            iVar5 = iVar2;
            local_8 = fVar1;
          }
        }
      }
    }
  }
  return iVar5;
}

