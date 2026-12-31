// Network_buffer::read_uint(int const&, int const&)  macOS 0x100a10f42

void FUN_100a10f42(long param_1,long param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  sbyte sVar3;
  sbyte sVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  uVar7 = *(uint *)(param_1 + 0x5fc);
  uVar2 = uVar7 + 0x10;
  if ((int)uVar2 <= *(int *)(param_1 + 0x5f8)) {
    lVar1 = *(long *)(param_1 + 0x5f0);
    uVar10 = 0x20 - (uVar7 & 0x1f);
    uVar8 = 0x10;
    if (uVar10 < 0x10) {
      uVar8 = (ulong)uVar10;
    }
    sVar3 = (sbyte)(uVar7 & 0x1f);
    uVar9 = ((&DAT_101464cac)[uVar8] << sVar3 & *(uint *)(lVar1 + (long)((int)uVar7 >> 5) * 4)) >>
            sVar3;
    if (uVar10 < 0x10) {
      uVar9 = uVar9 & ~((&DAT_101464cac)[0x10 - (int)uVar8] << ((byte)uVar8 & 0x1f)) |
              ((&DAT_101464cac)[0x10 - (int)uVar8] &
              *(uint *)(lVar1 + 4 + (long)((int)uVar7 >> 5) * 4)) << ((byte)uVar8 & 0x1f);
    }
    *(uint *)(param_1 + 0x5fc) = uVar2;
    uVar9 = uVar9 & 0xffff;
    if (((int)uVar9 < param_3) && ((int)(uVar2 + uVar9 * 8) <= *(int *)(param_1 + 0x5f8))) {
      if (uVar9 != 0) {
        iVar11 = 0;
        uVar7 = 0;
        do {
          uVar5 = uVar9 * 8 - iVar11;
          uVar10 = 8 - (uVar2 & 7);
          if ((int)uVar5 <= (int)uVar10) {
            uVar10 = uVar5;
          }
          uVar5 = 8 - (uVar7 & 7);
          if ((int)uVar10 <= (int)uVar5) {
            uVar5 = uVar10;
          }
          sVar3 = (sbyte)(uVar7 & 7);
          sVar4 = (sbyte)(uVar2 & 7);
          lVar6 = (long)((int)uVar7 >> 3);
          *(byte *)(param_2 + lVar6) =
               *(byte *)(param_2 + lVar6) & ~(byte)((&DAT_101464cac)[uVar5] << sVar3) |
               (byte)((((&DAT_101464cac)[uVar5] << sVar4 &
                       (uint)*(byte *)(lVar1 + ((int)uVar2 >> 3))) >> sVar4) << sVar3);
          iVar11 = iVar11 + uVar5;
          uVar2 = *(int *)(param_1 + 0x5fc) + uVar5;
          uVar7 = uVar5 + uVar7;
          *(uint *)(param_1 + 0x5fc) = uVar2;
        } while (iVar11 < (int)(uVar9 * 8));
        if (((int)uVar7 < 0) && (*(byte *)(param_2 + lVar6) >> ((char)uVar7 + 7U & 7) != 0)) {
          do {
            uVar2 = 8 - (uVar7 & 7);
            if ((int)-uVar7 < (int)uVar2) {
              uVar2 = -uVar7;
            }
            *(byte *)(param_2 + ((int)uVar7 >> 3)) =
                 *(byte *)(param_2 + ((int)uVar7 >> 3)) |
                 (byte)((&DAT_101464cac)[uVar2] << (sbyte)(uVar7 & 7));
            uVar7 = uVar2 + uVar7;
          } while ((int)uVar7 < 0);
        }
      }
      *(undefined1 *)(param_2 + (ulong)uVar9) = 0;
    }
  }
  return;
}

