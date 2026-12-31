// hkReferencedObject::getClassType() const  Windows 0x6445f0

void __thiscall FUN_006445f0(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  undefined *puVar1;
  char *pcVar2;
  
  puVar1 = param_3;
  if ((param_3 != (undefined *)0x0) && (param_3 != &DAT_02dad178)) {
    pcVar2 = (char *)FUN_0064d510(&param_3,param_3);
    if (*pcVar2 != '\0') {
      FUN_0064dce0(param_1,puVar1,param_2);
    }
  }
  return;
}

