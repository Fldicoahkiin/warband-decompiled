// Language_Manager::get_text(rglString const&)  Windows 0x45b0b0

int __thiscall FUN_0045b0b0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_00457110(param_2);
  iVar3 = iVar3 * 0x10;
  iVar1 = (*(int *)(iVar3 + 8 + param_1) - *(int *)(iVar3 + 4 + param_1)) / 0x90;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = FUN_00453140(param_2);
      if (cVar2 != '\0') {
        return iVar4 * 0x90 + *(int *)(iVar3 + param_1 + 0xdf34);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  FUN_00453000("STR NOT FOUND: ");
  FUN_00453740(param_2);
  return param_1 + 0x29d90;
}

