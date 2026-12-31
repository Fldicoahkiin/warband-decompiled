// hkOstream::printf(char const*, ...)  Windows 0x651850

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00651850(undefined4 param_1,char *param_2,char param_3)

{
  char local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0x65185a;
  __vsnprintf(local_2728,0x2728,param_2,&param_3);
  FUN_006514c0();
  return;
}

