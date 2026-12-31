// Custom_data::save_state(rglIO_Stream&) const  macOS 0x10093c13e

undefined8 FUN_10093c13e(long param_1,long *param_2)

{
  long *plVar1;
  
  (**(code **)(*param_2 + 0x30))(param_2);
  (**(code **)(*param_2 + 0x30))(param_2,&DAT_100b4efac);
  (**(code **)(*param_2 + 0x30))(param_2,&DAT_102822d34);
  (**(code **)(*param_2 + 0x18))(param_2,param_1);
  plVar1 = (long *)(**(code **)(*param_2 + 0x18))(param_2,param_1 + 0x98);
  (**(code **)(*plVar1 + 0x30))(plVar1,param_1 + 0x130);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x134);
  return 0;
}

