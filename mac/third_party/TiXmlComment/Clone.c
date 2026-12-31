// TiXmlComment::Clone() const  macOS 0x100a23cbc

undefined8 * FUN_100a23cbc(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  size_t sVar3;
  char *pcVar4;
  
  puVar2 = operator_new(0x50);
  puVar2[1] = 0xffffffffffffffff;
  puVar2[2] = 0;
  puVar2[7] = &DAT_103886bc8;
  puVar2[3] = 0;
  *(undefined4 *)(puVar2 + 4) = 2;
  puVar2[6] = 0;
  puVar2[5] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  *puVar2 = &PTR_FUN_100dd3d70;
  pcVar4 = (char *)(*(long *)(param_1 + 0x38) + 0x10);
  sVar3 = _strlen(pcVar4);
  FUN_100a66d16(puVar2 + 7,pcVar4,sVar3);
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = uVar1;
  return puVar2;
}

