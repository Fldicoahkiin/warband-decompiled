// void std::vector<Missile, std::allocator<Missile>>::_M_emplace_back_aux<Missile const&>(Missile const&)  Linux 0x100be30

/* void std::vector<Missile, std::allocator<Missile> >::_M_emplace_back_aux<Missile const&>(Missile
   const&) */

void __thiscall
std::vector<Missile,std::allocator<Missile>>::_M_emplace_back_aux<Missile_const&>
          (vector<Missile,std::allocator<Missile>> *this,Missile *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  Missile *pMVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  byte bVar17;
  
  bVar17 = 0;
  puVar15 = *(undefined8 **)(this + 8);
  puVar14 = *(undefined8 **)this;
  lVar11 = (long)puVar15 - (long)puVar14;
  lVar7 = lVar11 >> 4;
  if (lVar7 * -0x2353b860c950d10f == 0) {
    uVar8 = 0x2110;
  }
  else {
    uVar8 = lVar7 * -0x46a770c192a1a21e;
    if ((uVar8 < (ulong)(lVar7 * -0x2353b860c950d10f)) || (0x7be2f6ce27aeb < uVar8)) {
      uVar8 = 0xfffffffffffff9b0;
    }
    else {
      if (uVar8 == 0) {
        puVar16 = (undefined8 *)0x2110;
        lVar7 = 0;
        puVar6 = (undefined8 *)0x0;
        goto LAB_0100bea6;
      }
      uVar8 = lVar7 * 0x20;
    }
  }
  puVar6 = ::operator_new(uVar8);
  puVar15 = *(undefined8 **)(this + 8);
  puVar14 = *(undefined8 **)this;
  puVar16 = puVar6 + 0x422;
  lVar7 = uVar8 + (long)puVar6;
  lVar11 = (long)puVar15 - (long)puVar14;
LAB_0100bea6:
  puVar12 = (undefined8 *)(lVar11 + (long)puVar6);
  if (puVar12 != (undefined8 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    *puVar12 = &PTR__Missile_014346b0;
    *(undefined4 *)(puVar12 + 1) = uVar2;
    *(undefined4 *)((long)puVar12 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)((long)puVar12 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(puVar12 + 3) = *(undefined4 *)(param_1 + 0x18);
    *(Missile *)((long)puVar12 + 0x1c) = param_1[0x1c];
    *(Missile *)((long)puVar12 + 0x1d) = param_1[0x1d];
    *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)((long)puVar12 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar12 + 5) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)((long)puVar12 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    puVar12[6] = *(undefined8 *)(param_1 + 0x30);
    puVar12[7] = *(undefined8 *)(param_1 + 0x38);
    puVar12[8] = *(undefined8 *)(param_1 + 0x40);
    puVar12[9] = *(undefined8 *)(param_1 + 0x48);
    puVar12[10] = *(undefined8 *)(param_1 + 0x50);
    uVar4 = *(undefined8 *)(param_1 + 0x78);
    puVar12[0xb] = *(undefined8 *)(param_1 + 0x58);
    uVar5 = *(undefined8 *)(param_1 + 0x60);
    puVar12[0xf] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0x88);
    puVar12[0xc] = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    puVar12[0x11] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0x98);
    puVar12[0xd] = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x70);
    puVar12[0x13] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0xa8);
    puVar12[0xe] = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x80);
    puVar12[0x15] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0xb8);
    puVar12[0x10] = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x90);
    puVar12[0x17] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 200);
    puVar12[0x12] = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0xa0);
    puVar12[0x19] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0xd8);
    puVar12[0x14] = uVar5;
    puVar12[0x16] = *(undefined8 *)(param_1 + 0xb0);
    puVar12[0x18] = *(undefined8 *)(param_1 + 0xc0);
    puVar12[0x1a] = *(undefined8 *)(param_1 + 0xd0);
    puVar12[0x1b] = uVar4;
    lVar11 = 0;
    do {
      uVar4 = *(undefined8 *)(param_1 + lVar11 + 0xe0 + 8);
      puVar10 = (undefined8 *)((long)puVar12 + lVar11 + 0xe0);
      *puVar10 = *(undefined8 *)(param_1 + lVar11 + 0xe0);
      puVar10[1] = uVar4;
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != 8000);
    uVar4 = *(undefined8 *)(param_1 + 0x2020);
    *(undefined4 *)(puVar12 + 0x405) = *(undefined4 *)(param_1 + 0x2028);
    uVar5 = *(undefined8 *)(param_1 + 0x2040);
    uVar2 = *(undefined4 *)(param_1 + 0x2030);
    puVar12[0x404] = uVar4;
    *(undefined4 *)(puVar12 + 0x406) = uVar2;
    uVar3 = *(undefined4 *)(param_1 + 0x202c);
    *(undefined4 *)((long)puVar12 + 0x2034) = *(undefined4 *)(param_1 + 0x2034);
    puVar12[0x408] = uVar5;
    uVar2 = *(undefined4 *)(param_1 + 0x205c);
    *(undefined4 *)((long)puVar12 + 0x202c) = uVar3;
    *(undefined4 *)((long)puVar12 + 0x205c) = uVar2;
    uVar4 = *(undefined8 *)(param_1 + 0x2038);
    *(undefined4 *)(puVar12 + 0x40d) = *(undefined4 *)(param_1 + 0x2068);
    puVar12[0x407] = uVar4;
    puVar12[0x409] = *(undefined8 *)(param_1 + 0x2048);
    puVar12[0x40a] = *(undefined8 *)(param_1 + 0x2050);
    *(Missile *)(puVar12 + 0x40b) = param_1[0x2058];
    *(undefined4 *)(puVar12 + 0x40c) = *(undefined4 *)(param_1 + 0x2060);
    *(undefined4 *)((long)puVar12 + 0x2064) = *(undefined4 *)(param_1 + 0x2064);
    *(undefined4 *)((long)puVar12 + 0x206c) = *(undefined4 *)(param_1 + 0x206c);
    pMVar9 = param_1 + 0x2070;
    puVar12 = puVar12 + 0x40e;
    for (lVar11 = 0x14; lVar11 != 0; lVar11 = lVar11 + -1) {
      *puVar12 = *(undefined8 *)pMVar9;
      pMVar9 = pMVar9 + (ulong)bVar17 * -0x10 + 8;
      puVar12 = puVar12 + (ulong)bVar17 * -2 + 1;
    }
  }
  if (puVar14 != puVar15) {
    puVar16 = puVar6;
    puVar12 = puVar14;
    do {
      if (puVar16 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar12 + 1);
        *(undefined4 *)((long)puVar16 + 0xc) = *(undefined4 *)((long)puVar12 + 0xc);
        uVar2 = *(undefined4 *)(puVar12 + 2);
        *puVar16 = &PTR__Missile_014346b0;
        *(undefined4 *)(puVar16 + 2) = uVar2;
        *(undefined4 *)((long)puVar16 + 0x14) = *(undefined4 *)((long)puVar12 + 0x14);
        *(undefined4 *)(puVar16 + 3) = *(undefined4 *)(puVar12 + 3);
        *(undefined1 *)((long)puVar16 + 0x1c) = *(undefined1 *)((long)puVar12 + 0x1c);
        *(undefined1 *)((long)puVar16 + 0x1d) = *(undefined1 *)((long)puVar12 + 0x1d);
        *(undefined4 *)(puVar16 + 4) = *(undefined4 *)(puVar12 + 4);
        *(undefined4 *)((long)puVar16 + 0x24) = *(undefined4 *)((long)puVar12 + 0x24);
        *(undefined4 *)(puVar16 + 5) = *(undefined4 *)(puVar12 + 5);
        *(undefined4 *)((long)puVar16 + 0x2c) = *(undefined4 *)((long)puVar12 + 0x2c);
        puVar16[6] = puVar12[6];
        puVar16[7] = puVar12[7];
        puVar16[8] = puVar12[8];
        puVar16[9] = puVar12[9];
        puVar16[10] = puVar12[10];
        puVar16[0xb] = puVar12[0xb];
        puVar16[0xc] = puVar12[0xc];
        puVar16[0xd] = puVar12[0xd];
        uVar4 = puVar12[0xf];
        puVar16[0xe] = puVar12[0xe];
        puVar16[0xf] = uVar4;
        uVar4 = puVar12[0x11];
        puVar16[0x10] = puVar12[0x10];
        puVar16[0x11] = uVar4;
        uVar4 = puVar12[0x13];
        puVar16[0x12] = puVar12[0x12];
        puVar16[0x13] = uVar4;
        uVar4 = puVar12[0x15];
        puVar16[0x14] = puVar12[0x14];
        puVar16[0x15] = uVar4;
        uVar4 = puVar12[0x17];
        puVar16[0x16] = puVar12[0x16];
        puVar16[0x17] = uVar4;
        uVar4 = puVar12[0x19];
        puVar16[0x18] = puVar12[0x18];
        puVar16[0x19] = uVar4;
        uVar4 = puVar12[0x1b];
        puVar16[0x1a] = puVar12[0x1a];
        puVar16[0x1b] = uVar4;
        lVar11 = 0;
        do {
          uVar4 = *(undefined8 *)((long)puVar12 + lVar11 + 0xe8);
          *(undefined8 *)((long)puVar16 + lVar11 + 0xe0) =
               *(undefined8 *)((long)puVar12 + lVar11 + 0xe0);
          *(undefined8 *)((long)puVar16 + lVar11 + 0xe8) = uVar4;
          lVar11 = lVar11 + 0x10;
        } while (lVar11 != 8000);
        uVar4 = puVar12[0x404];
        *(undefined4 *)(puVar16 + 0x405) = *(undefined4 *)(puVar12 + 0x405);
        puVar16[0x404] = uVar4;
        uVar2 = *(undefined4 *)((long)puVar12 + 0x202c);
        *(undefined4 *)(puVar16 + 0x406) = *(undefined4 *)(puVar12 + 0x406);
        *(undefined4 *)((long)puVar16 + 0x202c) = uVar2;
        uVar4 = puVar12[0x407];
        uVar5 = puVar12[0x408];
        *(undefined4 *)((long)puVar16 + 0x2034) = *(undefined4 *)((long)puVar12 + 0x2034);
        puVar16[0x407] = uVar4;
        uVar4 = puVar12[0x409];
        puVar16[0x408] = uVar5;
        uVar2 = *(undefined4 *)((long)puVar12 + 0x205c);
        puVar16[0x409] = uVar4;
        puVar16[0x40a] = puVar12[0x40a];
        uVar1 = *(undefined1 *)(puVar12 + 0x40b);
        *(undefined4 *)((long)puVar16 + 0x205c) = uVar2;
        uVar2 = *(undefined4 *)(puVar12 + 0x40d);
        *(undefined1 *)(puVar16 + 0x40b) = uVar1;
        *(undefined4 *)(puVar16 + 0x40c) = *(undefined4 *)(puVar12 + 0x40c);
        uVar3 = *(undefined4 *)((long)puVar12 + 0x2064);
        *(undefined4 *)(puVar16 + 0x40d) = uVar2;
        *(undefined4 *)((long)puVar16 + 0x2064) = uVar3;
        *(undefined4 *)((long)puVar16 + 0x206c) = *(undefined4 *)((long)puVar12 + 0x206c);
        lVar11 = (long)puVar16 + (0x2070 - (long)((ulong)(puVar16 + 0x40f) & 0xfffffffffffffff8));
        puVar16[0x40e] = puVar12[0x40e];
        puVar16[0x421] = puVar12[0x421];
        puVar10 = (undefined8 *)((long)puVar12 + (0x2070 - lVar11));
        puVar13 = (undefined8 *)((ulong)(puVar16 + 0x40f) & 0xfffffffffffffff8);
        for (uVar8 = (ulong)((int)lVar11 + 0xa0U >> 3); uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar13 = *puVar10;
          puVar10 = puVar10 + (ulong)bVar17 * -2 + 1;
          puVar13 = puVar13 + (ulong)bVar17 * -2 + 1;
        }
      }
      puVar12 = puVar12 + 0x422;
      puVar16 = puVar16 + 0x422;
    } while (puVar12 != puVar15);
    puVar16 = puVar6 + ((((ulong)((long)puVar15 - (long)(puVar14 + 0x422)) >> 4) * 0xcac479f36af2ef1
                        & 0xfffffffffffffff) + 1) * 0x422 + 0x422;
    puVar12 = puVar14 + 0x422;
    while( true ) {
      (**(code **)*puVar14)(puVar14);
      if (puVar12 == puVar15) break;
      puVar14 = puVar12;
      puVar12 = puVar12 + 0x422;
    }
    puVar15 = *(undefined8 **)this;
  }
  if (puVar15 != (undefined8 *)0x0) {
    ::operator_delete(puVar15);
  }
  *(undefined8 **)this = puVar6;
  *(undefined8 **)(this + 8) = puVar16;
  *(long *)(this + 0x10) = lVar7;
  return;
}

