// FUN_0136f1a0  Linux 0x136f1a0

void FUN_0136f1a0(long *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long *local_28 [2];
  
  iVar2 = 1;
  while( true ) {
    local_28[0] = (long *)0x0;
    iVar1 = (**(code **)(*param_1 + 0x28))(param_1,local_28,param_2);
    if ((iVar1 != 0) || (local_28[0] == (long *)0x0)) break;
    iVar1 = *(int *)((long)local_28[0] + 0xc);
    if (iVar1 == 2) {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0x30))(param_1,local_28[0]);
        return;
      }
    }
    else if (iVar1 != 3) {
      iVar2 = iVar2 + (uint)(iVar1 == 1);
    }
    (**(code **)(*local_28[0] + 8))();
  }
  return;
}

