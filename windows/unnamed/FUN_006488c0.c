// FUN_006488c0  Windows 0x6488c0

void __thiscall FUN_006488c0(int param_1,float *param_2,float param_3,int *param_4)

{
  int iVar1;
  float10 fVar2;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = *param_2 - *(float *)(param_1 + 0x40);
  local_1c = param_2[1] - *(float *)(param_1 + 0x44);
  local_18 = param_2[2] - *(float *)(param_1 + 0x48);
  fVar2 = (float10)FUN_00623ff0();
  if ((float)fVar2 <= param_3) {
    (**(code **)(*param_4 + 0xc))(param_1,(float)fVar2);
  }
  if (0 < *(int *)(param_1 + 0x54)) {
    FUN_006461e0(param_1 + 0x10,param_2);
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x54)) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x50) + iVar1 * 4) + 0x18))
                  (&local_20,param_3,param_4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x54));
    }
  }
  return;
}

