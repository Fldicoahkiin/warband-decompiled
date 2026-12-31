// FUN_1008db3fe  macOS 0x1008db3fe

void FUN_1008db3fe(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(*param_2 + 0x98))(param_2,param_1);
  (**(code **)(*param_2 + 0x88))(param_2,(int *)(param_1 + 8));
  if (0 < *(int *)(param_1 + 8)) {
    lVar2 = param_1 + 0x10;
    lVar1 = 0;
    do {
      (**(code **)(*param_2 + 0x90))(param_2,lVar2);
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 8;
    } while (lVar1 < *(int *)(param_1 + 8));
  }
  return;
}

