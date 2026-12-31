// TiXmlDocument::TiXmlDocument(char const*)  macOS 0x100a24836

void FUN_100a24836(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0;
  param_1[7] = &DAT_103886bc8;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_100dcfa90;
  param_1[0xb] = &DAT_103886bc8;
  *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
  param_1[0xc] = 0xffffffff00000004;
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  sVar1 = _strlen(param_2);
  FUN_100a66d16(param_1 + 7,param_2,sVar1);
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0;
  FUN_100a66d16(param_1 + 0xb,"",0);
  *(undefined8 *)((long)param_1 + 100) = 0;
  return;
}

