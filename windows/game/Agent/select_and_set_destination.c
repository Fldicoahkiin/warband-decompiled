// Agent::select_and_set_destination(rglVec3 const&, float const&)  Windows 0x4b6f50

void __thiscall FUN_004b6f50(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  param_3 = (float *)*param_3;
  iVar4 = 0;
  do {
    local_14 = param_2[3];
    local_18 = param_2[2];
    uVar3 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar3 * 0x343fd + 0x269ec3;
    local_20 = ((float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * (float)param_3 * 2.0 +
               *param_2;
    local_1c = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) *
               (float)param_3 * 2.0 + param_2[1];
    if ((((*(float *)(DAT_008b829c + 0xc5d4) <= local_20) &&
         (local_20 < *(float *)(DAT_008b829c + 0xc5dc))) &&
        (fVar1 = *(float *)(DAT_008b829c + 0xc5d8),
        (!NAN(fVar1) && !NAN(local_1c)) && fVar1 < local_1c != (fVar1 == local_1c))) &&
       (local_1c < *(float *)(DAT_008b829c + 0xc5e0))) break;
    iVar4 = iVar4 + 1;
    param_3 = (float *)((float)param_3 * 0.9);
  } while (iVar4 < 0x20);
  local_10 = *(float *)(param_1 + 0x874) - local_20;
  local_c = *(float *)(param_1 + 0x878) - local_1c;
  local_8 = *(float *)(param_1 + 0x87c) - local_18;
  param_3 = (float *)(local_8 * local_8 + local_c * local_c + local_10 * local_10);
  if ((float)param_3 < 1e-06) {
    *(undefined4 *)(param_1 + 0x5988) = 1;
    return;
  }
  iVar4 = *(int *)(param_1 + 0x894);
  if (iVar4 != 0) {
    cVar2 = FUN_004a55d0(iVar4,&local_20);
    if (cVar2 != '\0') {
      FUN_004b6d90(&local_20,iVar4);
      return;
    }
    if (iVar4 != 0) {
      param_3 = (float *)0x2;
      iVar4 = FUN_004a5640(&local_20,iVar4,&param_3);
      if (iVar4 != 0) goto LAB_004b7175;
    }
  }
  iVar4 = FUN_00491710(&local_20);
LAB_004b7175:
  FUN_004b6d90(&local_20,iVar4);
  return;
}

