// rglScrollable_widget::presentation_set_alpha(unsigned int)  Linux 0x1056960

/* rglScrollable_widget::presentation_set_alpha(unsigned int) */

void __thiscall
rglScrollable_widget::presentation_set_alpha(rglScrollable_widget *this,uint param_1)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  long in_FS_OFFSET;
  uint local_24;
  long local_20;
  
  uVar3 = param_1 << 0x18;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  plVar1 = (long *)**(long **)(*(long *)(this + 0x830) + 0x3b0);
  local_24 = *(uint *)(plVar1 + 0x5c) & 0xffffff | uVar3;
  (**(code **)(*plVar1 + 0x180))(plVar1,&local_24);
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(this + 0x830) + 0x3b0) + 0x178))();
  lVar2 = *(long *)(this + 0x820);
  *(uint *)(*(long *)(lVar2 + 0x1c8) + 0x164) =
       *(uint *)(*(long *)(this + 0x1c8) + 0x164) & 0xffffff | uVar3;
  *(uint *)(*(long *)(lVar2 + 0x1e8) + 0x164) =
       uVar3 | *(uint *)(*(long *)(this + 0x1e8) + 0x164) & 0xffffff;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

