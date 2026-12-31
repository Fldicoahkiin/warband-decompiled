// FUN_007599c0  Windows 0x7599c0

int __thiscall FUN_007599c0(int param_1,int param_2)

{
  uint *puVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_0064e0a0(0,1);
  FUN_00759310();
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0x80000000;
  TlsSetValue(DAT_02db2140,(LPVOID)0x0);
  pvVar2 = TlsGetValue(DAT_02dad240);
  puVar3 = *(undefined4 **)((int)pvVar2 + 0x90);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00645580(0xb,4);
  }
  else {
    *(int *)((int)pvVar2 + 0x94) = *(int *)((int)pvVar2 + 0x94) + -1;
    *(undefined4 *)((int)pvVar2 + 0x90) = *puVar3;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar6 = puVar3 + 0xe;
    iVar5 = 0xd;
    do {
      FUN_00748570(puVar6);
      puVar6 = puVar6 + 5;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  *(undefined4 **)(param_1 + 0x24) = puVar3;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = 0;
  FUN_0075a0e0(param_2);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x78) = 0;
  iVar5 = 0;
  do {
    FUN_00759ed0((void *)(*(int *)(param_1 + 0x24) + 0x38 + iVar5),0x80);
    iVar5 = iVar5 + 0x14;
  } while (iVar5 < 0x118);
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24) = 0;
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    puVar3 = (undefined4 *)(param_1 + 0xec);
    do {
      puVar3[1] = 0;
      *puVar3 = 0;
      puVar3[2] = FUN_00758bb0;
      puVar3[3] = FUN_00758bc0;
      bVar4 = (byte)iVar5;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar5 * 4) = 0;
      iVar5 = iVar5 + 1;
      puVar1 = (uint *)(*(int *)(param_1 + 0x24) + 0x24);
      *puVar1 = *puVar1 | 1 << (bVar4 & 0x1f);
      puVar3 = puVar3 + 4;
    } while (iVar5 < *(int *)(param_1 + 0x30));
  }
  *(code **)(param_1 + 0x28) = FUN_00758d30;
  *(code **)(param_1 + 0x2c) = FUN_00758d50;
  *(undefined4 *)(param_1 + 0x94) = 0;
  FUN_00758f10();
  return param_1;
}

