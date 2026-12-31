// std::vector<Missile, std::allocator<Missile>>::_M_erase(__gnu_cxx::__normal_iterator<Missile*, std::vector<Missile, std::allocator<Missile>>>, __gnu_cxx::__normal_iterator<Missile*, std::vector<Missile, std::allocator<Missile>>>)  Linux 0xf25d70

/* std::vector<Missile, std::allocator<Missile> >::_M_erase(__gnu_cxx::__normal_iterator<Missile*,
   std::vector<Missile, std::allocator<Missile> > >, __gnu_cxx::__normal_iterator<Missile*,
   std::vector<Missile, std::allocator<Missile> > >) */

undefined8 * __thiscall
std::vector<Missile,std::allocator<Missile>>::_M_erase
          (vector<Missile,std::allocator<Missile>> *this,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  
  if (param_2 == param_3) {
    return param_2;
  }
  puVar11 = *(undefined8 **)(this + 8);
  if (puVar11 == param_3) {
    puVar13 = param_2;
  }
  else {
    lVar12 = (long)puVar11 - (long)param_3;
    lVar10 = (lVar12 >> 4) * -0x2353b860c950d10f;
    if (0 < lVar10) {
      puVar13 = param_3 + 0x422;
      puVar11 = param_2;
      do {
        uVar2 = *(undefined4 *)((long)puVar13 + -0x2104);
        uVar3 = *(undefined4 *)(puVar13 + -0x420);
        *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar13 + -0x421);
        *(undefined4 *)((long)puVar11 + 0xc) = uVar2;
        *(undefined4 *)(puVar11 + 2) = uVar3;
        *(undefined4 *)((long)puVar11 + 0x14) = *(undefined4 *)((long)puVar13 + -0x20fc);
        *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(puVar13 + -0x41f);
        *(undefined1 *)((long)puVar11 + 0x1c) = *(undefined1 *)((long)puVar13 + -0x20f4);
        *(undefined1 *)((long)puVar11 + 0x1d) = *(undefined1 *)((long)puVar13 + -0x20f3);
        *(undefined4 *)(puVar11 + 4) = *(undefined4 *)(puVar13 + -0x41e);
        *(undefined4 *)((long)puVar11 + 0x24) = *(undefined4 *)((long)puVar13 + -0x20ec);
        *(undefined4 *)(puVar11 + 5) = *(undefined4 *)(puVar13 + -0x41d);
        *(undefined4 *)((long)puVar11 + 0x2c) = *(undefined4 *)((long)puVar13 + -0x20e4);
        puVar11[6] = puVar13[-0x41c];
        puVar11[7] = puVar13[-0x41b];
        puVar11[8] = puVar13[-0x41a];
        puVar11[9] = puVar13[-0x419];
        puVar11[10] = puVar13[-0x418];
        puVar11[0xb] = puVar13[-0x417];
        puVar11[0xc] = puVar13[-0x416];
        puVar11[0xd] = puVar13[-0x415];
        uVar4 = puVar13[-0x413];
        puVar11[0xe] = puVar13[-0x414];
        puVar11[0xf] = uVar4;
        uVar4 = puVar13[-0x411];
        puVar11[0x10] = puVar13[-0x412];
        puVar11[0x11] = uVar4;
        uVar4 = puVar13[-0x40f];
        puVar11[0x12] = puVar13[-0x410];
        puVar11[0x13] = uVar4;
        uVar4 = puVar13[-0x40d];
        puVar11[0x14] = puVar13[-0x40e];
        puVar11[0x15] = uVar4;
        uVar4 = puVar13[-0x40b];
        puVar11[0x16] = puVar13[-0x40c];
        puVar11[0x17] = uVar4;
        uVar4 = puVar13[-0x409];
        puVar11[0x18] = puVar13[-0x40a];
        puVar11[0x19] = uVar4;
        uVar4 = puVar13[-0x407];
        puVar11[0x1a] = puVar13[-0x408];
        puVar11[0x1b] = uVar4;
        puVar11[0x1c] = puVar13[-0x406];
        puVar11[0x403] = puVar13[-0x1f];
        lVar12 = (long)puVar11 + (0xe0 - (long)((ulong)(puVar11 + 0x1d) & 0xfffffffffffffff8));
        puVar8 = (undefined8 *)((long)puVar13 + (-0x2030 - lVar12));
        puVar9 = (undefined8 *)((ulong)(puVar11 + 0x1d) & 0xfffffffffffffff8);
        for (uVar7 = (ulong)((int)lVar12 + 8000U >> 3); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar11[0x404] = puVar13[-0x1e];
        uVar2 = *(undefined4 *)((long)puVar13 + -0xe4);
        *(undefined4 *)(puVar11 + 0x405) = *(undefined4 *)(puVar13 + -0x1d);
        *(undefined4 *)((long)puVar11 + 0x202c) = uVar2;
        uVar4 = puVar13[-0x19];
        uVar5 = puVar13[-0x1b];
        uVar6 = puVar13[-0x1a];
        *(undefined4 *)(puVar11 + 0x406) = *(undefined4 *)(puVar13 + -0x1c);
        uVar2 = *(undefined4 *)((long)puVar13 + -0xdc);
        puVar11[0x409] = uVar4;
        uVar4 = puVar13[-0x18];
        *(undefined4 *)((long)puVar11 + 0x2034) = uVar2;
        puVar11[0x407] = uVar5;
        puVar11[0x408] = uVar6;
        uVar2 = *(undefined4 *)((long)puVar13 + -0xb4);
        puVar9 = puVar13 + 0x422;
        puVar11[0x40a] = uVar4;
        uVar1 = *(undefined1 *)(puVar13 + -0x17);
        *(undefined4 *)((long)puVar11 + 0x205c) = uVar2;
        *(undefined1 *)(puVar11 + 0x40b) = uVar1;
        *(undefined4 *)(puVar11 + 0x40c) = *(undefined4 *)(puVar13 + -0x16);
        *(undefined4 *)((long)puVar11 + 0x2064) = *(undefined4 *)((long)puVar13 + -0xac);
        uVar2 = *(undefined4 *)((long)puVar13 + -0xa4);
        *(undefined4 *)(puVar11 + 0x40d) = *(undefined4 *)(puVar13 + -0x15);
        *(undefined4 *)((long)puVar11 + 0x206c) = uVar2;
        puVar11[0x40e] = puVar13[-0x14];
        puVar11[0x421] = puVar13[-1];
        lVar12 = (long)puVar11 + (0x2070 - (long)((ulong)(puVar11 + 0x40f) & 0xfffffffffffffff8));
        puVar13 = (undefined8 *)((long)puVar13 + (-0xa0 - lVar12));
        puVar8 = (undefined8 *)((ulong)(puVar11 + 0x40f) & 0xfffffffffffffff8);
        for (uVar7 = (ulong)((int)lVar12 + 0xa0U >> 3); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar8 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar13 = puVar9;
        puVar11 = puVar11 + 0x422;
      } while (puVar9 != param_3 + (lVar10 + 1) * 0x422);
      puVar11 = *(undefined8 **)(this + 8);
      lVar12 = (long)puVar11 - (long)param_3;
    }
    puVar13 = (undefined8 *)(lVar12 + (long)param_2);
    if (puVar13 == puVar11) goto LAB_00f26145;
  }
  puVar8 = puVar13;
  do {
    puVar9 = puVar8 + 0x422;
    (**(code **)*puVar8)(puVar8);
    puVar8 = puVar9;
  } while (puVar9 != puVar11);
LAB_00f26145:
  *(undefined8 **)(this + 8) = puVar13;
  return param_2;
}

