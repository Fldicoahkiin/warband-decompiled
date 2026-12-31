// get_item_kind_by_name(rglString const&, int const&)  Linux 0x10056d0

/* get_item_kind_by_name(rglString const&, int const&) */

int get_item_kind_by_name(rglString *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = *param_2;
  if ((-1 < iVar2) && (iVar2 < num_item_kinds)) {
    cVar1 = rglString::same_as((rglString *)((long)iVar2 * 0xd28 + item_kinds + 0x130),param_1);
    if (cVar1 != '\0') {
      return *param_2;
    }
  }
  if (0 < num_item_kinds) {
    lVar3 = 0;
    iVar2 = 0;
    do {
      cVar1 = rglString::same_as((rglString *)(lVar3 + item_kinds + 0x130),param_1);
      if (cVar1 != '\0') {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0xd28;
    } while (iVar2 < num_item_kinds);
  }
  return 0;
}

