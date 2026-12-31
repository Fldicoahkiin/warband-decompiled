// FUN_00437a00  Windows 0x437a00

void FUN_00437a00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,code *param_7)

{
  char cVar1;
  
  if (param_2 != param_3) {
    do {
      if (param_4 == param_5) break;
      cVar1 = (*param_7)(*param_4,*param_2);
      if (cVar1 == '\0') {
        *param_6 = *param_2;
        param_2 = param_2 + 1;
      }
      else {
        *param_6 = *param_4;
        param_4 = param_4 + 1;
      }
      param_6 = param_6 + 1;
    } while (param_2 != param_3);
  }
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    *param_6 = *param_2;
    param_6 = param_6 + 1;
  }
  for (; param_4 != param_5; param_4 = param_4 + 1) {
    *param_6 = *param_4;
    param_6 = param_6 + 1;
  }
  *param_1 = param_6;
  return;
}

