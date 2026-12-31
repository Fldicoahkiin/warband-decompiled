// FUN_1005db730  macOS 0x1005db730

void FUN_1005db730(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_2,"bufferIndex");
  FUN_1007f31a0(local_38,param_2,"shadowBufferIndex");
  puVar2 = (undefined4 *)FUN_1007f32a0(local_28,0);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_1007f32a0(local_38,0);
  *puVar2 = uVar1;
  return;
}

