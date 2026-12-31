// FUN_0041c680  Windows 0x41c680

int __thiscall
FUN_0041c680(int param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_a0 [17];
  undefined4 uStack_5c;
  undefined4 local_48 [18];
  
  uStack_5c = 0x41c68e;
  FUN_0041c530();
  iVar1 = (*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48;
  puVar4 = local_48;
  puVar5 = auStack_a0;
  for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00408190(iVar1 + 1);
  iVar2 = iVar1 * 0x48;
  *(undefined2 *)(*(int *)(param_1 + 0x19c) + 0x38 + iVar2) = param_2;
  iVar3 = *(int *)(param_1 + 0x19c);
  *(undefined4 *)(iVar3 + 0x30 + iVar2) = *param_3;
  *(undefined4 *)(iVar3 + 0x34 + iVar2) = param_3[1];
  *(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x3c + iVar2) = *param_4;
  *(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x44 + iVar2) = *param_6;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x19c) + iVar2);
  puVar4[9] = *param_5;
  puVar4[10] = param_5[1];
  puVar4[0xb] = param_5[2];
  *puVar4 = *param_5;
  puVar4[1] = param_5[1];
  puVar4[2] = param_5[2];
  return iVar1;
}

