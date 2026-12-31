// rglContainer_widget::handle_tasks()  Linux 0xdcc150

/* rglContainer_widget::handle_tasks() */

void __thiscall rglContainer_widget::handle_tasks(rglContainer_widget *this)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  
  if ((((*(uint *)(this + 0xe0) & *(uint *)(this + 0xdc)) != 0) && (((byte)this[0xe4] & 4) != 0)) &&
     (plVar6 = *(long **)(this + 0x2f0), plVar6 != (long *)0x0)) {
    lVar2 = *(long *)(this + 0x3b8);
    lVar3 = *(long *)(this + 0x3b0);
    if (lVar2 - lVar3 >> 3 != 0) {
      uVar4 = 0;
      uVar5 = 0xffffffff;
      do {
        plVar6 = *(long **)(lVar3 + uVar4 * 8);
        if (*(code **)(*plVar6 + 0xa8) == rglWidget_base::check_event) {
          bVar1 = (byte)*(undefined2 *)((long)plVar6 + 0xda) & 1;
        }
        else {
          bVar1 = (**(code **)(*plVar6 + 0xa8))(plVar6,0x10000);
          lVar3 = *(long *)(this + 0x3b0);
          lVar2 = *(long *)(this + 0x3b8);
        }
        if (bVar1 != 0) {
          uVar5 = uVar4 & 0xffffffff;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (ulong)(lVar2 - lVar3 >> 3));
      plVar6 = *(long **)(this + 0x2f0);
      if ((int)uVar5 != -1) {
        (**(code **)(*plVar6 + 0x88))(plVar6,uVar5);
        plVar6 = *(long **)(this + 0x2f0);
      }
    }
    (**(code **)(*plVar6 + 0x158))(plVar6,0x10000);
  }
  rglWidget_base::handle_tasks((rglWidget_base *)this);
  return;
}

