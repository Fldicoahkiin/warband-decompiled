// hkBindingClassNameRegistry::registerRenames(hkStringMap<char const*, hkContainerHeapAllocator> const&)  Windows 0x661150

void FUN_00661150(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00755fb0();
  FUN_00756050(&param_1,uVar1);
  while (param_1 != '\0') {
    uVar2 = FUN_00755fd0(uVar1);
    uVar3 = FUN_00755fe0(uVar1);
    FUN_00756070(uVar2,uVar3);
    FUN_00756070(uVar3,uVar2);
    FUN_00756050(&param_1,uVar1);
  }
  return;
}

