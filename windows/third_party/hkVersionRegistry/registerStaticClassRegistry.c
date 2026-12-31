// hkVersionRegistry::registerStaticClassRegistry(hkStaticClassNameRegistry const&)  Windows 0x660b00

undefined4 FUN_00660b00(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = (**(code **)(*param_1 + 0xc))();
  piVar3 = (int *)FUN_00660800(uVar2);
  iVar1 = *piVar3;
  uVar2 = FUN_006601d0(param_1);
  (**(code **)(iVar1 + 0x24))(uVar2);
  FUN_00756290();
  return 0;
}

