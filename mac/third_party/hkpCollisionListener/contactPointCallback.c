// hkpCollisionListener::contactPointCallback(hkpContactPointEvent const&)  macOS 0x1007d6bd0

void FUN_1007d6bd0(long *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_64;
  long local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  long local_40;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  long local_28;
  
  local_40 = *(long *)(param_2 + 0xc);
  if (((*(byte *)(local_40 + 0x13) & 1) != 0) && (iVar1 = param_2[8], iVar1 != 3)) {
    if (iVar1 < 1) {
      local_64 = **(undefined4 **)(param_2 + 0x12);
    }
    else {
      local_64 = 0;
    }
    if (*(undefined4 **)(param_2 + 0x10) == (undefined4 *)0x0) {
      local_34 = FUN_1007e92b0(*(long *)(param_2 + 2),*(long *)(param_2 + 4),
                               *(long *)(param_2 + 2) + 0x1c0,*(long *)(param_2 + 4) + 0x1c0,
                               *(undefined8 *)(param_2 + 10));
      local_40 = *(long *)(param_2 + 0xc);
    }
    else {
      local_34 = **(undefined4 **)(param_2 + 0x10);
    }
    local_50 = *(long *)(param_2 + 2);
    local_60 = local_50 + 0x20;
    local_58 = *(long *)(param_2 + 4) + 0x20;
    local_28 = *(long *)(param_2 + 6) + 0x20;
    local_48 = *(undefined8 *)(param_2 + 10);
    local_38 = local_64;
    local_30 = (uint)(iVar1 >= 1);
    if (*param_2 == 1) {
      local_50 = *(long *)(param_2 + 4);
    }
    else if (*param_2 != 0) {
      local_50 = 0;
    }
    (**(code **)(*param_1 + 0x40))(param_1,&local_60);
    **(undefined4 **)(param_2 + 0x10) = local_34;
    if (param_2[8] < 1) {
      **(undefined4 **)(param_2 + 0x12) = local_38;
    }
  }
  return;
}

