// get_flora_kind_by_name(rglString const&, int)  Windows 0x4fda20

int FUN_004fda20(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = -1;
  if (0 < DAT_008b8564) {
    do {
      if (iVar2 != -1) {
        return iVar2;
      }
      cVar1 = FUN_00453140(param_1);
      if (cVar1 != '\0') {
        iVar2 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_008b8564);
  }
  return iVar2;
}

