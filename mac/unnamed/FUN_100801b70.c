// FUN_100801b70  macOS 0x100801b70

bool FUN_100801b70(long *param_1,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x10))();
  if (lVar1 != 0) {
    (**(code **)(*param_1 + 0x18))(param_1,lVar1,param_2);
  }
  return lVar1 != 0;
}

