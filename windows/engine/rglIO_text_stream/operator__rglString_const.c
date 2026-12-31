// rglIO_text_stream::operator<<(rglString const&)  Windows 0x439810

int * __thiscall FUN_00439810(int *param_1,float *param_2)

{
  undefined1 local_80 [128];
  
  FUN_00404380(local_80,0x80,&DAT_007c3390,(double)*param_2);
  FUN_00452e60();
  FUN_00453740();
  FUN_00452ed0();
  if ((char)param_1[0x26] != '\0') {
    (**(code **)(*param_1 + 0x68))();
  }
  return param_1;
}

