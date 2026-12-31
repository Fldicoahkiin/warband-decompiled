// Item::get_extra_meta_mesh(unsigned long long const&) const  Linux 0x10058a0

/* Item::get_extra_meta_mesh(unsigned long long const&) const */

long __thiscall Item::get_extra_meta_mesh(Item *this,ulonglong *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong *puVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  
  iVar2 = *(int *)this;
  if ((iVar2 < 0) || (num_item_kinds <= iVar2)) {
    return 0;
  }
  lVar8 = (long)iVar2 * 0xd28 + item_kinds;
  iVar2 = *(int *)(lVar8 + 0x22c);
  if (0 < iVar2) {
    puVar5 = (ulong *)(lVar8 + 0x348);
    iVar7 = -1;
    iVar4 = 0;
    do {
      while( true ) {
        uVar6 = *puVar5 & 0xf000000000000000;
        if ((uVar6 == 0) || (uVar6 != *param_1)) break;
        if (iVar7 == -1) {
          iVar7 = iVar4;
        }
        if ((1L << ((byte)this[7] & 0x3f) & *puVar5) != 0) {
          iVar7 = iVar4;
        }
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 0x14;
        if (iVar4 == iVar2) goto LAB_01005940;
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 0x14;
    } while (iVar4 != iVar2);
LAB_01005940:
    if (-1 < iVar7) {
      lVar1 = lVar8 + (long)iVar7 * 8;
      lVar3 = *(long *)(lVar1 + 0x230);
      if (lVar3 == 0) {
        lVar8 = rglResource_manager::create_meta_mesh_copy
                          ((rglResource_manager *)rgl_rm,
                           (rglString *)(lVar8 + 0x2b0 + (long)iVar7 * 0xa0),true);
        *(long *)(lVar1 + 0x230) = lVar8;
        return lVar8;
      }
      return lVar3;
    }
  }
  return 0;
}

