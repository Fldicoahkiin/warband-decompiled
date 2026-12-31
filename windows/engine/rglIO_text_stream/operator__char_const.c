// rglIO_text_stream::operator<<(char const*)  Windows 0x4397a0

int * __thiscall FUN_004397a0(int *param_1,char *param_2)

{
  undefined1 local_90 [144];
  
  if (*param_2 == '\0') {
    FUN_00452e60(&DAT_007c3388);
  }
  else {
    FUN_00452e60(&DAT_007c338c);
  }
  FUN_00453740(local_90);
  FUN_00452ed0();
  if ((char)param_1[0x26] != '\0') {
    (**(code **)(*param_1 + 0x68))();
  }
  return param_1;
}

