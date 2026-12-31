// FUN_100a0820a  macOS 0x100a0820a

void FUN_100a0820a(long param_1,uint *param_2)

{
  uint *puVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  sbyte sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar9 = *param_2;
  iVar10 = 5;
  if (0xf < uVar9) {
    iVar10 = 5;
    uVar4 = (ulong)uVar9;
    do {
      uVar4 = uVar4 >> 4;
      iVar10 = iVar10 + 5;
      bVar3 = 0xff < uVar9;
      uVar9 = (uint)uVar4;
    } while (bVar3);
  }
  FUN_1008da5c4(param_1);
  uVar9 = *param_2;
  lVar2 = *(long *)(param_1 + 0x5f0);
  uVar6 = *(uint *)(param_1 + 0x5fc);
  while( true ) {
    uVar8 = (int)uVar6 >> 5;
    uVar6 = uVar6 & 0x1f;
    if (uVar6 == 0) {
      *(uint *)(lVar2 + (ulong)uVar8 * 4) = uVar9;
    }
    else {
      uVar7 = 0x20 - uVar6;
      uVar4 = (ulong)uVar7;
      if (3 < uVar7) {
        uVar4 = 4;
      }
      *(uint *)(lVar2 + (ulong)uVar8 * 4) =
           ~((&DAT_101464cac)[uVar4] << (sbyte)uVar6) & *(uint *)(lVar2 + (ulong)uVar8 * 4) |
           uVar9 << (sbyte)uVar6;
      if (uVar7 < 4) {
        *(uint *)(lVar2 + (ulong)(uVar8 + 1) * 4) =
             ~(&DAT_101464cac)[4 - (int)uVar4] & *(uint *)(lVar2 + (ulong)(uVar8 + 1) * 4) |
             ((&DAT_101464cac)[4 - (int)uVar4] << ((byte)uVar4 & 0x1f) & uVar9) >>
             ((byte)uVar4 & 0x1f);
      }
    }
    uVar6 = *(int *)(param_1 + 0x5fc) + 4;
    *(uint *)(param_1 + 0x5fc) = uVar6;
    uVar9 = uVar9 >> 4;
    uVar8 = uVar6 & 0x1f;
    uVar4 = (ulong)(uint)((int)uVar6 >> 5);
    sVar5 = (sbyte)uVar8;
    if (uVar9 == 0) break;
    if (uVar8 == 0) {
      *(undefined4 *)(lVar2 + uVar4 * 4) = 1;
    }
    else {
      *(uint *)(lVar2 + uVar4 * 4) =
           ~(DAT_101464cb0 << sVar5) & *(uint *)(lVar2 + uVar4 * 4) | 1 << sVar5;
    }
    uVar6 = *(int *)(param_1 + 0x5fc) + 1;
    *(uint *)(param_1 + 0x5fc) = uVar6;
  }
  if (uVar8 == 0) {
    *(undefined4 *)(lVar2 + uVar4 * 4) = 0;
  }
  else {
    puVar1 = (uint *)(lVar2 + uVar4 * 4);
    *puVar1 = *puVar1 & ~(DAT_101464cb0 << sVar5);
  }
  *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + 1;
  *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + iVar10;
  return;
}

