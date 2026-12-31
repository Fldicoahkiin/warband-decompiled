// rglIO_text_stream::operator<<(unsigned long long const&)  Windows 0x4393b0

int * __thiscall FUN_004393b0(int *param_1,undefined4 param_2)

{
  undefined1 local_90 [144];
  
  FUN_00452e60(param_2);
  FUN_00453740(local_90);
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c3384);
  FUN_00453740(local_90);
  FUN_00452ed0();
  if ((char)param_1[0x26] != '\0') {
    (**(code **)(*param_1 + 0x68))();
  }
  return param_1;
}

