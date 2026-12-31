// hkBindingClassNameRegistry::registerRenames(hkStringMap<char const*, hkContainerHeapAllocator> const&)  Windows 0x661150

void FUN_00661150(undefined4 *param_1)

{
  undefined4 *this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  this = param_1;
  iVar1 = FUN_00755fb0(param_1);
  FUN_00756050(this,&param_1,iVar1);
  while ((char)param_1 != '\0') {
    uVar2 = FUN_00755fd0(iVar1);
    uVar3 = FUN_00755fe0(iVar1);
    FUN_00756070(uVar2,uVar3);
    FUN_00756070(uVar3,uVar2);
    FUN_00756050(this,&param_1,iVar1);
  }
  return;
}

