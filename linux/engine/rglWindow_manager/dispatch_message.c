// rglWindow_manager::dispatch_message(rglWindow_event)  Linux 0xed7df0

/* rglWindow_manager::dispatch_message(rglWindow_event) */

void __thiscall rglWindow_manager::dispatch_message(rglWindow_manager *this,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 0x18);
  if (plVar4 != (long *)0x0) {
    if (param_2 == 1) {
      iVar1 = (**(code **)(*plVar4 + 0x1d8))();
      if (iVar1 == 0xf) {
        plVar4 = *(long **)(this + 0x18);
        goto LAB_00ed7e58;
      }
    }
    else if ((param_2 - 2U & 0xfffffffd) != 0) {
LAB_00ed7e58:
      (**(code **)(*plVar4 + 0x158))(plVar4,param_2);
      if (*(long *)(this + 0x18) != 0) {
        return;
      }
      lVar3 = *(long *)this;
      lVar2 = *(long *)(this + 8);
      goto LAB_00ed7e1d;
    }
  }
  lVar2 = *(long *)(this + 8);
  lVar3 = *(long *)this;
  if (lVar2 == lVar3) {
    return;
  }
LAB_00ed7e1d:
  plVar4 = *(long **)(lVar3 + -8 + (lVar2 - lVar3 >> 3) * 8);
                    /* WARNING: Could not recover jumptable at 0x00ed7e3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x158))(plVar4,param_2);
  return;
}

