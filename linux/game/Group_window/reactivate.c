// Group_window::reactivate()  Linux 0xed02d0

/* Group_window::reactivate() */

void __thiscall Group_window::reactivate(Group_window *this)

{
  long lVar1;
  long *plVar2;
  char *pcVar3;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(this + 0x198) + 0x3b0) + 0x198))
            ((long *)**(undefined8 **)(*(long *)(this + 0x198) + 0x3b0),cur_game + 0x6a0);
  plVar2 = *(long **)(*(long *)(*(long *)(this + 0x198) + 0x3b0) + 8);
  (**(code **)(*plVar2 + 0x198))(plVar2,cur_game + 0x608);
  plVar2 = *(long **)(*(long *)(*(long *)(this + 0x198) + 0x3b0) + 0x10);
  (**(code **)(*plVar2 + 0x198))(plVar2,cur_game + 0x570);
  plVar2 = *(long **)(*(long *)(*(long *)(this + 0x198) + 0x3b0) + 0x18);
  (**(code **)(*plVar2 + 0x198))(plVar2,cur_game + 0x4d8);
  plVar2 = *(long **)(*(long *)(*(long *)(this + 0x198) + 0x3b0) + 0x20);
  (**(code **)(*plVar2 + 0x198))(plVar2,cur_game + 0x440);
  plVar2 = *(long **)(*(long *)(*(long *)(this + 0x198) + 0x3b0) + 0x28);
  (**(code **)(*plVar2 + 0x198))(plVar2,cur_game + 0x3a8);
  plVar2 = *(long **)(*(long *)(*(long *)(this + 0x198) + 0x3b0) + 0x30);
  (**(code **)(*plVar2 + 0x198))(plVar2,cur_game + 0x310);
  plVar2 = *(long **)(*(long *)(*(long *)(this + 0x198) + 0x3b0) + 0x38);
  (**(code **)(*plVar2 + 0x198))(plVar2,cur_game + 0x278);
  plVar2 = *(long **)(*(long *)(*(long *)(this + 0x198) + 0x3b0) + 0x40);
  (**(code **)(*plVar2 + 0x198))(plVar2,cur_game + 0x1e0);
  pcVar3 = (char *)rglString::char_p((rglString *)
                                     (cur_game + 0x1e0 + (long)*(int *)(this + 0x1c0) * 0x98));
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  rglString::operator=((rglString *)(this + 0x1d0),pcVar3);
  return;
}

