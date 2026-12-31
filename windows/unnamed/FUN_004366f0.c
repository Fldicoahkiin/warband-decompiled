// FUN_004366f0  Windows 0x4366f0

void FUN_004366f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,code *param_7)

{
  char cVar1;
  
  while ((param_2 != param_3 && (param_4 != param_5))) {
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

