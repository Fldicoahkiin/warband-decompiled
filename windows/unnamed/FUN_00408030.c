// FUN_00408030  Windows 0x408030

undefined4 * __thiscall
FUN_00408030(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined1 param_6)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_00407150(param_5,0,0xffffffff);
  param_1[10] = *(undefined4 *)(param_5 + 0x1c);
  *(undefined1 *)(param_1 + 0xb) = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  return param_1;
}

