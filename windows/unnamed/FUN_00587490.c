// FUN_00587490  Windows 0x587490

int FUN_00587490(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x2888;
    param_3 = param_3 + -0x2888;
    FUN_00587370(param_2);
  } while (param_2 != param_1);
  return param_3;
}

