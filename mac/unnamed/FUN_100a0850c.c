// FUN_100a0850c  macOS 0x100a0850c

void FUN_100a0850c(long param_1,ulong *param_2)

{
  uint *puVar1;
  sbyte sVar2;
  sbyte sVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 local_38;
  
  local_38 = *param_2 >> 6;
  iVar6 = 0x18;
  if (0x1fffffff < *param_2) {
    iVar6 = 0x18;
    uVar8 = local_38;
    do {
      local_38 = uVar8 >> 0x17;
      iVar6 = iVar6 + 0x18;
      uVar5 = uVar8 >> 0x2e;
      uVar8 = local_38;
    } while (uVar5 != 0);
  }
  FUN_1008da5c4(param_1);
  uVar8 = *param_2 >> 6;
  local_38 = uVar8;
  lVar9 = *(long *)(param_1 + 0x5f0);
  uVar7 = *(uint *)(param_1 + 0x5fc);
  while( true ) {
    if ((uVar7 & 7) == 0) {
      local_38._2_1_ = (undefined1)(uVar8 >> 0x10);
      *(undefined1 *)(lVar9 + 2 + (long)((int)uVar7 >> 3)) = local_38._2_1_;
      local_38._0_2_ = (undefined2)uVar8;
      *(undefined2 *)(lVar9 + ((int)uVar7 >> 3)) = (undefined2)local_38;
      uVar7 = *(int *)(param_1 + 0x5fc) + 0x17;
      *(uint *)(param_1 + 0x5fc) = uVar7;
    }
    else {
      uVar11 = 0x17;
      uVar10 = 0;
      do {
        uVar4 = 8 - (uVar7 & 7);
        uVar12 = uVar11;
        if ((int)uVar4 < (int)uVar11) {
          uVar12 = uVar4;
        }
        uVar4 = 8 - (uVar10 & 7);
        if (uVar12 <= uVar4) {
          uVar4 = uVar12;
        }
        sVar2 = (sbyte)(uVar10 & 7);
        sVar3 = (sbyte)(uVar7 & 7);
        *(byte *)(lVar9 + ((int)uVar7 >> 3)) =
             *(byte *)(lVar9 + ((int)uVar7 >> 3)) & ~(byte)((&DAT_101464cac)[uVar4] << sVar3) |
             (byte)((((&DAT_101464cac)[uVar4] << sVar2 &
                     (uint)*(byte *)((long)&local_38 + (long)((int)uVar10 >> 3))) >> sVar2) << sVar3
                   );
        uVar11 = uVar11 - uVar4;
        uVar7 = *(int *)(param_1 + 0x5fc) + uVar4;
        *(uint *)(param_1 + 0x5fc) = uVar7;
        uVar10 = uVar10 + uVar4;
      } while (0 < (int)uVar11);
    }
    uVar8 = uVar8 >> 0x17;
    local_38 = uVar8;
    uVar10 = uVar7 & 0x1f;
    uVar5 = (ulong)(uint)((int)uVar7 >> 5);
    lVar9 = *(long *)(param_1 + 0x5f0);
    sVar2 = (sbyte)uVar10;
    if (uVar8 == 0) break;
    if (uVar10 == 0) {
      *(undefined4 *)(lVar9 + uVar5 * 4) = 1;
    }
    else {
      *(uint *)(lVar9 + uVar5 * 4) =
           ~(DAT_101464cb0 << sVar2) & *(uint *)(lVar9 + uVar5 * 4) | 1 << sVar2;
    }
    uVar7 = *(int *)(param_1 + 0x5fc) + 1;
    *(uint *)(param_1 + 0x5fc) = uVar7;
  }
  if (uVar10 == 0) {
    *(undefined4 *)(lVar9 + uVar5 * 4) = 0;
  }
  else {
    puVar1 = (uint *)(lVar9 + uVar5 * 4);
    *puVar1 = *puVar1 & ~(DAT_101464cb0 << sVar2);
  }
  *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + 1;
  *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + iVar6;
  return;
}

