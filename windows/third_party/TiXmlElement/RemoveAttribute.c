// TiXmlElement::RemoveAttribute(char const*)  Windows 0x4676d0

void FUN_004676d0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00467540(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004665f0(puVar1);
    (**(code **)*puVar1)(1);
  }
  return;
}

