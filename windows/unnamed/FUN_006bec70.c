// FUN_006bec70  Windows 0x6bec70

void __thiscall FUN_006bec70(int param_1,undefined4 *param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  if (*(uint *)(param_1 + 0x24) == (*(uint *)(param_1 + 0x28) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x20),0x10);
  }
  iVar3 = *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x24) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(param_1 + 0x20));
  *puVar4 = *param_2;
  puVar4[1] = param_2[1];
  puVar4[2] = param_2[2];
  puVar4[3] = param_2[3];
  if (*(int *)(param_1 + 0x24) == 1) {
    if (*(uint *)(param_1 + 0x30) == (*(uint *)(param_1 + 0x34) & 0x3fffffff)) {
      FUN_00645410((int *)(param_1 + 0x2c),4);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4) = 0;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    return;
  }
  piVar1 = (int *)(param_1 + 0x2c);
  fVar5 = (float10)FUN_00623ff0();
  fVar2 = *(float *)(*piVar1 + -4 + *(int *)(param_1 + 0x30) * 4);
  if (*(uint *)(param_1 + 0x30) == (*(uint *)(param_1 + 0x34) & 0x3fffffff)) {
    FUN_00645410(piVar1,4);
  }
  *(float *)(*piVar1 + *(int *)(param_1 + 0x30) * 4) = (float)fVar5 + fVar2;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return;
}

