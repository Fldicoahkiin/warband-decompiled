// rglMesh::update_sorting_key()  macOS 0x100ab5090

void FUN_100ab5090(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  
  if (*(char *)(param_1 + 0x3c9) == '\0') {
    *(undefined1 *)(param_1 + 0x3c9) = 1;
    lVar1 = *(long *)(param_1 + 0x150);
    uVar3 = *(uint *)(lVar1 + 0xb0);
    if ((uVar3 & 0x10000) == 0) {
      uVar2 = uVar3 & 0x700;
      if (uVar2 == 0x700) {
        bVar7 = *(uint *)(param_1 + 0x164) < 0xff000000;
      }
      else {
        bVar7 = uVar2 != 0 && uVar2 != 0x700;
      }
      uVar2 = uVar3 + 0x8000000 & 0xf000000;
      uVar3 = uVar2 + 0x4000000;
      if (!bVar7) {
        uVar3 = uVar2;
      }
      uVar4 = (ulong)(*(int *)(param_1 + 0x37c) * 0x400000 + uVar3);
      *(ulong *)(param_1 + 0x380) = uVar4;
      lVar5 = param_1;
      if (*(char *)(param_1 + 0x230) == '\0') {
        lVar5 = *(long *)(param_1 + 0xb0);
      }
      lVar6 = param_1;
      if (*(char *)(param_1 + 0x231) == '\0') {
        lVar6 = *(long *)(param_1 + 0xb0);
      }
      *(ulong *)(param_1 + 0x380) =
           (long)*(int *)(lVar1 + 0xac) +
           (long)*(int *)(*(long *)(lVar1 + 0x168) + 0xb0) * 0x400 +
           (long)(*(int *)(lVar5 + 0x2e4) << 0x14) + ((long)(*(int *)(lVar6 + 700) << 0x13) | uVar4)
      ;
    }
    else {
      *(undefined8 *)(param_1 + 0x380) = 0;
    }
  }
  return;
}

