// TiXmlText::Clone() const  macOS 0x100a24214

void * FUN_100a24214(long param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  size_t sVar3;
  char *pcVar4;
  
  pvVar2 = operator_new(0x58);
  FUN_1008f1448(pvVar2,"");
  pcVar4 = (char *)(*(long *)(param_1 + 0x38) + 0x10);
  sVar3 = _strlen(pcVar4);
  FUN_100a66d16((long)pvVar2 + 0x38,pcVar4,sVar3);
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)((long)pvVar2 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)((long)pvVar2 + 0x10) = uVar1;
  *(undefined1 *)((long)pvVar2 + 0x50) = *(undefined1 *)(param_1 + 0x50);
  return pvVar2;
}

