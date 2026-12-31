// FUN_0067c020  Windows 0x67c020

void __thiscall FUN_0067c020(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = 0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0x15;
  *param_1 = hkpMultiSphereShape::vftable;
  if (3 < param_3) {
    iVar4 = (param_3 - 4U >> 2) + 1;
    iVar2 = iVar4 * 4;
    puVar1 = param_1 + 10;
    puVar3 = (undefined4 *)(param_2 + 0x18);
    do {
      puVar1[-2] = puVar3[-6];
      iVar4 = iVar4 + -1;
      puVar1[-1] = puVar3[-5];
      *puVar1 = puVar3[-4];
      puVar1[1] = puVar3[-3];
      puVar1[2] = puVar3[-2];
      puVar1[3] = puVar3[-1];
      puVar1[4] = *puVar3;
      puVar1[5] = puVar3[1];
      puVar1[6] = puVar3[2];
      puVar1[7] = puVar3[3];
      puVar1[8] = *(undefined4 *)((param_2 - (int)param_1) + -0x40 + (int)(puVar1 + 0x10));
      puVar1[9] = puVar3[5];
      puVar1[10] = puVar3[6];
      puVar1[0xb] = puVar3[7];
      puVar1[0xc] = puVar3[8];
      puVar1[0xd] = puVar3[9];
      puVar1 = puVar1 + 0x10;
      puVar3 = puVar3 + 0x10;
    } while (iVar4 != 0);
  }
  if (iVar2 < param_3) {
    iVar4 = param_3 - iVar2;
    puVar1 = (undefined4 *)(iVar2 * 0x10 + 8 + param_2);
    puVar3 = param_1 + iVar2 * 4 + 10;
    do {
      puVar3[-2] = puVar1[-2];
      iVar4 = iVar4 + -1;
      puVar3[-1] = puVar1[-1];
      *puVar3 = *puVar1;
      puVar3[1] = puVar1[1];
      puVar1 = puVar1 + 4;
      puVar3 = puVar3 + 4;
    } while (iVar4 != 0);
  }
  param_1[4] = param_3;
  return;
}

