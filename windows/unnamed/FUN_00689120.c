// FUN_00689120  Windows 0x689120

void FUN_00689120(undefined4 *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 local_50 [76];
  
  FUN_006450c0(*(undefined4 *)(param_2 + 8),param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x1c))(local_50,*(undefined4 *)(param_3 + 4),param_4);
  FUN_00686110(*(undefined4 *)(param_2 + 8),param_3 + 0x50);
  if (fStack_6c <= 0.0) {
    fVar1 = fStack_6c;
  }
  else {
    fVar1 = 0.0;
  }
  if (fStack_68 <= 0.0) {
    fVar2 = fStack_68;
  }
  else {
    fVar2 = 0.0;
  }
  if (fStack_64 <= 0.0) {
    fStack_74 = fStack_64;
  }
  else {
    fStack_74 = 0.0;
  }
  if (fStack_60 <= 0.0) {
    fStack_70 = fStack_60;
  }
  else {
    fStack_70 = 0.0;
  }
  if (fStack_6c < 0.0) {
    fStack_6c = 0.0;
  }
  if (fStack_68 < 0.0) {
    fStack_68 = 0.0;
  }
  if (fStack_64 < 0.0) {
    fStack_64 = 0.0;
  }
  if (fStack_60 < 0.0) {
    fStack_60 = 0.0;
  }
  *param_4 = *param_4 + fVar1;
  param_4[1] = param_4[1] + fVar2;
  param_4[2] = param_4[2] + fStack_74;
  param_4[3] = param_4[3] + fStack_70;
  param_4[4] = fStack_6c + param_4[4];
  param_4[5] = param_4[5] + fStack_68;
  param_4[6] = param_4[6] + fStack_64;
  param_4[7] = param_4[7] + fStack_60;
  return;
}

