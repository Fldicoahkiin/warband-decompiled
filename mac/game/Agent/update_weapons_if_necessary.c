// Agent::update_weapons_if_necessary(int const*)  macOS 0x100a86b0e

void FUN_100a86b0e(long param_1,int *param_2)

{
  uint uVar1;
  undefined8 in_RAX;
  undefined8 local_28;
  
  local_28._4_4_ = (uint)((ulong)in_RAX >> 0x20);
  if (DAT_101464ca8 == 1) {
    if ((*param_2 != *(int *)(param_1 + 0xa00)) && (uVar1 = *param_2 + 1, uVar1 < 5)) {
      *(uint *)(param_1 + 38000) =
           *(uint *)(param_1 + 38000) | *(uint *)(&DAT_100b4fd30 + (long)(int)uVar1 * 4);
    }
    if ((param_2[1] != *(int *)(param_1 + 0xa04)) && (uVar1 = param_2[1] + 1, uVar1 < 5)) {
      *(uint *)(param_1 + 38000) =
           *(uint *)(param_1 + 38000) | *(uint *)(&DAT_100b4fd50 + (long)(int)uVar1 * 4);
    }
  }
  else if ((*(int *)(param_1 + 0xa00) != *param_2) || (*(int *)(param_1 + 0xa04) != param_2[1])) {
    FUN_1009ba336(param_1);
    local_28 = (ulong)local_28._4_4_ << 0x20;
    FUN_100a75140(param_1,&local_28,param_2);
    local_28 = CONCAT44(1,(undefined4)local_28);
    FUN_100a75140(param_1,(long)&local_28 + 4,param_2 + 1);
    FUN_100a75294(param_1);
    return;
  }
  return;
}

