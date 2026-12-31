// FUN_00488190  Windows 0x488190

undefined4 * __thiscall
FUN_00488190(undefined4 *param_1,float *param_2,float *param_3,float *param_4)

{
  undefined4 local_8;
  
  local_8 = (undefined4)(longlong)ROUND((*param_2 - *param_3) / *param_4);
  *param_1 = local_8;
  local_8 = (undefined4)(longlong)ROUND((param_2[1] - *param_3) / *param_4);
  param_1[1] = local_8;
  local_8 = (undefined4)(longlong)ROUND((param_2[2] - *param_3) / *param_4);
  param_1[2] = local_8;
  local_8 = (undefined4)(longlong)ROUND((param_2[3] - *param_3) / *param_4);
  param_1[3] = local_8;
  return param_1;
}

