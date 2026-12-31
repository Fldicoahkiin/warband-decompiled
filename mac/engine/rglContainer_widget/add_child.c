// rglContainer_widget::add_child(rglWidget_base*)  macOS 0x100936e20

void FUN_100936e20(long *param_1,long param_2)

{
  long local_18;
  
  local_18 = param_2;
  if ((long *)param_1[0x77] == (long *)param_1[0x78]) {
    FUN_100937392(param_1 + 0x76,&local_18);
  }
  else {
    *(long *)param_1[0x77] = param_2;
    param_1[0x77] = param_1[0x77] + 8;
  }
  *(long **)(local_18 + 0x2e8) = param_1;
  (**(code **)(*param_1 + 0xe0))(param_1);
  return;
}

