// FUN_0046e4e0  Windows 0x46e4e0

void __thiscall FUN_0046e4e0(int param_1,float *param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  float local_10;
  float local_c [3];
  
  piVar3 = param_3;
  iVar1 = param_1 + 0x5f0;
  if (*(int *)(param_1 + 0x5ec) < *(int *)(param_1 + 0x5f0) + *param_3 * 2) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
    return;
  }
  if (*param_3 == 0x20) {
    local_10 = 0.0;
    local_c[0] = 0.0;
    param_3 = (int *)0x0;
    param_5 = (float *)0x40;
    FUN_0046d760(*(undefined4 *)(param_1 + 0x5e8),iVar1,&local_10,&param_5,&param_3);
    *param_2 = local_10;
    param_2[1] = local_c[0];
    return;
  }
  local_10 = 0.0;
  local_c[0] = 0.0;
  local_c[1] = 0.0;
  param_3 = (int *)0x0;
  FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),iVar1,&local_10,piVar3,&param_3);
  param_3 = (int *)0x0;
  FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),iVar1,local_c,piVar3,&param_3);
  fVar2 = (float)(int)local_10;
  if ((int)local_10 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *param_2 = fVar2 * *param_5 + *param_4;
  fVar2 = (float)(int)local_c[0];
  if ((int)local_c[0] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_2[1] = fVar2 * *param_5 + *param_4;
  return;
}

