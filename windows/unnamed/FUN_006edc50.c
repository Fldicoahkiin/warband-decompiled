// FUN_006edc50  Windows 0x6edc50

void __thiscall FUN_006edc50(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 2;
  puVar1 = (undefined4 *)(param_1 + 0x18);
  puVar2 = (undefined4 *)(param_2 + 0x18);
  do {
    puVar1[-6] = puVar2[-6];
    iVar3 = iVar3 + -1;
    puVar1[-5] = puVar2[-5];
    puVar1[-4] = puVar2[-4];
    puVar1[-3] = puVar2[-3];
    puVar1[-2] = puVar2[-2];
    puVar1[-1] = puVar2[-1];
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[3] = puVar2[3];
    puVar1[4] = puVar2[4];
    puVar1[5] = puVar2[5];
    puVar1 = puVar1 + 0xc;
    puVar2 = puVar2 + 0xc;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  return;
}

