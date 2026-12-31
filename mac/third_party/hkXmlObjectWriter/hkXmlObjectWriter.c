// hkXmlObjectWriter::hkXmlObjectWriter(hkXmlObjectWriter::NameFromAddress&, hkBool)  macOS 0x100842f00

void FUN_100842f00(undefined8 *param_1,undefined8 param_2,undefined1 param_3)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dc7c10;
  param_1[2] = param_1 + 4;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000010;
  param_1[6] = param_2;
  *(undefined1 *)(param_1 + 7) = param_3;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

