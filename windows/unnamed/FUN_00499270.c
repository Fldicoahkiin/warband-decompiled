// FUN_00499270  Windows 0x499270

undefined4 FUN_00499270(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00498d70(param_1);
  if (cVar1 == '\0') {
    cVar1 = FUN_00498bf0(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

