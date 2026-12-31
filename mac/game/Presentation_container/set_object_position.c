// Presentation_container::set_object_position(int, rglVec2 const&)  macOS 0x100937944

void FUN_100937944(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  
  uVar1 = *param_2;
  *(undefined8 *)((long)param_1 + 0x1ac) = uVar1;
  plVar2 = (long *)param_1[0x5d];
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)((long)param_1 + 0x1a4) = uVar1;
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,param_1);
  }
  (**(code **)(*param_1 + 0xe8))(param_1);
  FUN_100937642(param_1);
  return;
}

