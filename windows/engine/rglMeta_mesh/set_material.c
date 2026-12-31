// rglMeta_mesh::set_material(rglMaterial*)  Windows 0x546c90

void __thiscall FUN_00546c90(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  
  if (0 < *(int *)(param_1 + 0x98)) {
    puVar3 = (uint *)(param_1 + 0x50);
    iVar1 = 0;
    do {
      puVar2 = (undefined4 *)puVar3[-1];
      if (puVar2 < (undefined4 *)*puVar3) {
        do {
          FUN_00419c10((void *)*puVar2,param_2);
          puVar2 = puVar2 + 1;
        } while (puVar2 < (undefined4 *)*puVar3);
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 4;
    } while (iVar1 < *(int *)(param_1 + 0x98));
  }
  return;
}

