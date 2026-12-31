// FUN_0046b490  Windows 0x46b490

undefined4 * __thiscall
FUN_0046b490(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  param_1[1] = 0xffffffff;
  *param_1 = 0xffffffff;
  if (param_2 == 0) {
    __wassert(L"start",L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0xb9);
  }
  param_1[2] = param_2;
  param_1[3] = param_3;
  *param_1 = param_4;
  param_1[1] = param_5;
  return param_1;
}

