// FUN_10093ca62  macOS 0x10093ca62

void FUN_10093ca62(int *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  (**(code **)(*param_2 + 0x30))(param_2,param_1);
  if (0 < *param_1) {
    lVar3 = 0;
    lVar2 = 0x188;
    do {
      lVar1 = *(long *)(param_1 + 2);
      (**(code **)(*param_2 + 0x30))(param_2,lVar1 + -0x17c + lVar2);
      (**(code **)(*param_2 + 0x48))(param_2,lVar1 + -0x20 + lVar2);
      (**(code **)(*param_2 + 0x48))(param_2,lVar1 + -0x10 + lVar2);
      (**(code **)(*param_2 + 0x48))(param_2,lVar1 + lVar2);
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 400;
    } while (lVar3 < *param_1);
  }
  return;
}

