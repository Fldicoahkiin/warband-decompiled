// FUN_100845f50  macOS 0x100845f50

void FUN_100845f50(long *param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = *param_2;
  while (lVar1 != 0) {
    param_2 = param_2 + 1;
    (**(code **)(*param_1 + 0x48))(param_1,lVar1,0);
    lVar1 = *param_2;
  }
  return;
}

