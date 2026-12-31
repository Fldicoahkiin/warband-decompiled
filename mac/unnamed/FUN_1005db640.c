// FUN_1005db640  macOS 0x1005db640

void FUN_1005db640(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  int iVar7;
  long local_70;
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_60,param_2,"usedBuffers");
  iVar7 = 0;
  plVar4 = (long *)FUN_1007f3340(local_60,0);
  if (0 < (int)plVar4[1]) {
    do {
      uVar5 = FUN_1007f3370(local_60);
      uVar5 = FUN_1007fcdc0(uVar5);
      lVar2 = *plVar4;
      iVar3 = FUN_10080e760(uVar5);
      local_70 = iVar3 * iVar7 + lVar2;
      local_68 = uVar5;
      FUN_1007f31a0(local_40,&local_70,"bufferIndex");
      FUN_1007f31a0(local_50,&local_70,"shadowBufferIndex");
      puVar6 = (undefined4 *)FUN_1007f32a0(local_40,0);
      uVar1 = *puVar6;
      puVar6 = (undefined4 *)FUN_1007f32a0(local_50,0);
      *puVar6 = uVar1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)plVar4[1]);
  }
  return;
}

