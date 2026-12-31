// rglScene::get_nearest_ai_mesh_face_for_position_using_grid(rglVec3 const&) const  Windows 0x4913f0

int __thiscall FUN_004913f0(int param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  int local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int *local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_20 = (int *)0x461c4000;
  local_24 = 0;
  if (*(int *)(param_1 + 0xd4) == 0) {
    return 0;
  }
  local_8 = param_1;
  FUN_00429f40(param_2,&local_10);
  iVar7 = *(int *)(param_1 + 0x28);
  local_28 = *(int *)(iVar7 + (int)local_10 * 4) + 0x1c + local_c * 0x30;
  local_1c = *(int **)(local_28 + 4);
  local_10 = *(int **)(local_28 + 8);
  local_4 = iVar7;
  if (local_1c != local_10) {
    do {
      if (local_24 != 0) {
        return local_24;
      }
      iVar5 = *local_1c;
      if (*(char *)(iVar5 + 100) != '\0') {
        cVar4 = FUN_00490c00(iVar5,param_2);
        if (cVar4 != '\0') {
          iVar1 = *(int *)(iVar5 + 0x34);
          piVar3 = (int *)ABS(param_2[2] -
                              (*(float *)(iVar1 + 0xc) -
                              ((*param_2 - *(float *)(iVar1 + 4)) * *(float *)(iVar5 + 0x28) +
                              (param_2[1] - *(float *)(iVar1 + 8)) * *(float *)(iVar5 + 0x2c)) /
                              *(float *)(iVar5 + 0x30)));
          if (((float)piVar3 < 1.5) && ((float)piVar3 < (float)local_20)) {
            local_24 = iVar5;
            local_20 = piVar3;
          }
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c != local_10);
    if (local_24 != 0) {
      return local_24;
    }
  }
  FUN_00429f40(param_2,&local_10);
  piVar3 = local_10;
  local_1c = (int *)0xffffffff;
  do {
    if (local_24 != 0) {
      return local_24;
    }
    switch(local_1c) {
    case (int *)0x0:
      if (-1 < local_c + -1) {
        local_28 = *(int *)(iVar7 + (int)piVar3 * 4) + -0x14 + local_c * 0x30;
      }
      break;
    case (int *)0x1:
      if (local_c + 1 < *(int *)(param_1 + 0xc)) {
        iVar5 = *(int *)(iVar7 + (int)piVar3 * 4);
LAB_0049163d:
        local_28 = iVar5 + 0x4c + local_c * 0x30;
      }
      break;
    case (int *)0x2:
      if (-1 < (int)piVar3 + -1) {
        local_28 = *(int *)(iVar7 + -4 + (int)piVar3 * 4) + 0x1c + local_c * 0x30;
      }
      break;
    case (int *)0x3:
      if ((int)piVar3 + 1 < *(int *)(param_1 + 8)) {
        local_28 = *(int *)(iVar7 + 4 + (int)piVar3 * 4) + 0x1c + local_c * 0x30;
      }
      break;
    case (int *)0x4:
      if ((-1 < (int)piVar3 + -1) && (-1 < local_c + -1)) {
        local_28 = *(int *)(iVar7 + -4 + (int)piVar3 * 4) + -0x14 + local_c * 0x30;
      }
      break;
    case (int *)0x5:
      if ((-1 < (int)piVar3 + -1) && (local_c + 1 < *(int *)(param_1 + 0xc))) {
        iVar5 = *(int *)(iVar7 + -4 + (int)piVar3 * 4);
        goto LAB_0049163d;
      }
      break;
    case (int *)0x6:
      if (((int)piVar3 + 1 < *(int *)(param_1 + 8)) && (-1 < local_c + -1)) {
        local_28 = *(int *)(iVar7 + 4 + (int)piVar3 * 4) + -0x14 + local_c * 0x30;
      }
      break;
    case (int *)0x7:
      if (((int)piVar3 + 1 < *(int *)(param_1 + 8)) && (local_c + 1 < *(int *)(param_1 + 0xc))) {
        iVar5 = *(int *)(iVar7 + 4 + (int)piVar3 * 4);
        goto LAB_0049163d;
      }
    }
    piVar6 = *(int **)(local_28 + 4);
    piVar2 = *(int **)(local_28 + 8);
    if (piVar6 != piVar2) {
      do {
        iVar7 = *piVar6;
        if (*(char *)(iVar7 + 100) != '\0') {
          fVar8 = (float10)FUN_00491240(iVar7,param_2);
          local_10 = (int *)(float)fVar8;
          if (((float)local_10 < 10.0) && ((float)local_10 < (float)local_20)) {
            local_24 = iVar7;
            local_20 = local_10;
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != piVar2);
      iVar7 = local_4;
    }
    if (8 < (int)local_1c + 2) {
      return local_24;
    }
    param_1 = local_8;
    local_1c = (int *)((int)local_1c + 1);
  } while( true );
}

