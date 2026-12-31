// rglContainer_widget::update_children()  macOS 0x100936d92

void FUN_100936d92(long *param_1)

{
  undefined8 *puVar1;
  
  for (puVar1 = (undefined8 *)param_1[0x76]; puVar1 != (undefined8 *)param_1[0x77];
      puVar1 = puVar1 + 1) {
    (**(code **)(*param_1 + 0xe0))(param_1,*puVar1);
  }
  return;
}

