// FUN_10085d6d0  macOS 0x10085d6d0

undefined8 FUN_10085d6d0(long *param_1,long *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 extraout_var;
  
  while( true ) {
    if (param_2 == (long *)0x0) {
      return 0;
    }
    pcVar2 = (char *)(**(code **)(*param_2 + 0x18))(param_2);
    pcVar3 = (char *)(**(code **)(*param_1 + 0x18))(param_1);
    iVar1 = _strcmp(pcVar2,pcVar3);
    if (iVar1 == 0) break;
    param_2 = (long *)(**(code **)(*param_2 + 0x28))(param_2);
  }
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}

