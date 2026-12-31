// FUN_100882c60  macOS 0x100882c60

void FUN_100882c60(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  long *local_30;
  
  lVar1 = *param_2;
  local_38 = param_2[2];
  local_48 = *(undefined8 *)(lVar1 + 0x18);
  local_40 = 0xffffffff;
  local_30 = param_2;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x50))(*(long **)(param_1 + 0x18),&local_48);
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 != (long *)0x0) {
    local_48 = *(undefined8 *)(lVar1 + 0x28);
    local_40 = 0;
    (**(code **)(*plVar2 + 0x50))(plVar2,&local_48,param_3,param_4,param_5);
  }
  return;
}

