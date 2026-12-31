// Item_kind::has_meta_mesh_for_modifier(int)  Linux 0xe85a00

/* Item_kind::has_meta_mesh_for_modifier(int) */

uint __thiscall Item_kind::has_meta_mesh_for_modifier(Item_kind *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  Item_kind *pIVar3;
  
  if ((int)*(uint *)(this + 0x22c) < 1) {
    return 0;
  }
  pIVar3 = this + 0x348;
  uVar2 = 0;
  uVar1 = 0xffffffff;
  do {
    if ((*(ulong *)pIVar3 & 0xf000000000000000) == 0) {
      if (uVar1 == 0xffffffff) {
        uVar1 = uVar2;
      }
      if ((1L << ((byte)param_1 & 0x3f) & *(ulong *)pIVar3) != 0) {
        uVar1 = uVar2;
      }
    }
    uVar2 = uVar2 + 1;
    pIVar3 = pIVar3 + 0xa0;
  } while (uVar2 != *(uint *)(this + 0x22c));
  return ~uVar1 >> 0x1f;
}

