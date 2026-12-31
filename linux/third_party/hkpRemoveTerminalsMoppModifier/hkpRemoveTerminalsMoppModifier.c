// hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier(hkpMoppCode const*, hkpShapeContainer const*, hkArray<unsigned int, hkContainerHeapAllocator> const&)  Linux 0x1237930

/* hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier(hkpMoppCode const*,
   hkpShapeContainer const*, hkArray<unsigned int, hkContainerHeapAllocator> const&) */

void __thiscall
hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier
          (hkpRemoveTerminalsMoppModifier *this,hkpMoppCode *param_1,hkpShapeContainer *param_2,
          hkArray *param_3)

{
  undefined4 *puVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  undefined1 local_288 [16];
  undefined1 local_278 [16];
  undefined1 local_268 [16];
  undefined1 local_258 [16];
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkpRemoveTerminalsMoppModifier_019c48f0;
  *(undefined ***)(this + 0x10) = &PTR__hkpRemoveTerminalsMoppModifier_019c4938;
  if (*(int *)(param_3 + 8) != 0) {
    lVar4 = 4;
    iVar3 = 1;
    plVar2 = (long *)(**(code **)(*(long *)param_2 + 0x30))
                               (param_2,**(undefined4 **)param_3,local_248);
    (**(code **)(*plVar2 + 0x30))(plVar2,0x1444b20,local_288);
    if (1 < *(int *)(param_3 + 8)) {
      do {
        iVar3 = iVar3 + 1;
        puVar1 = (undefined4 *)(*(long *)param_3 + lVar4);
        lVar4 = lVar4 + 4;
        plVar2 = (long *)(**(code **)(*(long *)param_2 + 0x30))(param_2,*puVar1,local_248);
        (**(code **)(*plVar2 + 0x30))(plVar2,0x1444b20,local_268);
        local_288 = minps(local_288,local_268);
        local_278 = maxps(local_278,local_258);
      } while (iVar3 < *(int *)(param_3 + 8));
    }
    *(hkArray **)(this + 0x28) = param_3;
    hkMoppModifyVirtualMachine_queryAabb(param_1,local_288,this + 0x10);
    *(undefined8 *)(this + 0x28) = 0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

