// FUN_10093d4e0  macOS 0x10093d4e0

void FUN_10093d4e0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  
  (**(code **)(*param_2 + 0x30))(param_2,(int *)(param_1 + 0x138bc));
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x138f0);
  local_34 = 0;
  if (0 < *(int *)(param_1 + 0x138bc)) {
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x138d8) + (ulong)(local_34 >> 4) * 8);
      lVar2 = (ulong)(local_34 & 0xf) * 0x5e10;
      if (*(int *)(lVar1 + 8 + lVar2) == 1) {
        local_3c = 1;
        (**(code **)(*param_2 + 0x30))(param_2,&local_3c);
        (**(code **)(*param_2 + 0x30))(param_2,&local_34);
        (**(code **)(*param_2 + 0x30))(param_2,lVar1 + 0xc + lVar2);
        FUN_10093d5d0(lVar1 + lVar2,param_2);
      }
      else {
        local_38 = 0;
        (**(code **)(*param_2 + 0x30))(param_2,&local_38);
      }
      local_34 = local_34 + 1;
    } while ((int)local_34 < *(int *)(param_1 + 0x138bc));
  }
  return;
}

