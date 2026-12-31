// Agent::sheath_weapons()  macOS 0x100a6018c

void FUN_100a6018c(long param_1,int *param_2)

{
  undefined4 local_1c;
  
  if (*(int *)(param_1 + 0xa00) != *param_2) {
    FUN_1009ba336(param_1);
    local_1c = 0;
    FUN_100a75140(param_1,&local_1c,param_2);
    if (*(long *)(param_1 + 0xa38) != 0) {
      FUN_100a75294(param_1);
    }
  }
  return;
}

