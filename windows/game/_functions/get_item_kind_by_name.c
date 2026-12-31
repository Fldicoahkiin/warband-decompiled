// get_item_kind_by_name(rglString const&, int const&)  Windows 0x4fd1a0

int FUN_004fd1a0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  if (((-1 < *param_2) && (*param_2 < DAT_008b8558)) &&
     (cVar1 = FUN_00453140(param_1), cVar1 != '\0')) {
    return *param_2;
  }
  iVar2 = 0;
  if (0 < DAT_008b8558) {
    do {
      cVar1 = FUN_00453140(param_1);
      if (cVar1 != '\0') {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_008b8558);
  }
  return 0;
}

