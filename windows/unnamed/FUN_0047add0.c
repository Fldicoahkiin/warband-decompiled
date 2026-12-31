// FUN_0047add0  Windows 0x47add0

void __fastcall FUN_0047add0(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 8);
  iVar2 = 0x13;
  do {
    *(undefined8 *)(puVar1 + 0x17e) = 0;
    *puVar1 = 0;
    puVar1[1] = 12000;
    puVar1[0x179] = 0;
    puVar1[0x17a] = puVar1 + 2;
    puVar1[0x17c] = 0;
    puVar1[0x17b] = 0;
    puVar1 = puVar1 + 0x180;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar1 = (undefined4 *)(param_1 + 0x3c0c);
  iVar2 = 0x13;
  do {
    *(undefined8 *)(puVar1 + 0x17e) = 0;
    *puVar1 = 0;
    puVar1[1] = 12000;
    puVar1[0x179] = 0;
    puVar1[0x17a] = puVar1 + 2;
    puVar1[0x17c] = 0;
    puVar1[0x17b] = 0;
    puVar1 = puVar1 + 0x180;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 0x3c08) = 0;
  *(undefined4 *)(param_1 + 0x780c) = 0;
  *param_1 = 0;
  return;
}

