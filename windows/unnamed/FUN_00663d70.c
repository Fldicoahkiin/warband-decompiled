// FUN_00663d70  Windows 0x663d70

void __thiscall FUN_00663d70(int param_1,int param_2,byte param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 8));
  *param_4 = *(undefined1 *)(puVar2 + 2);
  *(undefined4 *)(param_4 + 4) = puVar2[3];
  uVar1 = FUN_00664260(*(undefined1 *)(puVar2 + 2),puVar2[3]);
  *(undefined4 *)(param_4 + 8) = uVar1;
  *(undefined4 *)(param_4 + 0xc) = puVar2[6];
  param_4[0x14] = *(undefined1 *)(puVar2 + 4);
  *(undefined4 *)(param_4 + 0x10) = puVar2[7];
  if ((param_3 & 2) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar2;
  }
  *(undefined4 *)(param_4 + 0x1c) = uVar1;
  *(undefined4 *)(param_4 + 0x18) = 0;
  if (((param_3 & 1) != 0) && (*(char *)(puVar2 + 4) != '\0')) {
    *(undefined4 *)(param_4 + 0x18) = puVar2[5];
  }
  uVar1 = puVar2[1];
  *(int *)(param_4 + 0x24) = param_2;
  *(undefined4 *)(param_4 + 0x20) = uVar1;
  return;
}

