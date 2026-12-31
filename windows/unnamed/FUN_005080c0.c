// FUN_005080c0  Windows 0x5080c0

void __thiscall FUN_005080c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xd0) + 4);
  if (puVar1 < *(undefined4 **)(*(int *)(param_1 + 0xd0) + 8)) {
    do {
      if ((float)puVar1[8] < -0.1) {
        FUN_00507bf0(*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6],puVar1[7],
                     local_10,&local_20,param_2,0x3f800000);
        puVar1[8] = (local_1c + local_20 + local_18) * 0.33;
      }
      puVar1 = puVar1 + 9;
    } while (puVar1 < *(undefined4 **)(*(int *)(param_1 + 0xd0) + 8));
  }
  return;
}

