// rglContainer_widget::insert_child(rglWidget_base*, int const&)  macOS 0x100936e78

void FUN_100936e78(long *param_1,long param_2,int *param_3)

{
  long local_20;
  
  local_20 = param_2;
  FUN_100936f5c(param_1 + 0x76,(long)*param_3 * 8 + param_1[0x76],&local_20);
  *(long **)(local_20 + 0x2e8) = param_1;
  (**(code **)(*param_1 + 0xe0))(param_1);
  return;
}

