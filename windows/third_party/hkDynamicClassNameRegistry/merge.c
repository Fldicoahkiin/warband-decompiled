// hkDynamicClassNameRegistry::merge(hkStringMap<hkClass const*, hkContainerHeapAllocator> const&)  Windows 0x660e90

void __thiscall FUN_00660e90(int *param_1,undefined4 *param_2)

{
  undefined4 *this;
  int iVar1;
  undefined4 uVar2;
  
  this = param_2;
  iVar1 = FUN_00755fb0(param_2);
  FUN_00756050(this,&param_2,iVar1);
  while ((char)param_2 != '\0') {
    uVar2 = FUN_00755fe0(iVar1);
    (**(code **)(*param_1 + 0x1c))(uVar2,0);
    iVar1 = FUN_00756020(this,iVar1);
    FUN_00756050(this,&param_2,iVar1);
  }
  return;
}

