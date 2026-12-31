// rglIni_file::get_float_value_with_key(rglString const&)  Windows 0x456e80

int __thiscall FUN_00456e80(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = -1;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x120000) <= iVar2) {
      return iVar3;
    }
    cVar1 = FUN_00453140(param_2);
    if (cVar1 != '\0') {
      iVar3 = iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar3 == -1);
  return iVar3;
}

