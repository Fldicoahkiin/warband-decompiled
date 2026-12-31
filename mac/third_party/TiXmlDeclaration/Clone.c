// TiXmlDeclaration::Clone() const  macOS 0x100a23db2

undefined8 * FUN_100a23db2(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  size_t sVar3;
  char *pcVar4;
  
  puVar2 = operator_new(0x68);
  puVar2[1] = 0xffffffffffffffff;
  puVar2[2] = 0;
  puVar2[7] = &DAT_103886bc8;
  puVar2[3] = 0;
  *(undefined4 *)(puVar2 + 4) = 5;
  puVar2[6] = 0;
  puVar2[5] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  *puVar2 = &PTR_FUN_100dd3e10;
  *(undefined4 *)(puVar2 + 10) = 0x3886bc8;
  *(undefined4 *)((long)puVar2 + 0x54) = 1;
  *(undefined4 *)(puVar2 + 0xb) = 0x3886bc8;
  *(undefined4 *)((long)puVar2 + 0x5c) = 1;
  puVar2[0xc] = &DAT_103886bc8;
  pcVar4 = (char *)(*(long *)(param_1 + 0x38) + 0x10);
  sVar3 = _strlen(pcVar4);
  FUN_100a66d16(puVar2 + 7,pcVar4,sVar3);
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = uVar1;
  FUN_100a66d16(puVar2 + 10,*(undefined8 **)(param_1 + 0x50) + 2,**(undefined8 **)(param_1 + 0x50));
  FUN_100a66d16(puVar2 + 0xb,*(undefined8 **)(param_1 + 0x58) + 2,**(undefined8 **)(param_1 + 0x58))
  ;
  FUN_100a66d16(puVar2 + 0xc,*(undefined8 **)(param_1 + 0x60) + 2,**(undefined8 **)(param_1 + 0x60))
  ;
  return puVar2;
}

