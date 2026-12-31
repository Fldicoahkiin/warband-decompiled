// CCrc32Static::StringCrc32(char const*, unsigned int&)  Windows 0x49aec0

void FUN_0049aec0(char *param_1,undefined4 *param_2)

{
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b574a;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_2 = 0xffffffff;
  local_8 = 0;
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    FUN_0049b350(*param_1,param_2);
  }
  local_8 = 0xffffffff;
  FUN_0049af2c();
  return;
}

