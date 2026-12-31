// rglScrollbar_widget::set_size(rglVec2 const&)  macOS 0x10093860c

void FUN_10093860c(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  *(undefined8 *)((long)param_1 + 0x1b4) = *param_2;
  plVar1 = (long *)param_1[0x5d];
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xe0))(plVar1,param_1);
  }
  if ((long *)param_1[0x39] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x39] + 8))();
    param_1[0x39] = 0;
  }
  if ((int)param_1[0xd5] == 0) {
    local_24 = 0;
    local_20 = 0;
    local_18 = *(undefined4 *)((long)param_1 + 0x1b4);
    local_14 = (undefined4)param_1[0x37];
    uVar3 = (**(code **)(*param_1 + 0x148))
                      (param_1,&local_24,param_1 + 99,param_1 + 0x76,param_1 + 0x89,&local_20,
                       &local_18);
    *(undefined4 *)((long)param_1 + 0x1b4) = uVar3;
  }
  else {
    local_20 = 0;
    local_18 = *(undefined4 *)((long)param_1 + 0x1b4);
    local_14 = (undefined4)param_1[0x37];
    uVar3 = (**(code **)(*param_1 + 0x140))
                      (param_1,0,param_1 + 0x89,param_1 + 0x76,param_1 + 99,&local_20,&local_18);
    *(undefined4 *)(param_1 + 0x37) = uVar3;
  }
  lVar2 = param_1[0x39];
  *(undefined4 *)(lVar2 + 0x37c) = 0x87;
  *(undefined1 *)(lVar2 + 0x3c9) = 0;
  return;
}

