// TiXmlComment::TiXmlComment(TiXmlComment const&)  macOS 0x1008f1448

void FUN_1008f1448(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0;
  param_1[7] = &DAT_103886bc8;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 4;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_100dd3eb8;
  sVar1 = _strlen(param_2);
  FUN_100a66d16(param_1 + 7,param_2,sVar1);
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}

