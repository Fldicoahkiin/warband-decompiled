// rglContainer_widget::tick(float)  macOS 0x100937992

void FUN_100937992(undefined4 param_1,long *param_2)

{
  undefined8 *puVar1;
  
  if ((*(byte *)((long)param_2 + 0x1c4) & 1) == 0) {
    (**(code **)(*param_2 + 0x20))(param_2);
    for (puVar1 = (undefined8 *)param_2[0x76]; puVar1 != (undefined8 *)param_2[0x77];
        puVar1 = puVar1 + 1) {
      (**(code **)(*(long *)*puVar1 + 0x40))(param_1);
    }
  }
  return;
}

