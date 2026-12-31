// FUN_1005db5b0  macOS 0x1005db5b0

void FUN_1005db5b0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"mode");
  FUN_1007f31a0(local_40,param_2,"mode");
  pcVar2 = (char *)FUN_1007f32e0(local_30,0);
  cVar1 = *pcVar2;
  pcVar2 = (char *)FUN_1007f32e0(local_30,0);
  cVar3 = *pcVar2;
  if ('\x02' < cVar1) {
    cVar3 = cVar3 + -1;
  }
  pcVar2 = (char *)FUN_1007f32e0(local_40,0);
  *pcVar2 = cVar3;
  return;
}

