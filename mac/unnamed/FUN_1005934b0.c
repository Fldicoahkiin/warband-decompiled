// FUN_1005934b0  macOS 0x1005934b0

void FUN_1005934b0(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  char cVar5;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_2,"qFormat");
  FUN_1007f31a0(local_38,param_1,"qFormat");
  cVar5 = FUN_1007f3220(local_28);
  if (cVar5 != '\0') {
    cVar5 = FUN_1007f3220(local_38);
    if (cVar5 != '\0') {
      uVar2 = FUN_1007f3370(local_38);
      uVar2 = FUN_1007fcca0(uVar2);
      uVar3 = FUN_1007f3230(local_38);
      FUN_1007f31e0(local_48,uVar3,uVar2,"bitWidth");
      uVar2 = FUN_1007f3370(local_28);
      uVar2 = FUN_1007fcca0(uVar2);
      uVar3 = FUN_1007f3230(local_28);
      FUN_1007f31e0(local_58,uVar3,uVar2,"maxBitWidth");
      cVar5 = FUN_1007f3220(local_48);
      if (cVar5 != '\0') {
        cVar5 = FUN_1007f3220(local_58);
        if (cVar5 != '\0') {
          puVar4 = (undefined1 *)FUN_1007f32e0(local_48,0);
          uVar1 = *puVar4;
          puVar4 = (undefined1 *)FUN_1007f32e0(local_58,0);
          *puVar4 = uVar1;
        }
      }
    }
  }
  return;
}

