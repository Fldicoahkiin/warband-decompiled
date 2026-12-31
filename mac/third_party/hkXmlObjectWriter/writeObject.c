// hkXmlObjectWriter::writeObject(hkStreamWriter*, void const*, hkClass const&, hkRelocationInfo&)  macOS 0x1008435f0

bool FUN_1008435f0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_48 [24];
  
  FUN_1008173a0(local_48);
  iVar2 = FUN_10080e440(param_4);
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      uVar4 = FUN_10080e460(param_4,iVar2);
      FUN_100843690(param_1 + 0x10,uVar4,param_3,local_48,param_1);
      iVar2 = iVar2 + 1;
      iVar3 = FUN_10080e440(param_4);
    } while (iVar2 < iVar3);
  }
  cVar1 = FUN_1008176e0(local_48);
  FUN_1008175b0(local_48);
  return cVar1 == '\0';
}

