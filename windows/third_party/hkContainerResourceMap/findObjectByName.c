// hkContainerResourceMap::findObjectByName(char const*, hkClass const**) const  Windows 0x658bc0

void FUN_00658bc0(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  piVar1 = (int *)FUN_00756220(param_1,0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))();
    *param_2 = uVar2;
  }
  (**(code **)(*piVar1 + 0x18))();
  return;
}

