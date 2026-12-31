// rglContainer_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Windows 0x45c500

void __thiscall
FUN_0045c500(int param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5)

{
  int *piVar1;
  float fVar2;
  int *piVar3;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((*(byte *)(param_1 + 0x1bc) & 1) == 0) {
    *param_3 = *(float *)(param_1 + 0x370) + *param_3;
    FUN_00459ca0(param_2,param_3,param_4,param_5);
    local_20 = *param_3;
    local_10 = *param_4;
    fVar2 = *(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0x19c);
    local_c = param_4[1];
    local_18 = *param_5;
    local_14 = param_5[1];
    if (local_10 < fVar2) {
      local_10 = fVar2;
    }
    fVar2 = *(float *)(param_1 + 0x1ac) + *(float *)(param_1 + 0x19c);
    if (fVar2 < local_18) {
      local_18 = fVar2;
    }
    fVar2 = *(float *)(param_1 + 0x1b8) + *(float *)(param_1 + 0x1a0);
    if (local_c < fVar2) {
      local_c = fVar2;
    }
    fVar2 = *(float *)(param_1 + 0x1b0) + *(float *)(param_1 + 0x1a0);
    if (fVar2 < local_14) {
      local_14 = fVar2;
    }
    piVar3 = *(int **)(param_1 + 0x364);
    if (piVar3 != *(int **)(param_1 + 0x368)) {
      do {
        piVar1 = (int *)*piVar3;
        if (((((float)piVar1[0x6d] + (float)piVar1[0x67] <= *param_5) &&
             ((float)piVar1[0x6e] + (float)piVar1[0x68] <= param_5[1])) &&
            (*param_4 <= (float)piVar1[0x6b] + (float)piVar1[0x67])) &&
           (param_4[1] <= (float)piVar1[0x6c] + (float)piVar1[0x68])) {
          local_1c = *param_3;
          (**(code **)(*piVar1 + 0x3c))(param_2,&local_1c,&local_10,&local_18);
          if (local_20 < local_1c) {
            local_20 = local_1c;
          }
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(param_1 + 0x368));
    }
    *param_3 = local_20;
  }
  return;
}

