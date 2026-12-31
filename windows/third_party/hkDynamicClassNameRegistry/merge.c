// hkDynamicClassNameRegistry::merge(hkStringMap<hkClass const*, hkContainerHeapAllocator> const&)  Windows 0x660e90

void __thiscall FUN_00660e90(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00755fb0();
  FUN_00756050(&param_2,uVar1);
  while (param_2 != '\0') {
    uVar2 = FUN_00755fe0(uVar1);
    (**(code **)(*param_1 + 0x1c))(uVar2,0);
    uVar1 = FUN_00756020(uVar1);
    FUN_00756050(&param_2,uVar1);
  }
  return;
}

