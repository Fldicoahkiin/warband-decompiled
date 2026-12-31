// hkTgaImageDecoder::load(hkIstream&)  macOS 0x10072dc20

long * FUN_10072dc20(undefined8 param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined1 local_178;
  undefined1 local_177;
  undefined1 local_176;
  byte local_175;
  undefined1 local_174;
  undefined1 local_173;
  undefined1 local_172;
  long local_170;
  uint local_168;
  uint uStack_164;
  long local_160;
  uint local_158;
  uint uStack_154;
  char local_150;
  char local_14f;
  byte local_14e;
  ushort local_144;
  ushort local_142;
  byte local_140;
  byte local_13f;
  undefined1 local_138 [256];
  long local_38;
  
  plVar7 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  cVar2 = FUN_10080bb20();
  plVar4 = (long *)0x0;
  if (cVar2 != '\0') {
    FUN_10080bff0(param_1,&local_150,0x12);
    plVar4 = (long *)0x0;
    if ((local_14f == '\0') && (plVar4 = (long *)0x0, (local_14e | 8) == 10)) {
      if (local_150 != '\0') {
        FUN_10080bff0(param_1,local_138);
      }
      FUN_10072e250(&local_168);
      local_168 = (uint)local_144;
      uStack_164 = (uint)local_142;
      iVar8 = local_168 * (local_140 >> 3);
      if (local_158 == (uStack_154 & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,&local_160,0xc);
      }
      lVar3 = (long)(int)local_158;
      local_158 = local_158 + 1;
      *(undefined4 *)(local_160 + lVar3 * 0xc) = 0;
      *(int *)(local_160 + 4 + lVar3 * 0xc) = iVar8;
      uVar12 = (ushort)(local_140 >> 3);
      *(ushort *)(local_160 + 8 + lVar3 * 0xc) = uVar12;
      *(undefined2 *)(local_160 + 10 + lVar3 * 0xc) = 0;
      if (local_158 == (uStack_154 & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,&local_160,0xc);
      }
      lVar3 = (long)(int)local_158;
      local_158 = local_158 + 1;
      *(undefined4 *)(local_160 + lVar3 * 0xc) = 1;
      *(int *)(local_160 + 4 + lVar3 * 0xc) = iVar8;
      *(ushort *)(local_160 + 8 + lVar3 * 0xc) = uVar12;
      *(undefined2 *)(local_160 + 10 + lVar3 * 0xc) = 0x100;
      if (local_158 == (uStack_154 & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,&local_160,0xc);
      }
      lVar3 = (long)(int)local_158;
      local_158 = local_158 + 1;
      *(undefined4 *)(local_160 + lVar3 * 0xc) = 2;
      *(int *)(local_160 + 4 + lVar3 * 0xc) = iVar8;
      *(ushort *)(local_160 + 8 + lVar3 * 0xc) = uVar12;
      *(undefined2 *)(local_160 + 10 + lVar3 * 0xc) = 0x200;
      if (local_140 == 0x20) {
        if (local_158 == (uStack_154 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_160,0xc);
        }
        lVar3 = (long)(int)local_158;
        local_158 = local_158 + 1;
        *(undefined4 *)(local_160 + lVar3 * 0xc) = 3;
        *(int *)(local_160 + 4 + lVar3 * 0xc) = iVar8;
        *(undefined2 *)(local_160 + 8 + lVar3 * 0xc) = 4;
        *(undefined2 *)(local_160 + 10 + lVar3 * 0xc) = 0x300;
      }
      plVar4 = (long *)FUN_10072e520(&local_168);
      lVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
      local_170 = lVar3;
      if (uStack_164 != 0) {
        uVar10 = 0;
        uVar6 = 0;
        uVar14 = uStack_164;
        uVar13 = local_168;
        do {
          bVar16 = uVar13 != 0;
          uVar5 = 0;
          uVar13 = 0;
          if (bVar16) {
            do {
              iVar8 = (int)uVar10;
              if (local_14e == 10) {
                FUN_10080bff0(param_1,&local_175,1);
                uVar14 = (uint)local_175;
                uVar13 = (uint)local_175;
                if ((char)local_175 < '\0') {
                  FUN_10080bff0(param_1,&local_174,3);
                  local_176 = 0;
                  if (local_140 == 0x20) {
                    FUN_10080bff0(param_1,&local_176,1);
                    uVar14 = ~uVar14 | 0xff80;
                    lVar9 = 0;
                    do {
                      *(undefined1 *)(iVar8 + lVar3 + lVar9) = local_172;
                      iVar1 = (int)lVar9;
                      *(undefined1 *)(lVar3 + (iVar8 + 1 + iVar1)) = local_173;
                      *(undefined1 *)(lVar3 + (iVar8 + 2 + iVar1)) = local_174;
                      *(undefined1 *)(lVar3 + (iVar8 + 3 + iVar1)) = local_176;
                      lVar9 = lVar9 + 4;
                      uVar12 = (short)uVar14 + 1;
                      uVar14 = (uint)uVar12;
                    } while (uVar12 != 0);
                    uVar5 = uVar5 + 1 + (uVar13 & 0x7f);
                    uVar10 = (ulong)(uint)(iVar8 + (int)lVar9);
                  }
                  else {
                    puVar11 = (undefined1 *)((long)iVar8 + lVar3 + 2);
                    uVar14 = ~uVar13 | 0xff80;
                    do {
                      puVar11[-2] = local_172;
                      puVar11[-1] = local_173;
                      *puVar11 = local_174;
                      puVar11 = puVar11 + 3;
                      uVar12 = (short)uVar14 + 1;
                      uVar14 = (uint)uVar12;
                    } while (uVar12 != 0);
                    uVar5 = uVar5 + 1 + (uVar13 & 0x7f);
                    uVar10 = (ulong)(iVar8 + (uVar13 & 0x7f) * 3 + 3);
                  }
                }
                else if (local_140 == 0x20) {
                  uVar14 = ~uVar13 | 0xff80;
                  lVar9 = 0;
                  do {
                    FUN_10080bff0(param_1,&local_174,3);
                    *(undefined1 *)(iVar8 + lVar3 + lVar9) = local_172;
                    iVar1 = (int)lVar9;
                    *(undefined1 *)(lVar3 + (iVar8 + 1 + iVar1)) = local_173;
                    *(undefined1 *)(lVar3 + (iVar8 + 2 + iVar1)) = local_174;
                    FUN_10080bff0(param_1,&local_177,1);
                    *(undefined1 *)(lVar3 + (iVar8 + 3 + iVar1)) = local_177;
                    lVar9 = lVar9 + 4;
                    uVar12 = (short)uVar14 + 1;
                    uVar14 = (uint)uVar12;
                  } while (uVar12 != 0);
                  uVar5 = uVar5 + 1 + (uVar13 & 0x7f);
                  uVar10 = (ulong)(uint)(iVar8 + (int)lVar9);
                }
                else {
                  puVar11 = (undefined1 *)((long)iVar8 + lVar3 + 2);
                  uVar15 = ~uVar13 | 0xff80;
                  do {
                    FUN_10080bff0(param_1,&local_174,3);
                    puVar11[-2] = local_172;
                    puVar11[-1] = local_173;
                    *puVar11 = local_174;
                    puVar11 = puVar11 + 3;
                    uVar12 = (short)uVar15 + 1;
                    uVar15 = (uint)uVar12;
                  } while (uVar12 != 0);
                  uVar5 = uVar5 + 1 + (uVar14 & 0x7f);
                  uVar10 = (ulong)(iVar8 + (uVar13 & 0x7f) * 3 + 3);
                }
              }
              else {
                FUN_10080bff0(param_1,&local_174,3);
                lVar9 = (long)iVar8;
                *(undefined1 *)(lVar3 + lVar9) = local_172;
                *(undefined1 *)(lVar3 + 1 + lVar9) = local_173;
                *(undefined1 *)(lVar3 + 2 + lVar9) = local_174;
                uVar10 = lVar9 + 3;
                if (local_140 == 0x20) {
                  FUN_10080bff0(param_1,&local_178,1);
                  *(undefined1 *)(lVar3 + uVar10) = local_178;
                  uVar10 = (ulong)(iVar8 + 4);
                }
                uVar5 = uVar5 + 1;
              }
            } while (uVar5 < local_168);
            uVar14 = uStack_164;
            uVar13 = local_168;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar14);
      }
      if ((local_13f & 0x20) != 0) {
        FUN_10072db00(&local_170,&local_168);
      }
      plVar7 = (long *)PTR____stack_chk_guard_100c10798;
      local_158 = 0;
      if (-1 < (int)uStack_154) {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,local_160,(uStack_154 & 0x3fffffff) * 0xc);
      }
      local_160 = 0;
      uStack_154 = 0x80000000;
    }
  }
  if (*plVar7 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar4;
}

