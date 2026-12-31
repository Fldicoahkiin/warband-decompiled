// FUN_1009a8644  macOS 0x1009a8644

void FUN_1009a8644(long param_1)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  undefined1 local_28 [12];
  float local_1c;
  
  puVar3 = DAT_1018450c8;
  fVar1 = *(float *)((long)DAT_1018450c8 + 0xd784);
  fVar2 = *(float *)((long)DAT_1018450c8 + 0xd78c);
  *(float *)(param_1 + 0x46c) =
       (*(float *)(DAT_1018450c8 + 0x1af0) + *(float *)(DAT_1018450c8 + 0x1af1)) * 0.5;
  *(float *)(param_1 + 0x470) = (fVar1 + fVar2) * 0.5;
  *(undefined4 *)(param_1 + 0x474) = 0;
  FUN_1009a86dc(*puVar3,param_1 + 0x46c,&local_1c,local_28);
  *(float *)(param_1 + 0x474) = local_1c + 10.0;
  return;
}

