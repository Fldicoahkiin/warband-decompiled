// _hkAgent1nMachine_Create  Windows 0x6fb8c0

void FUN_006fb8c0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  
  uVar1 = param_1[2] & 0x3fffffff;
  param_1[1] = 0;
  if (uVar1 < 4) {
    uVar2 = uVar1 * 2;
    if (uVar1 == 2 || uVar2 < 4) {
      uVar2 = 4;
    }
    FUN_00645390(param_1,uVar2,4);
  }
  if (param_1[1] == (param_1[2] & 0x3fffffff)) {
    FUN_00645410(param_1,4);
  }
  param_1[1] = param_1[1] + 1;
  pvVar3 = TlsGetValue(DAT_02dad240);
  puVar4 = *(undefined4 **)((int)pvVar3 + 0x90);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_00645580(0xb,0x20);
  }
  else {
    *(int *)((int)pvVar3 + 0x94) = *(int *)((int)pvVar3 + 0x94) + -1;
    *(undefined4 *)((int)pvVar3 + 0x90) = *puVar4;
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
  }
  *(undefined4 **)*param_1 = puVar4;
  *(undefined1 *)((int)puVar4 + 0x13) = 0x10;
  *(undefined1 *)(puVar4 + 4) = 1;
  puVar4[6] = 0xffffffff;
  puVar4[5] = 0xffffffff;
  *puVar4 = 0x10;
  return;
}

