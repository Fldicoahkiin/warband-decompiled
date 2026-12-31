// rglMesh::set_material(rglMaterial*)  Windows 0x419c10

int __thiscall FUN_00419c10(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x134);
  if (param_1 != iVar2) {
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x16c) = *(int *)(iVar2 + 0x16c) + -1;
    }
    iVar2 = *(int *)((int)this + 0x134);
    if ((iVar2 != 0) && (param_1 != 0)) {
      iVar1 = FUN_00419b00();
      iVar2 = FUN_00419b00();
      if (iVar1 != iVar2) {
        iVar2 = FUN_00419b00();
        *(int *)((int)this + 0x25c) = iVar2;
        *(undefined1 *)((int)this + 0x26c) = 1;
      }
    }
    *(int *)((int)this + 0x134) = param_1;
    *(undefined1 *)((int)this + 0x375) = 0;
    if (param_1 != 0) {
      *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + 1;
    }
  }
  return iVar2;
}

