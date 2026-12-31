// FUN_0044daa0  Windows 0x44daa0

void __thiscall FUN_0044daa0(int *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_4;
  
  pfVar3 = param_2;
  local_4 = 1.0;
  iVar5 = 0;
  if (0 < param_1[0x15]) {
    iVar6 = 0;
    do {
      FUN_0044da00(param_2);
      if (0.5 < *(float *)(iVar6 + 0x28 + param_1[0x14])) {
        local_4 = *(float *)(iVar6 + param_1[0x14] + 0x30);
      }
      iVar4 = param_1[0x14];
      pfVar1 = (float *)(iVar6 + iVar4);
      if (*(float *)(iVar6 + 0x28 + iVar4) <= *(float *)(iVar6 + iVar4)) {
        if (pfVar1[10] < *pfVar1) {
          *(float *)(iVar4 + iVar6) =
               *(float *)(iVar4 + iVar6) - *param_2 / ((float *)(iVar4 + iVar6))[0xb];
          iVar4 = param_1[0x14];
          if (*(float *)(iVar6 + iVar4) < *(float *)(iVar6 + iVar4 + 0x28)) goto LAB_0044db60;
        }
      }
      else {
        *pfVar1 = *param_2 / pfVar1[0xc] + *pfVar1;
        if (*(float *)(param_1[0x14] + iVar6 + 0x28) < *(float *)(param_1[0x14] + iVar6)) {
          iVar4 = param_1[0x14];
LAB_0044db60:
          *(undefined4 *)(iVar6 + iVar4) = ((undefined4 *)(iVar6 + iVar4))[10];
        }
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 200;
    } while (iVar5 < param_1[0x15]);
  }
  iVar5 = 0;
  if (0 < *param_1) {
    iVar6 = 0;
    fVar2 = 1.0 / (local_4 + 0.5);
    do {
      if (1.0 <= fVar2) {
        param_2 = (float *)fVar2;
      }
      else {
        param_2 = (float *)0x3f800000;
      }
      iVar4 = param_1[1] + iVar6;
      *(float *)(iVar4 + 0x210) =
           (1.0 - *(float *)(iVar4 + 0x210)) * (float)param_2 * *pfVar3 * *(float *)(iVar4 + 0x214)
           + *(float *)(iVar4 + 0x210);
      iVar4 = param_1[1];
      if (*(float *)(iVar6 + 0x210 + iVar4) <= 1.0) {
        pfVar1 = (float *)(iVar6 + 0x210 + iVar4);
        if (*pfVar1 < 0.0) {
          *pfVar1 = 0.0;
        }
      }
      else {
        *(undefined4 *)(iVar6 + 0x210 + iVar4) = 0x3f800000;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x21c;
    } while (iVar5 < *param_1);
  }
  return;
}

