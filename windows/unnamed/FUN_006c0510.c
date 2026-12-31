// FUN_006c0510  Windows 0x6c0510

void FUN_006c0510(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(int *)(param_5 + 0x4c);
  *param_1 = *param_1 + 4;
  local_10 = (*(int *)*param_1 + 5) * 0x10 + param_4;
  local_8 = *(undefined4 *)*param_2;
  *param_2 = (int)((undefined4 *)*param_2 + 4);
  local_c = local_c + *(int *)(param_4 + 0xb8) * 8;
  local_4 = 1;
  FUN_00781a00(&local_10,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}

