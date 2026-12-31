// FUN_100504f30  macOS 0x100504f30

void FUN_100504f30(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_1,"words");
  FUN_1007f31a0(local_38,param_2,"numBitsAndFlags");
  lVar2 = FUN_1007f3340(local_28,0);
  iVar1 = *(int *)(lVar2 + 8);
  piVar3 = (int *)FUN_1007f3290(local_38,0);
  *piVar3 = iVar1 << 5;
  return;
}

