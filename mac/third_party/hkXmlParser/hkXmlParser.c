// hkXmlParser::hkXmlParser()  macOS 0x100863c30

void FUN_100863c30(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dc8b00;
  param_1[2] = 0;
  param_1[3] = 0x8000000000000000;
  FUN_100816ac0(param_1 + 4);
  return;
}

