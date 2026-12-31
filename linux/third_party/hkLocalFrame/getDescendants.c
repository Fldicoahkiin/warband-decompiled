// hkLocalFrame::getDescendants(hkArrayBase<hkLocalFrame const*>&, hkMemoryAllocator&) const  Linux 0x110f750

/* hkLocalFrame::getDescendants(hkArrayBase<hkLocalFrame const*>&, hkMemoryAllocator&) const */

void __thiscall
hkLocalFrame::getDescendants(hkLocalFrame *this,hkArrayBase *param_1,hkMemoryAllocator *param_2)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = (**(code **)(*(long *)this + 0x60))();
  if (iVar2 != 0) {
    for (; iVar2 = (**(code **)(*(long *)this + 0x60))(this), iVar4 < iVar2; iVar4 = iVar4 + 1) {
      plVar3 = (long *)(**(code **)(*(long *)this + 0x68))(this,iVar4);
      if (plVar3 != (long *)0x0) {
        uVar1 = *(uint *)(param_1 + 8);
        if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore(param_2,param_1,8);
          uVar1 = *(uint *)(param_1 + 8);
        }
        *(long **)(*(long *)param_1 + (long)(int)uVar1 * 8) = plVar3;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        (**(code **)(*plVar3 + 0x80))(plVar3,param_1,param_2);
      }
    }
  }
  return;
}

