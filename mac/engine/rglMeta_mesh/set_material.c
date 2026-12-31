// rglMeta_mesh::set_material(rglMaterial*)  macOS 0x100ae7248

void FUN_100ae7248(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  if (0 < iVar1) {
    lVar3 = 0;
    do {
      puVar2 = *(undefined8 **)(param_1 + 0x48 + lVar3 * 0x18);
      if (puVar2 < *(undefined8 **)(param_1 + 0x50 + lVar3 * 0x18)) {
        do {
          FUN_1008d7250(*puVar2,param_2);
          puVar2 = puVar2 + 1;
        } while (puVar2 < *(undefined8 **)(param_1 + 0x50 + lVar3 * 0x18));
        iVar1 = *(int *)(param_1 + 0xc0);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar1);
  }
  return;
}

