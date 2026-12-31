// FUN_10062dc00  macOS 0x10062dc00

undefined8 FUN_10062dc00(undefined8 param_1,undefined8 param_2,int *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  long *local_258;
  undefined1 local_250 [288];
  undefined1 local_130 [264];
  
  DAT_103b0be68 = 1;
  FUN_100865cb0(local_250);
  DAT_103b0be68 = 1;
  uVar3 = 0;
  if (*param_3 == 3) {
    thunk_FUN_1005a2170(local_130);
    iVar2 = FUN_10062dd60(local_250,local_130,param_2,param_3,param_4);
    thunk_FUN_1005a22e0(local_130);
  }
  else {
    if (*param_3 != 2) goto LAB_10062dce8;
    FUN_1000908e0(local_130);
    iVar2 = FUN_10062dd60(local_250,local_130,param_2,param_3,param_4);
    thunk_FUN_1000909e0(local_130);
  }
  uVar3 = 0;
  if (iVar2 == 0) {
    FUN_100865eb0(&local_258,local_250);
    uVar3 = FUN_100846ce0(&local_258,1);
    if (local_258 != (long *)0x0) {
      *(short *)(local_258 + 1) = (short)local_258[1] + -1;
      piVar1 = (int *)((long)local_258 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*local_258 + 8))();
      }
    }
  }
LAB_10062dce8:
  FUN_100865dc0(local_250);
  return uVar3;
}

