// FUN_00765f50  Windows 0x765f50

undefined4 * __thiscall FUN_00765f50(void *this,int param_1)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  
  pvVar1 = TlsGetValue(DAT_02dad240);
  puVar2 = *(undefined4 **)((int)pvVar1 + 0x58);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00645580(4,7);
  }
  else {
    *(int *)((int)pvVar1 + 0x5c) = *(int *)((int)pvVar1 + 0x5c) + -1;
    *(undefined4 *)((int)pvVar1 + 0x58) = *puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[4] = *(undefined4 *)(param_1 + 0x10);
    puVar2[5] = *(undefined4 *)(param_1 + 0x14);
    puVar2[6] = *(undefined4 *)(param_1 + 0x18);
    puVar2[7] = *(undefined4 *)(param_1 + 0x1c);
    puVar2[8] = *(undefined4 *)(param_1 + 0x20);
    puVar2[9] = *(undefined4 *)(param_1 + 0x24);
    puVar2[10] = *(undefined4 *)(param_1 + 0x28);
    puVar2[0xb] = *(undefined4 *)(param_1 + 0x2c);
    puVar2[0xc] = *(undefined4 *)(param_1 + 0x30);
    puVar2[0xd] = *(undefined4 *)(param_1 + 0x34);
  }
  puVar2[1] = 0;
  *puVar2 = *(undefined4 *)this;
  if (*(int *)this != 0) {
    *(undefined4 **)(*(int *)this + 4) = puVar2;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  *(undefined4 **)this = puVar2;
  return puVar2;
}

