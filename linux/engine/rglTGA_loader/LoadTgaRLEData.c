// rglTGA_loader::LoadTgaRLEData()  Linux 0xdfdc20

/* rglTGA_loader::LoadTgaRLEData() */

undefined8 __thiscall rglTGA_loader::LoadTgaRLEData(rglTGA_loader *this)

{
  byte bVar1;
  short sVar2;
  void *pvVar3;
  ulong uVar4;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  char cVar11;
  uint uVar12;
  short sVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  byte bVar18;
  
  bVar18 = 0;
  pbVar17 = *(byte **)(this + 0x20);
  sVar13 = *(short *)(this + 4);
  sVar2 = *pbVar17 + 0x12;
  if (pbVar17[1] == 1) {
    sVar2 = *pbVar17 + 0x312;
  }
  if (sVar13 < 0) {
    sVar13 = sVar13 + 7;
  }
  pbVar17 = pbVar17 + sVar2;
  uVar14 = sVar13 >> 3;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  uVar16 = 0;
  pvVar3 = operator_new__((ulong)*(uint *)(this + 8));
  *(void **)(this + 0x10) = pvVar3;
  uVar4 = (ulong)(short)uVar14;
  iVar15 = (int)(short)uVar14;
  do {
    if (*(uint *)(this + 8) <= uVar16) {
      return 1;
    }
    while (bVar1 = *pbVar17, -1 < (char)bVar1) {
      cVar11 = '\0';
      pbVar8 = pbVar17 + 1;
      uVar12 = uVar16;
      do {
        while (pbVar5 = (byte *)((ulong)uVar12 + *(long *)(this + 0x10)), uVar4 < 8) {
          if ((uVar14 & 4) == 0) {
            if ((uVar4 != 0) && (*pbVar5 = *pbVar8, (uVar14 & 2) != 0)) {
              *(undefined2 *)(pbVar5 + (uVar4 - 2)) = *(undefined2 *)(pbVar8 + (uVar4 - 2));
            }
          }
          else {
            *(undefined4 *)pbVar5 = *(undefined4 *)pbVar8;
            *(undefined4 *)(pbVar5 + (uVar4 - 4)) = *(undefined4 *)(pbVar8 + (uVar4 - 4));
          }
          cVar11 = cVar11 + '\x01';
          uVar12 = uVar12 + iVar15;
          pbVar8 = pbVar8 + uVar4;
          if ((byte)(bVar1 + 1) == cVar11) goto LAB_00dfdd43;
        }
        cVar11 = cVar11 + '\x01';
        uVar12 = uVar12 + iVar15;
        *(undefined8 *)pbVar5 = *(undefined8 *)pbVar8;
        *(undefined8 *)(pbVar5 + (uVar4 - 8)) = *(undefined8 *)(pbVar8 + (uVar4 - 8));
        lVar6 = (long)pbVar5 - (long)((ulong)(pbVar5 + 8) & 0xfffffffffffffff8);
        pbVar9 = pbVar8 + -lVar6;
        pbVar8 = pbVar8 + uVar4;
        puVar10 = (undefined8 *)((ulong)(pbVar5 + 8) & 0xfffffffffffffff8);
        for (uVar7 = lVar6 + uVar4 >> 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *(undefined8 *)pbVar9;
          pbVar9 = pbVar9 + ((ulong)bVar18 * -2 + 1) * 8;
          puVar10 = puVar10 + (ulong)bVar18 * -2 + 1;
        }
      } while ((byte)(bVar1 + 1) != cVar11);
LAB_00dfdd43:
      uVar16 = (uint)bVar1 * iVar15 + uVar16 + iVar15;
      pbVar17 = pbVar17 + 1 + ((ulong)bVar1 + 1) * uVar4;
      if (*(uint *)(this + 8) <= uVar16) {
        return 1;
      }
    }
    pbVar8 = pbVar17 + 1;
    cVar11 = '\0';
    uVar12 = uVar16;
    do {
      while (pbVar5 = (byte *)((ulong)uVar12 + *(long *)(this + 0x10)), uVar4 < 8) {
        if ((uVar14 & 4) == 0) {
          if ((uVar4 != 0) && (*pbVar5 = *pbVar8, (uVar14 & 2) != 0)) {
            *(undefined2 *)(pbVar5 + (uVar4 - 2)) = *(undefined2 *)(pbVar17 + (uVar4 - 1));
          }
        }
        else {
          *(undefined4 *)pbVar5 = *(undefined4 *)pbVar8;
          *(undefined4 *)(pbVar5 + (uVar4 - 4)) = *(undefined4 *)(pbVar17 + (uVar4 - 3));
        }
        cVar11 = cVar11 + '\x01';
        uVar12 = uVar12 + iVar15;
        if ((byte)(bVar1 + 0x81) == cVar11) goto LAB_00dfde1d;
      }
      cVar11 = cVar11 + '\x01';
      uVar12 = uVar12 + iVar15;
      *(undefined8 *)pbVar5 = *(undefined8 *)pbVar8;
      *(undefined8 *)(pbVar5 + (uVar4 - 8)) = *(undefined8 *)(pbVar17 + (uVar4 - 7));
      lVar6 = (long)pbVar5 - (long)((ulong)(pbVar5 + 8) & 0xfffffffffffffff8);
      pbVar9 = pbVar8 + -lVar6;
      puVar10 = (undefined8 *)((ulong)(pbVar5 + 8) & 0xfffffffffffffff8);
      for (uVar7 = lVar6 + uVar4 >> 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = *(undefined8 *)pbVar9;
        pbVar9 = pbVar9 + ((ulong)bVar18 * -2 + 1) * 8;
        puVar10 = puVar10 + (ulong)bVar18 * -2 + 1;
      }
    } while ((byte)(bVar1 + 0x81) != cVar11);
LAB_00dfde1d:
    pbVar17 = pbVar8 + uVar4;
    uVar16 = uVar16 + iVar15 + (uint)(byte)(bVar1 + 0x80) * iVar15;
  } while( true );
}

