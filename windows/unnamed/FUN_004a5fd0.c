// FUN_004a5fd0  Windows 0x4a5fd0

uint __thiscall FUN_004a5fd0(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  
  if (((*param_3 & 0xfff) < (param_1[5] & 0xfffU)) && ((*param_1 != -1 || (param_1[1] != -1)))) {
    return (uint)param_3 & 0xffffff00;
  }
  iVar1 = *param_2;
  param_1[1] = iVar1;
  uVar2 = *param_3;
  param_1[6] = uVar2;
  if (iVar1 == -1) {
    param_1[6] = 0;
  }
  param_1[5] = param_1[6];
  return CONCAT31((int3)(uVar2 >> 8),1);
}

