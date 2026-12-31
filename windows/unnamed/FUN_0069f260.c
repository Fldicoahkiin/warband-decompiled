// FUN_0069f260  Windows 0x69f260

void __thiscall FUN_0069f260(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int local_230;
  int local_22c;
  float local_228;
  int local_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  undefined1 local_210 [524];
  
  local_228 = -3.40282e+38;
  uVar3 = 0;
  local_230 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    local_22c = 0;
    local_224 = param_1;
    do {
      piVar2 = (int *)(**(code **)(*(int *)(*(int *)(local_224 + 0x20) + 0x10) + 0x14))
                                (*(undefined4 *)(*(int *)(local_224 + 0x24) + local_230 * 4),
                                 local_210);
      (**(code **)(*piVar2 + 0x38))(param_2,&local_228);
      fVar1 = fStack_220 * *param_2 + fStack_21c * param_2[1] + fStack_218 * param_2[2];
      if (local_228 < fVar1) {
        *param_3 = fStack_220;
        param_3[1] = fStack_21c;
        param_3[2] = fStack_218;
        uVar3 = ((int)(((uint)fStack_214 & 0xc0ffffff) + ((int)fStack_214 >> 0x1f & 0xfU)) >> 4) +
                local_22c;
        param_3[3] = fStack_214;
        local_228 = fVar1;
      }
      local_22c = local_22c + 3;
      local_230 = local_230 + 1;
    } while (local_230 < *(int *)(local_224 + 0x28));
  }
  param_3[3] = (float)(uVar3 | 0x3f000000);
  return;
}

