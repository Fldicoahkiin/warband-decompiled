// __ZNSt8_Rb_treeINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESt4pairIKS5_jESt10_Select1stIS8_ESt4lessIS5_ESaIS8_EE22_M_emplace_hint_uniqueIIRKSt21piecewise_construct_tSt5tupleIIRS7_EESJ_IIEEEEESt17_Rb_tree_iteratorIS8_ESt23_Rb_tree_const_iteratorIS8_EDpOT_  macOS 0x1008f4176

long FUN_1008f4176(long param_1,byte *param_2)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  byte *pbVar9;
  ulong uVar10;
  
  lVar1 = param_1 + 8;
  lVar5 = FUN_1008f4486(param_1,param_2,*(undefined8 *)(param_1 + 8),lVar1);
  if (lVar5 != lVar1) {
    bVar2 = *(byte *)(lVar5 + 0x20);
    uVar10 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar10 = *(ulong *)(lVar5 + 0x28);
    }
    bVar3 = *param_2;
    uVar7 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar7 = *(ulong *)(param_2 + 8);
    }
    uVar6 = uVar7;
    if (uVar10 < uVar7) {
      uVar6 = uVar10;
    }
    if (uVar6 != 0) {
      pbVar9 = param_2 + 1;
      if ((bVar3 & 1) != 0) {
        pbVar9 = *(byte **)(param_2 + 0x10);
      }
      pvVar8 = (void *)(lVar5 + 0x21);
      if ((bVar2 & 1) != 0) {
        pvVar8 = *(void **)(lVar5 + 0x30);
      }
      iVar4 = _memcmp(pbVar9,pvVar8,uVar6);
      if (iVar4 != 0) {
        if (iVar4 < 0) {
          return lVar1;
        }
        return lVar5;
      }
    }
    if (uVar10 <= uVar7) {
      return lVar5;
    }
  }
  return lVar1;
}

