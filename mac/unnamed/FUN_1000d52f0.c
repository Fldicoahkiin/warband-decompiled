// FUN_1000d52f0  macOS 0x1000d52f0

void FUN_1000d52f0(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int *piVar2;
  long *plVar3;
  char cVar4;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_2,"userData");
  FUN_1007f31a0(local_38,param_1,"userData");
  cVar4 = FUN_1007f3220(local_28);
  if (cVar4 != '\0') {
    cVar4 = FUN_1007f3220(local_38);
    if (cVar4 != '\0') {
      piVar2 = (int *)FUN_1007f3290(local_38,0);
      iVar1 = *piVar2;
      plVar3 = (long *)FUN_1007f3250(local_28,0);
      *plVar3 = (long)iVar1;
    }
  }
  return;
}

