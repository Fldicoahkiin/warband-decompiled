// rgl_post_warning_line(char const*, ...)  Windows 0x455b50

void FUN_00455b50(char *param_1,char param_2)

{
  DWORD DVar1;
  int *piVar2;
  undefined1 auStack_292 [138];
  undefined1 auStack_208 [8];
  char local_200 [512];
  
  __vsnprintf(local_200,0x200,param_1,&param_2);
  DVar1 = GetCurrentThreadId();
  if (DAT_008b859c != DVar1) {
    piVar2 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))();
    (**(code **)(*piVar2 + 0x28))();
    if (DAT_008b8544 != 0) {
      FUN_00452e60(auStack_208);
      FUN_0056f640(auStack_292 + -6,auStack_292 + -10);
      FUN_00452ed0();
    }
  }
  return;
}

