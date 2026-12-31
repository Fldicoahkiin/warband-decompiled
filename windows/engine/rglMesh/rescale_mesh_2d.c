// rglMesh::rescale_mesh_2d(rglVec2 const&, rglVec2 const&)  Windows 0x421300

void __thiscall FUN_00421300(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_8 = 0.0;
  local_4 = 0.0;
  local_10 = 9999.0;
  local_c = 9999.0;
  FUN_0041c530();
  pfVar3 = *(float **)(param_1 + 0x1bc);
  pfVar4 = *(float **)(param_1 + 0x1c0);
  pfVar5 = pfVar3;
  if (pfVar3 != pfVar4) {
    do {
      if (local_8 < *pfVar5) {
        local_8 = *pfVar5;
      }
      if (*pfVar5 < local_10) {
        local_10 = *pfVar5;
      }
      if (local_4 < pfVar5[1]) {
        local_4 = pfVar5[1];
      }
      if (pfVar5[1] < local_c) {
        local_c = pfVar5[1];
      }
      pfVar5 = pfVar5 + 6;
    } while (pfVar5 != pfVar4);
  }
  if (local_8 - local_10 == 0.0) {
    return;
  }
  if (local_4 - local_c == 0.0) {
    return;
  }
  fVar1 = (*param_3 - *param_2) / (local_8 - local_10);
  fVar2 = (param_3[1] - param_2[1]) / (local_4 - local_c);
  if (pfVar3 != pfVar4) {
    do {
      pfVar4 = pfVar3 + 6;
      *pfVar3 = *pfVar3 - local_10;
      pfVar3[1] = pfVar3[1] - local_c;
      *pfVar3 = *pfVar3 * fVar1;
      pfVar3[1] = pfVar3[1] * fVar2;
      pfVar3[2] = (fVar1 + fVar2) * 0.5 * pfVar3[2];
      *pfVar3 = *pfVar3 + *param_2;
      pfVar3[1] = pfVar3[1] + param_2[1];
      pfVar3[3] = *pfVar3;
      pfVar3[4] = pfVar3[1];
      pfVar3[5] = pfVar3[2];
      pfVar3 = pfVar4;
    } while (pfVar4 != *(float **)(param_1 + 0x1c0));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  return;
}

