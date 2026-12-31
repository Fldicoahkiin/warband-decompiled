// hkObjectResource::getContentsPointer(char const*, hkTypeInfoRegistry const*) const  macOS 0x10085fc10

undefined8 FUN_10085fc10(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2 != 0) {
    uVar3 = FUN_10080e230(*(undefined8 *)(param_1 + 0x18));
    plVar1 = *(long **)(param_1 + 0x20);
    uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,uVar3);
    uVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
    cVar2 = FUN_10080e290(uVar4,uVar3);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return *(undefined8 *)(param_1 + 0x10);
}

