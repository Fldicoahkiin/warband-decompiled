// FUN_1008300e0  macOS 0x1008300e0

void FUN_1008300e0(long param_1,long param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)*param_3;
  FUN_1007686b0(0x3f800000,*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_2 + 0x38),param_1,
                param_1 + 0x10,param_1 + 0x20,param_2 + 0x20,puVar2);
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(puVar2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(puVar2 + 0x34) = uVar1;
  *puVar2 = 7;
  *param_3 = puVar2 + 0x40;
  return;
}

