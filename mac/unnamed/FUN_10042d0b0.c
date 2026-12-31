// FUN_10042d0b0  macOS 0x10042d0b0

void FUN_10042d0b0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_2,"simulationType");
  FUN_1007f31a0(local_40,param_1,"simulationType");
  cVar1 = FUN_1007f3220(local_30);
  if ((cVar1 != '\0') && (cVar1 = FUN_1007f3220(local_40), cVar1 != '\0')) {
    puVar2 = (undefined1 *)FUN_1007f32e0(local_40,0);
    switch(*puVar2) {
    case 1:
    case 2:
    case 3:
      puVar2 = (undefined1 *)FUN_1007f32e0(local_30,0);
      *puVar2 = 1;
      break;
    case 4:
    case 5:
    case 6:
      puVar2 = (undefined1 *)FUN_1007f32e0(local_30,0);
      *puVar2 = 2;
      break;
    case 7:
    case 8:
      puVar2 = (undefined1 *)FUN_1007f32e0(local_30,0);
      *puVar2 = 0;
      break;
    case 9:
      puVar2 = (undefined1 *)FUN_1007f32e0(local_30,0);
      *puVar2 = 3;
    }
  }
  FUN_1007f31a0(local_50,param_2,"frameMarkerPsiSnap");
  FUN_1007f31a0(local_60,param_1,"synchronizeFrameAndPhysicsTime");
  cVar1 = FUN_1007f3220(local_60);
  if ((cVar1 != '\0') && (cVar1 = FUN_1007f3220(local_50), cVar1 != '\0')) {
    pcVar3 = (char *)FUN_1007f3270(local_60,0);
    cVar1 = *pcVar3;
    puVar4 = (undefined4 *)FUN_1007f3280(local_50,0);
    if (cVar1 == '\0') {
      *puVar4 = 0;
    }
    else {
      *puVar4 = 0x38d1b717;
    }
  }
  return;
}

