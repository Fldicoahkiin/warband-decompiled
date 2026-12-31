// rglMesh::set_material(rglMaterial*)  macOS 0x1008d7250

void FUN_1008d7250(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  lVar2 = *(long *)(param_1 + 0x150);
  if (lVar2 != param_2) {
    if (lVar2 == 0) {
      *(long *)(param_1 + 0x150) = param_2;
      *(undefined1 *)(param_1 + 0x3c9) = 0;
      if (param_2 == 0) {
        return;
      }
    }
    else {
      *(int *)(lVar2 + 0x1a0) = *(int *)(lVar2 + 0x1a0) + -1;
      if (param_2 == 0) {
        *(undefined8 *)(param_1 + 0x150) = 0;
        *(undefined1 *)(param_1 + 0x3c9) = 0;
        return;
      }
      uVar1 = *(uint *)(*(long *)(lVar2 + 0x168) + 0xac);
      uVar3 = 0;
      uVar4 = 0;
      if ((uVar1 & 0x20000000) != 0) {
        if ((int)uVar1 < 0) {
          uVar4 = uVar1 >> 0x1e | 2;
        }
        else {
          uVar4 = uVar1 >> 0x1e & 1;
        }
      }
      uVar1 = *(uint *)(*(long *)(param_2 + 0x168) + 0xac);
      if ((uVar1 & 0x20000000) != 0) {
        if ((int)uVar1 < 0) {
          uVar3 = uVar1 >> 0x1e | 2;
        }
        else {
          uVar3 = uVar1 >> 0x1e & 1;
        }
      }
      if (uVar4 != uVar3) {
        uVar3 = 0;
        if ((uVar1 & 0x20000000) != 0) {
          if ((int)uVar1 < 0) {
            uVar3 = uVar1 >> 0x1e | 2;
          }
          else {
            uVar3 = uVar1 >> 0x1e & 1;
          }
        }
        *(uint *)(param_1 + 700) = uVar3;
        *(undefined1 *)(param_1 + 0x2cc) = 1;
      }
      *(long *)(param_1 + 0x150) = param_2;
      *(undefined1 *)(param_1 + 0x3c9) = 0;
    }
    *(int *)(param_2 + 0x1a0) = *(int *)(param_2 + 0x1a0) + 1;
  }
  return;
}

