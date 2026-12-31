// rglListbox::set_value_i(int)  Linux 0xed2b30

/* rglListbox::set_value_i(int) */

void __thiscall rglListbox::set_value_i(rglListbox *this,int param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  iVar5 = *(int *)(this + 0x300);
  iVar3 = *(int *)(this + 0x2fc);
  *(int *)(this + 0x2f8) = param_1;
  if (iVar5 - iVar3 < 1) {
    *(undefined4 *)(this + 0x2f8) = 0xffffffff;
    goto LAB_00ed2b83;
  }
  iVar2 = iVar3;
  if (param_1 < iVar3) {
LAB_00ed2b5d:
    iVar5 = (int)(*(long *)(this + 0x3e0) - *(long *)(this + 0x3d8) >> 3);
LAB_00ed2b75:
    iVar3 = iVar2;
    if (iVar5 * 0x286bca1b <= iVar2) {
      iVar3 = iVar5 * 0x286bca1b + -1;
    }
  }
  else {
    if (param_1 < iVar5) {
      iVar2 = param_1;
      goto LAB_00ed2b5d;
    }
    iVar2 = iVar5 + -1;
    *(int *)(this + 0x2f8) = iVar2;
    if (iVar3 <= iVar2) {
      iVar5 = (int)(*(long *)(this + 0x3e0) - *(long *)(this + 0x3d8) >> 3);
      goto LAB_00ed2b75;
    }
  }
  *(int *)(this + 0x2f8) = iVar3;
LAB_00ed2b83:
  lVar4 = *(long *)(this + 0x3b0);
  lVar6 = 0;
  iVar5 = 0;
  if (0 < (int)(*(long *)(this + 0x3b8) - lVar4 >> 3)) {
    do {
      lVar1 = **(long **)(lVar4 + lVar6);
      if (*(int *)(this + 0x2f8) == iVar5) {
        (**(code **)(lVar1 + 0x88))();
      }
      else {
        (**(code **)(lVar1 + 0x88))(*(long **)(lVar4 + lVar6),0);
      }
      lVar4 = *(long *)(this + 0x3b0);
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (iVar5 < (int)(*(long *)(this + 0x3b8) - lVar4 >> 3));
  }
  return;
}

