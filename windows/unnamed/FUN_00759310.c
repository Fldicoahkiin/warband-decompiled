// FUN_00759310  Windows 0x759310

undefined4 * __fastcall FUN_00759310(undefined4 *param_1)

{
  undefined4 *local_4;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x80000000;
  *param_1 = 1;
  local_4 = param_1;
  FUN_00646750(&local_4);
  param_1[1] = local_4;
  return param_1;
}

