// rglEntity::tick(float)  Windows 0x4471a0

void __fastcall FUN_004471a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x58);
  puVar3 = (undefined4 *)(param_1 + 0x18);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)(param_1 + 0x136) = *(undefined1 *)(param_1 + 0x135);
  *(undefined1 *)(param_1 + 0x135) = 0;
  return;
}

