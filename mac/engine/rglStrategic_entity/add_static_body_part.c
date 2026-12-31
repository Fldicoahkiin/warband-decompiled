// rglStrategic_entity::add_static_body_part(rglBody_part*, rglMatrix_frame, bool)  macOS 0x100a68fec

void FUN_100a68fec(long param_1,long *param_2,undefined1 param_3)

{
  undefined8 uVar1;
  undefined1 uStack0000000000000008;
  long *local_28;
  
  local_28 = param_2;
  if (*(undefined8 **)(param_1 + 0x140) == *(undefined8 **)(param_1 + 0x148)) {
    FUN_10097d9bc(param_1 + 0x138,&local_28);
  }
  else {
    **(undefined8 **)(param_1 + 0x140) = param_2;
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 8;
  }
  (**(code **)(*local_28 + 0x50))(local_28,param_1 + 0x10);
  FUN_100994f1a(&uStack0000000000000008);
  uVar1 = FUN_100a47c5a(*(undefined8 *)(param_1 + 8),local_28,&uStack0000000000000008,param_3);
  *(undefined8 *)(param_1 + 0x150) = uVar1;
  if ((*(byte *)((long)local_28 + 0xe) & 2) != 0) {
    *(undefined1 *)(param_1 + 0x159) = 1;
  }
  return;
}

