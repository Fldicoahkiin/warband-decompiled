// rglMesh::set_material(rglMaterial*)  Windows 0x419c10

void __thiscall FUN_00419c10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x134);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x16c) = *(int *)(iVar1 + 0x16c) + -1;
    }
    if ((*(int *)(param_1 + 0x134) != 0) && (param_2 != 0)) {
      iVar1 = FUN_00419b00();
      iVar2 = FUN_00419b00();
      if (iVar1 != iVar2) {
        uVar3 = FUN_00419b00();
        *(undefined4 *)(param_1 + 0x25c) = uVar3;
        *(undefined1 *)(param_1 + 0x26c) = 1;
      }
    }
    *(int *)(param_1 + 0x134) = param_2;
    *(undefined1 *)(param_1 + 0x375) = 0;
    if (param_2 != 0) {
      *(int *)(param_2 + 0x16c) = *(int *)(param_2 + 0x16c) + 1;
    }
  }
  return;
}

