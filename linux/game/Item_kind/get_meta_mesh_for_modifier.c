// Item_kind::get_meta_mesh_for_modifier(int)  Linux 0xe85a60

/* Item_kind::get_meta_mesh_for_modifier(int) */

long __thiscall Item_kind::get_meta_mesh_for_modifier(Item_kind *this,int param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  Item_kind *pIVar5;
  
  if (0 < *(int *)(this + 0x22c)) {
    pIVar5 = this + 0x348;
    iVar1 = 0;
    iVar3 = -1;
    do {
      if ((*(ulong *)pIVar5 & 0xf000000000000000) == 0) {
        if (iVar3 == -1) {
          iVar3 = iVar1;
        }
        if ((1L << ((byte)param_1 & 0x3f) & *(ulong *)pIVar5) != 0) {
          iVar3 = iVar1;
        }
      }
      iVar1 = iVar1 + 1;
      pIVar5 = pIVar5 + 0xa0;
    } while (iVar1 != *(int *)(this + 0x22c));
    if (-1 < iVar3) {
      lVar4 = (long)iVar3;
      if (*(long *)(this + lVar4 * 8 + 0x230) == 0) {
        lVar2 = rglResource_manager::create_meta_mesh_copy
                          ((rglResource_manager *)rgl_rm,(rglString *)(this + lVar4 * 0xa0 + 0x2b0),
                           true);
        *(long *)(this + lVar4 * 8 + 0x230) = lVar2;
        return lVar2;
      }
      return *(long *)(this + lVar4 * 8 + 0x230);
    }
  }
  return 0;
}

