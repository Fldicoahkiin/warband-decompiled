// TiXmlElement::TiXmlElement(char const*)  macOS 0x100a2370c

void FUN_100a2370c(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0;
  param_1[7] = &DAT_103886bc8;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  param_1[9] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_100dd3cd0;
  param_1[0xb] = 0xffffffffffffffff;
  param_1[0xc] = 0;
  param_1[10] = &PTR_FUN_100dcfa60;
  *(undefined4 *)(param_1 + 0xe) = 0x3886bc8;
  *(undefined4 *)((long)param_1 + 0x74) = 1;
  *(undefined4 *)(param_1 + 0xf) = 0x3886bc8;
  *(undefined4 *)((long)param_1 + 0x7c) = 1;
  param_1[0xd] = 0;
  param_1[0x11] = param_1 + 10;
  param_1[0x10] = param_1 + 10;
  param_1[6] = 0;
  param_1[5] = 0;
  sVar1 = _strlen(param_2);
  FUN_100a66d16(param_1 + 7,param_2,sVar1);
  return;
}

