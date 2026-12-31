// rglListbox::handle_event(rglWindow_event)  Linux 0xed2fe0

/* rglListbox::handle_event(rglWindow_event) */

undefined8 __thiscall rglListbox::handle_event(rglListbox *this,int param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  lVar3 = *(long *)(this + 0x3b0);
  if (param_2 != 8) {
    iVar4 = (int)(*(long *)(this + 0x3b8) - lVar3 >> 3);
    iVar5 = iVar4 + -1;
    if (iVar5 < 0) goto LAB_00ed30c1;
    lVar6 = (long)iVar5 << 3;
    while ((((*(byte *)(*(long *)(lVar3 + lVar6) + 0x1c4) & 3) != 0 ||
            (cVar2 = (**(code **)(*(long *)this + 0x200))
                               (this,*(long *)(lVar3 + lVar6),&DAT_020b0200), cVar2 == '\0')) ||
           (cVar2 = (**(code **)(**(long **)(*(long *)(this + 0x3b0) + lVar6) + 0x158))
                              (*(long **)(*(long *)(this + 0x3b0) + lVar6),param_2), cVar2 == '\0'))
          ) {
      iVar5 = iVar5 + -1;
      lVar6 = lVar6 + -8;
      if (iVar5 == -1) goto LAB_00ed3132;
      lVar3 = *(long *)(this + 0x3b0);
    }
    *(int *)(this + 0x2f8) = iVar5;
    if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
      lVar3 = *(long *)(this + 0x3b0);
      *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
      *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
      iVar4 = (int)((ulong)(*(long *)(this + 0x3b8) - lVar3) >> 3);
      goto LAB_00ed30c1;
    }
    (**(code **)(*(long *)this + 0xc0))(this,0x10000);
LAB_00ed3132:
    lVar3 = *(long *)(this + 0x3b0);
  }
  iVar4 = (int)((ulong)(*(long *)(this + 0x3b8) - lVar3) >> 3);
LAB_00ed30c1:
  lVar6 = 0;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      lVar1 = **(long **)(lVar3 + lVar6);
      if (*(int *)(this + 0x2f8) == iVar5) {
        (**(code **)(lVar1 + 0x88))();
      }
      else {
        (**(code **)(lVar1 + 0x88))(*(long **)(lVar3 + lVar6),0);
      }
      lVar3 = *(long *)(this + 0x3b0);
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (iVar5 < (int)(*(long *)(this + 0x3b8) - lVar3 >> 3));
  }
  return 1;
}

