// Item::get_mesh_name__() const  Linux 0x10057c0

/* Item::get_mesh_name__() const */

void Item::get_mesh_name__(void)

{
  ulong *puVar1;
  int iVar2;
  int *in_RSI;
  int iVar3;
  rglString *in_RDI;
  long lVar4;
  
  iVar3 = *in_RSI;
  if ((iVar3 < 0) || (num_item_kinds <= iVar3)) {
    rglString::rglString(in_RDI,"Error: Invalid item");
    return;
  }
  lVar4 = (long)iVar3 * 0xd28 + item_kinds;
  if (0 < *(int *)(lVar4 + 0x22c)) {
    puVar1 = (ulong *)(lVar4 + 0x348);
    iVar3 = -1;
    iVar2 = 0;
    do {
      if ((*puVar1 & 0xf000000000000000) == 0) {
        if (iVar3 == -1) {
          iVar3 = iVar2;
        }
        if ((1L << (*(byte *)((long)in_RSI + 7) & 0x3f) & *puVar1) != 0) {
          iVar3 = iVar2;
        }
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0x14;
    } while (iVar2 != *(int *)(lVar4 + 0x22c));
    if (-1 < iVar3) {
      rglString::rglString(in_RDI,(rglString *)(lVar4 + 0x2b0 + (long)iVar3 * 0xa0));
      return;
    }
  }
  rglString::rglString(in_RDI,(rglString *)(lVar4 + 0x130));
  return;
}

