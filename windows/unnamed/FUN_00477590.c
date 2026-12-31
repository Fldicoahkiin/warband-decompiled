// FUN_00477590  Windows 0x477590

int FUN_00477590(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x318;
    param_3 = param_3 + -0x318;
    FUN_004770f0(param_2);
  } while (param_2 != param_1);
  return param_3;
}

