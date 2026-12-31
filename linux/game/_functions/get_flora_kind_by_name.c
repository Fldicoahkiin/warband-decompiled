// get_flora_kind_by_name(rglString const&, int)  Linux 0x1005990

/* get_flora_kind_by_name(rglString const&, int) */

int get_flora_kind_by_name(rglString *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  
  if (((-1 < param_2) && (param_2 < num_flora_kinds)) &&
     (cVar1 = rglString::same_as((rglString *)((long)param_2 * 0xb8 + flora_kinds),param_1),
     cVar1 != '\0')) {
    return param_2;
  }
  lVar3 = 0;
  iVar2 = 0;
  if (0 < num_flora_kinds) {
    do {
      cVar1 = rglString::same_as((rglString *)(lVar3 + flora_kinds),param_1);
      if (cVar1 != '\0') {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0xb8;
    } while (iVar2 < num_flora_kinds);
  }
  return 0;
}

