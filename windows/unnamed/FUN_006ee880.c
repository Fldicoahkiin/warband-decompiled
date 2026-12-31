// FUN_006ee880  Windows 0x6ee880

void __thiscall
FUN_006ee880(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,float *param_6,
            float *param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float local_c;
  float local_8;
  
  param_3 = param_3 * 8;
  iVar3 = *(int *)(param_4 + 4) * 0x6c + param_3 + *(int *)(param_1 + 8);
  local_c = *(float *)(iVar3 + 4);
  local_8 = *(float *)(iVar3 + 8);
  iVar3 = 1;
  *(float *)(param_4 + 8) = local_c;
  *(float *)(param_4 + 0xc) = local_8;
  if (3 < param_5 + -1) {
    iVar6 = (param_5 - 5U >> 2) + 1;
    iVar3 = iVar6 * 4 + 1;
    piVar5 = (int *)(param_4 + 0x40);
    do {
      iVar4 = piVar5[-10] * 0x6c + param_3 + *(int *)(param_1 + 8);
      fVar1 = *(float *)(iVar4 + 4);
      fVar2 = *(float *)(iVar4 + 8);
      piVar5[-9] = (int)fVar1;
      piVar5[-8] = (int)fVar2;
      if (fVar1 <= local_c) {
        local_c = fVar1;
      }
      if (local_8 <= fVar2) {
        local_8 = fVar2;
      }
      iVar4 = piVar5[-5] * 0x6c + param_3 + *(int *)(param_1 + 8);
      fVar1 = *(float *)(iVar4 + 4);
      fVar2 = *(float *)(iVar4 + 8);
      piVar5[-4] = (int)fVar1;
      piVar5[-3] = (int)fVar2;
      if (fVar1 <= local_c) {
        local_c = fVar1;
      }
      if (local_8 <= fVar2) {
        local_8 = fVar2;
      }
      iVar4 = *piVar5 * 0x6c + param_3 + *(int *)(param_1 + 8);
      fVar1 = *(float *)(iVar4 + 4);
      fVar2 = *(float *)(iVar4 + 8);
      piVar5[1] = (int)fVar1;
      piVar5[2] = (int)fVar2;
      if (fVar1 <= local_c) {
        local_c = fVar1;
      }
      if (local_8 <= fVar2) {
        local_8 = fVar2;
      }
      iVar4 = piVar5[5] * 0x6c + param_3 + *(int *)(param_1 + 8);
      fVar1 = *(float *)(iVar4 + 4);
      fVar2 = *(float *)(iVar4 + 8);
      piVar5[6] = (int)fVar1;
      piVar5[7] = (int)fVar2;
      if (fVar1 <= local_c) {
        local_c = fVar1;
      }
      if (local_8 <= fVar2) {
        local_8 = fVar2;
      }
      piVar5 = piVar5 + 0x14;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (iVar3 < param_5) {
    piVar5 = (int *)(param_4 + 4 + iVar3 * 0x14);
    param_5 = param_5 - iVar3;
    do {
      iVar3 = *piVar5 * 0x6c + param_3 + *(int *)(param_1 + 8);
      fVar1 = *(float *)(iVar3 + 4);
      fVar2 = *(float *)(iVar3 + 8);
      piVar5[1] = (int)fVar1;
      piVar5[2] = (int)fVar2;
      if (fVar1 <= local_c) {
        local_c = fVar1;
      }
      if (local_8 <= fVar2) {
        local_8 = fVar2;
      }
      piVar5 = piVar5 + 5;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  *param_6 = local_c;
  *param_7 = local_8;
  return;
}

