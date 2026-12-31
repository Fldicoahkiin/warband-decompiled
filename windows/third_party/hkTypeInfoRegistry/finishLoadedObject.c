// hkTypeInfoRegistry::finishLoadedObject(void*, char const*) const  Windows 0x755c70

int FUN_00755c70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00756220(param_2,0);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 8) != (code *)0x0)) {
    (**(code **)(iVar1 + 8))(param_1);
  }
  return iVar1;
}

