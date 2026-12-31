// FUN_00568270  Windows 0x568270

undefined4
FUN_00568270(undefined4 *param_1,undefined4 param_2,char *param_3,undefined4 *param_4,int param_5)

{
  if (param_4[4] == param_5) {
    *(undefined1 *)(param_4 + 0x85) = 1;
    _strcpy_s((char *)(param_4 + 5),0x200,param_3);
    *param_4 = *param_1;
    param_4[1] = param_1[1];
    param_4[2] = param_1[2];
    param_4[3] = param_1[3];
  }
  return 1;
}

