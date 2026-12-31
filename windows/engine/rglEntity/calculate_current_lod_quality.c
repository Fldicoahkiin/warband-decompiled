// rglEntity::calculate_current_lod_quality(rglVec3 const&)  Windows 0x418440

void __thiscall FUN_00418440(int *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  
  if (param_1[0x3f] - param_1[0x3e] >> 2 == 0) {
    return;
  }
  if ((DAT_008619a4 == 0) || (DAT_008613bc < 0)) {
    iVar2 = (param_1[0x4f] >> 4 & 0xfU) - 1;
    if (iVar2 == -1) {
      fVar1 = ((float)param_1[0x24] - param_2[2]) * ((float)param_1[0x24] - param_2[2]) +
              ((float)param_1[0x23] - param_2[1]) * ((float)param_1[0x23] - param_2[1]) +
              ((float)param_1[0x22] - *param_2) * ((float)param_1[0x22] - *param_2);
      if (fVar1 <= 1.0) {
        param_2 = (float *)(*(float *)(param_1[1] + 0x36c) / 1.0);
      }
      else {
        param_2 = (float *)(*(float *)(param_1[1] + 0x36c) / fVar1);
      }
      goto LAB_00418521;
    }
    fVar1 = *(float *)(&DAT_007c155c + iVar2 * 4);
  }
  else {
    fVar1 = *(float *)(&DAT_007c155c + DAT_008613bc * 4);
  }
  param_2 = (float *)(fVar1 - 5e-06);
LAB_00418521:
  if ((DAT_008619a4 == 0) || (DAT_008613bc != -2)) {
    (**(code **)(*param_1 + 0x24))(&param_2);
  }
  return;
}

