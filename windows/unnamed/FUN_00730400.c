// FUN_00730400  Windows 0x730400

void __thiscall FUN_00730400(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x40);
  *(char *)((int)puVar3 + 0x6d) = param_2;
  if (param_2 != '\0') {
    puVar3[0x1a] = param_3;
  }
  *(undefined1 *)(puVar3 + 0x1b) = *(undefined1 *)(param_1 + 0xac);
  puVar2 = (undefined4 *)(param_1 + 0x44);
  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 0x70;
  return;
}

