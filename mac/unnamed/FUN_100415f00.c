// FUN_100415f00  macOS 0x100415f00

void FUN_100415f00(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  byte *pbVar5;
  ushort *puVar6;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"deactivationNumInactiveFrames");
  FUN_1007f31a0(local_40,param_2,"deactivationNumInactiveFrames");
  uVar4 = FUN_1007f3370(local_40);
  iVar2 = FUN_1007fcc90(uVar4);
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      pbVar5 = (byte *)FUN_1007f32f0(local_30,iVar2);
      bVar1 = *pbVar5;
      puVar6 = (ushort *)FUN_1007f32d0(local_40,iVar2);
      *puVar6 = (ushort)bVar1;
      iVar2 = iVar2 + 1;
      uVar4 = FUN_1007f3370(local_40);
      iVar3 = FUN_1007fcc90(uVar4);
    } while (iVar2 < iVar3);
  }
  return;
}

