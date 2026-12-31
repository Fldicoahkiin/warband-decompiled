// FUN_00746570  Windows 0x746570

void __thiscall FUN_00746570(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 auStack_44 [4];
  undefined1 local_40 [60];
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    iVar2 = *(int *)(param_1 + 0x18);
    FUN_00686110(iVar2 + 0xf0,iVar2 + 0x1c0);
    local_64 = (*(float *)(param_1 + 0x30) -
               (*(float *)(param_1 + 0x28) * local_48 +
               *(float *)(param_1 + 0x20) * local_50 + *(float *)(param_1 + 0x24) * local_4c)) *
               *(float *)(param_1 + 0x34);
    local_60 = local_64 * *(float *)(param_1 + 0x20);
    local_5c = *(float *)(param_1 + 0x24) * local_64;
    local_58 = *(float *)(param_1 + 0x28) * local_64;
    local_54 = local_64 * *(float *)(param_1 + 0x2c);
    (**(code **)(*(int *)(iVar2 + 0xe0) + 0x14))(local_40);
    FUN_006462f0(auStack_44,&local_64);
    FUN_00646270(iVar2 + 0xf0,&local_64);
    uVar1 = *(undefined4 *)(param_2 + 8);
    FUN_006a39a0();
    (**(code **)(*(int *)(iVar2 + 0xe0) + 0x60))(uVar1,&local_64);
  }
  return;
}

