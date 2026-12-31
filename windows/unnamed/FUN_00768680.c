// FUN_00768680  Windows 0x768680

undefined4 * __thiscall FUN_00768680(void *this,int param_1)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  pvVar1 = TlsGetValue(DAT_02dad240);
  puVar2 = *(undefined4 **)((int)pvVar1 + 0x60);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00645580(5,7);
  }
  else {
    *(int *)((int)pvVar1 + 100) = *(int *)((int)pvVar1 + 100) + -1;
    *(undefined4 *)((int)pvVar1 + 0x60) = *puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    puVar2[3] = *(undefined4 *)(param_1 + 0xc);
    puVar2[4] = *(undefined4 *)(param_1 + 0x10);
    puVar2[5] = *(undefined4 *)(param_1 + 0x14);
    puVar2[6] = *(undefined4 *)(param_1 + 0x18);
    puVar2[7] = *(undefined4 *)(param_1 + 0x1c);
    puVar4 = (undefined4 *)(param_1 + 0x20);
    puVar5 = puVar2 + 8;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar2[0x10] = *(undefined4 *)(param_1 + 0x40);
    puVar2[0x11] = *(undefined4 *)(param_1 + 0x44);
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

