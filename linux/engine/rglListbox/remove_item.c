// rglListbox::remove_item(int const&)  Linux 0xf1f5f0

/* rglListbox::remove_item(int const&) */

void __thiscall rglListbox::remove_item(rglListbox *this,int *param_1)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  std::vector<rglString,std::allocator<rglString>>::_M_erase
            ((vector<rglString,std::allocator<rglString>> *)(this + 0x3d8),
             *(long *)(this + 0x3d8) + (long)*param_1 * 0x98);
  pcVar1 = *(code **)(*(long *)this + 0x88);
  iVar7 = *(int *)(this + 0x300) + -1;
  iVar4 = *(int *)(this + 0x300) + -2;
  iVar3 = iVar4;
  if (iVar4 <= *(int *)(this + 0x2f8)) {
    iVar3 = *(int *)(this + 0x2f8);
  }
  *(int *)(this + 0x300) = iVar7;
  if (pcVar1 != set_value_i) {
    (*pcVar1)(this);
    goto LAB_00f1f745;
  }
  iVar5 = *(int *)(this + 0x2fc);
  *(int *)(this + 0x2f8) = iVar3;
  if (iVar7 - iVar5 < 1) {
    *(undefined4 *)(this + 0x2f8) = 0xffffffff;
  }
  else {
    if (iVar3 < iVar5) {
LAB_00f1f66d:
      iVar4 = iVar5;
      iVar7 = (int)(*(long *)(this + 0x3e0) - *(long *)(this + 0x3d8) >> 3);
LAB_00f1f685:
      iVar5 = iVar4;
      if (iVar7 * 0x286bca1b <= iVar4) {
        iVar5 = iVar7 * 0x286bca1b + -1;
      }
    }
    else {
      if (iVar3 < iVar7) {
        iVar5 = iVar3;
        goto LAB_00f1f66d;
      }
      *(int *)(this + 0x2f8) = iVar4;
      if (iVar5 <= iVar4) {
        iVar7 = (int)(*(long *)(this + 0x3e0) - *(long *)(this + 0x3d8) >> 3);
        goto LAB_00f1f685;
      }
    }
    *(int *)(this + 0x2f8) = iVar5;
  }
  lVar6 = *(long *)(this + 0x3b0);
  lVar8 = 0;
  iVar7 = 0;
  if (0 < (int)(*(long *)(this + 0x3b8) - lVar6 >> 3)) {
    do {
      lVar2 = **(long **)(lVar6 + lVar8);
      if (*(int *)(this + 0x2f8) == iVar7) {
        (**(code **)(lVar2 + 0x88))();
      }
      else {
        (**(code **)(lVar2 + 0x88))(*(long **)(lVar6 + lVar8),0);
      }
      lVar6 = *(long *)(this + 0x3b0);
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar7 < (int)(*(long *)(this + 0x3b8) - lVar6 >> 3));
  }
LAB_00f1f745:
  this[0x45c] = (rglListbox)0x0;
  return;
}

