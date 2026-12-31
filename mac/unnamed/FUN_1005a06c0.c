// FUN_1005a06c0  macOS 0x1005a06c0

void FUN_1005a06c0(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  FUN_1007f31a0(local_20,param_2,"numTriangleShapes");
  FUN_1007f31a0(local_30,param_1,"numShapes");
  cVar2 = FUN_1007f3220(local_20);
  if (cVar2 != '\0') {
    cVar2 = FUN_1007f3220(local_30);
    if (cVar2 != '\0') {
      puVar1 = (undefined4 *)FUN_1007f3290(local_30,0);
      *puVar1 = 0;
      puVar1 = (undefined4 *)FUN_1007f3290(local_20,0);
      *puVar1 = 0;
    }
  }
  return;
}

