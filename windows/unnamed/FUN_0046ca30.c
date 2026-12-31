// FUN_0046ca30  Windows 0x46ca30

void __fastcall FUN_0046ca30(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_00519a00(0);
  if (*(char *)(param_1 + 0x18c) != '\0') {
    fVar1 = *(float *)(param_1 + 0x184) *
            ((float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x170) * 2] -
                                       *(int *)(param_1 + 0x17c)) -
                                       (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] <
                                             *(uint *)(param_1 + 0x178)),
                                       (&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] -
                                       *(uint *)(param_1 + 0x178)) / (float10)100000.0) /
            *(float *)(param_1 + 0x16c));
    *(float *)(param_1 + 400) = *(float *)(param_1 + 0x194) + fVar1;
    *(float *)(param_1 + 0x188) = fVar1 + *(float *)(param_1 + 0x188);
  }
  puVar3 = (undefined4 *)(param_1 + 0x18);
  puVar4 = (undefined4 *)(param_1 + 0x118);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
  puVar3 = (undefined4 *)(param_1 + 0x18);
  puVar4 = (undefined4 *)(param_1 + 0xd8);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x178) = (&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2];
  *(undefined4 *)(param_1 + 0x17c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x170) * 2];
  *(undefined4 *)(param_1 + 0x180) = 0;
  return;
}

