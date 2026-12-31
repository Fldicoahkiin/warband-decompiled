// FUN_10058ff20  macOS 0x10058ff20

void FUN_10058ff20(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined1 local_18 [16];
  
  FUN_1007f31a0(local_18,param_2,"contactBody");
  cVar2 = FUN_1007f3220(local_18);
  if (cVar2 != '\0') {
    puVar1 = (undefined8 *)FUN_1007f3250(local_18,0);
    *puVar1 = 0;
  }
  return;
}

