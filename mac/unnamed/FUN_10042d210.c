// FUN_10042d210  macOS 0x10042d210

void FUN_10042d210(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  FUN_1007f31a0(local_20,param_2,"contactAngleSensitivity");
  FUN_1007f31a0(local_30,param_1,"characterRadius");
  cVar3 = FUN_1007f3220(local_20);
  if (cVar3 != '\0') {
    cVar3 = FUN_1007f3220(local_30);
    if (cVar3 != '\0') {
      puVar2 = (undefined4 *)FUN_1007f3280(local_30,0);
      uVar1 = *puVar2;
      puVar2 = (undefined4 *)FUN_1007f3280(local_20,0);
      *puVar2 = uVar1;
    }
  }
  return;
}

