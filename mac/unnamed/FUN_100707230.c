// FUN_100707230  macOS 0x100707230

void FUN_100707230(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_18 [16];
  
  FUN_1007f31e0(local_18,*param_2,param_2[1],"contactRestingVelocity");
  cVar1 = FUN_1007f3220(local_18);
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_1007f3280(local_18,0);
    *puVar2 = 0x7f7fffee;
  }
  return;
}

