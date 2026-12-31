// TiXmlDocument::CopyTo(TiXmlDocument*) const  macOS 0x100a2491c

void FUN_100a2491c(long param_1,long param_2)

{
  size_t sVar1;
  undefined8 uVar2;
  char *pcVar3;
  long *plVar4;
  
  pcVar3 = (char *)(*(long *)(param_1 + 0x38) + 0x10);
  sVar1 = _strlen(pcVar3);
  FUN_100a66d16(param_2 + 0x38,pcVar3,sVar1);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined1 *)(param_2 + 0x50) = *(undefined1 *)(param_1 + 0x50);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  FUN_100a66d16(param_2 + 0x58,*(undefined8 **)(param_1 + 0x58) + 2,
                **(undefined8 **)(param_1 + 0x58));
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined8 *)(param_2 + 100) = *(undefined8 *)(param_1 + 100);
  *(undefined1 *)(param_2 + 0x6c) = *(undefined1 *)(param_1 + 0x6c);
  for (plVar4 = *(long **)(param_1 + 0x28); plVar4 != (long *)0x0; plVar4 = (long *)plVar4[9]) {
    uVar2 = (**(code **)(*plVar4 + 0x80))(plVar4);
    FUN_100a237d4(param_2,uVar2);
  }
  return;
}

