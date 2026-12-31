// FUN_10097d864  macOS 0x10097d864

void FUN_10097d864(long param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 local_50 [16];
  float local_40;
  float local_3c;
  float local_38;
  
  puVar1 = *(undefined8 **)(param_1 + 0x130);
  puVar2 = (undefined8 *)*puVar1;
  if (puVar2 < (undefined8 *)puVar1[1]) {
    do {
      if (*(float *)(puVar2 + 4) <= -0.1 && *(float *)(puVar2 + 4) != -0.1) {
        FUN_100902534(*puVar2,puVar2[1],puVar2[2],puVar2[3],0x3f800000,param_1,local_50,&local_40,
                      param_2);
        *(float *)(puVar2 + 4) = (local_40 + local_3c + local_38) * 0.33;
        puVar1 = *(undefined8 **)(param_1 + 0x130);
      }
      puVar2 = (undefined8 *)((long)puVar2 + 0x24);
    } while (puVar2 < (undefined8 *)puVar1[1]);
  }
  return;
}

