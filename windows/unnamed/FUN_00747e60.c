// FUN_00747e60  Windows 0x747e60

undefined4 * __fastcall FUN_00747e60(int param_1)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    puVar2 = *(undefined4 **)((int)pvVar1 + 0x40);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_00645580(1,4);
    }
    else {
      *(int *)((int)pvVar1 + 0x44) = *(int *)((int)pvVar1 + 0x44) + -1;
      *(undefined4 *)((int)pvVar1 + 0x40) = *puVar2;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      *(undefined2 *)(puVar2 + 1) = 0;
      *(undefined2 *)((int)puVar2 + 6) = 0x8000;
      puVar2[2] = 0;
      *(undefined2 *)(puVar2 + 3) = 0;
      *(undefined2 *)((int)puVar2 + 0xe) = 0x8000;
      *(undefined4 **)(param_1 + 0xdc) = puVar2;
      return puVar2 + 2;
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  return (undefined4 *)(*(int *)(param_1 + 0xdc) + 8);
}

