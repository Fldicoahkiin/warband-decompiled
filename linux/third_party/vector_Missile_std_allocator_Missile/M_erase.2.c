// std::vector<Missile, std::allocator<Missile>>::_M_erase(__gnu_cxx::__normal_iterator<Missile*, std::vector<Missile, std::allocator<Missile>>>)  Linux 0x100c4a0

/* std::vector<Missile, std::allocator<Missile> >::_M_erase(__gnu_cxx::__normal_iterator<Missile*,
   std::vector<Missile, std::allocator<Missile> > >) */

long __thiscall
std::vector<Missile,std::allocator<Missile>>::_M_erase
          (vector<Missile,std::allocator<Missile>> *this,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  
  lVar1 = *(long *)(this + 8);
  lVar4 = param_2 + 0x2110;
  if (lVar1 != lVar4) {
    lVar8 = (lVar1 - lVar4 >> 4) * -0x2353b860c950d10f;
    if (0 < lVar8) {
      do {
        *(undefined4 *)(lVar4 + -0x2100) = *(undefined4 *)(lVar4 + 0x10);
        *(undefined4 *)(lVar4 + -0x2108) = *(undefined4 *)(lVar4 + 8);
        *(undefined4 *)(lVar4 + -0x2104) = *(undefined4 *)(lVar4 + 0xc);
        *(undefined4 *)(lVar4 + -0x20fc) = *(undefined4 *)(lVar4 + 0x14);
        *(undefined4 *)(lVar4 + -0x20f8) = *(undefined4 *)(lVar4 + 0x18);
        *(undefined1 *)(lVar4 + -0x20f4) = *(undefined1 *)(lVar4 + 0x1c);
        *(undefined1 *)(lVar4 + -0x20f3) = *(undefined1 *)(lVar4 + 0x1d);
        *(undefined4 *)(lVar4 + -0x20f0) = *(undefined4 *)(lVar4 + 0x20);
        *(undefined4 *)(lVar4 + -0x20ec) = *(undefined4 *)(lVar4 + 0x24);
        *(undefined4 *)(lVar4 + -0x20e8) = *(undefined4 *)(lVar4 + 0x28);
        *(undefined4 *)(lVar4 + -0x20e4) = *(undefined4 *)(lVar4 + 0x2c);
        *(undefined8 *)(lVar4 + -0x20e0) = *(undefined8 *)(lVar4 + 0x30);
        *(undefined8 *)(lVar4 + -0x20d8) = *(undefined8 *)(lVar4 + 0x38);
        *(undefined8 *)(lVar4 + -0x20d0) = *(undefined8 *)(lVar4 + 0x40);
        *(undefined8 *)(lVar4 + -0x20c8) = *(undefined8 *)(lVar4 + 0x48);
        *(undefined8 *)(lVar4 + -0x20c0) = *(undefined8 *)(lVar4 + 0x50);
        *(undefined8 *)(lVar4 + -0x20b8) = *(undefined8 *)(lVar4 + 0x58);
        *(undefined8 *)(lVar4 + -0x20a0) = *(undefined8 *)(lVar4 + 0x70);
        *(undefined8 *)(lVar4 + -0x2098) = *(undefined8 *)(lVar4 + 0x78);
        *(undefined8 *)(lVar4 + -0x20b0) = *(undefined8 *)(lVar4 + 0x60);
        *(undefined8 *)(lVar4 + -0x2090) = *(undefined8 *)(lVar4 + 0x80);
        *(undefined8 *)(lVar4 + -0x2088) = *(undefined8 *)(lVar4 + 0x88);
        *(undefined8 *)(lVar4 + -0x20a8) = *(undefined8 *)(lVar4 + 0x68);
        *(undefined8 *)(lVar4 + -0x2080) = *(undefined8 *)(lVar4 + 0x90);
        *(undefined8 *)(lVar4 + -0x2078) = *(undefined8 *)(lVar4 + 0x98);
        *(undefined8 *)(lVar4 + -0x2070) = *(undefined8 *)(lVar4 + 0xa0);
        *(undefined8 *)(lVar4 + -0x2068) = *(undefined8 *)(lVar4 + 0xa8);
        *(undefined8 *)(lVar4 + -0x2060) = *(undefined8 *)(lVar4 + 0xb0);
        *(undefined8 *)(lVar4 + -0x2058) = *(undefined8 *)(lVar4 + 0xb8);
        *(undefined8 *)(lVar4 + -0x2050) = *(undefined8 *)(lVar4 + 0xc0);
        *(undefined8 *)(lVar4 + -0x2048) = *(undefined8 *)(lVar4 + 200);
        *(undefined8 *)(lVar4 + -0x2040) = *(undefined8 *)(lVar4 + 0xd0);
        *(undefined8 *)(lVar4 + -0x2038) = *(undefined8 *)(lVar4 + 0xd8);
        *(undefined8 *)(lVar4 + -0x2030) = *(undefined8 *)(lVar4 + 0xe0);
        *(undefined8 *)(lVar4 + -0xf8) = *(undefined8 *)(lVar4 + 0x2018);
        puVar7 = (undefined8 *)(lVar4 - 0x2028U & 0xfffffffffffffff8);
        lVar2 = (lVar4 + -0x2030) - (long)puVar7;
        puVar6 = (undefined8 *)((lVar4 + 0xe0) - lVar2);
        for (uVar3 = (ulong)((int)lVar2 + 8000U >> 3); uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined8 *)(lVar4 + -0xf0) = *(undefined8 *)(lVar4 + 0x2020);
        *(undefined8 *)(lVar4 + -0xd8) = *(undefined8 *)(lVar4 + 0x2038);
        *(undefined8 *)(lVar4 + -0xd0) = *(undefined8 *)(lVar4 + 0x2040);
        *(undefined4 *)(lVar4 + -0xe4) = *(undefined4 *)(lVar4 + 0x202c);
        *(undefined4 *)(lVar4 + -0xe8) = *(undefined4 *)(lVar4 + 0x2028);
        *(undefined4 *)(lVar4 + -0xe0) = *(undefined4 *)(lVar4 + 0x2030);
        *(undefined8 *)(lVar4 + -200) = *(undefined8 *)(lVar4 + 0x2048);
        *(undefined4 *)(lVar4 + -0xdc) = *(undefined4 *)(lVar4 + 0x2034);
        *(undefined8 *)(lVar4 + -0xc0) = *(undefined8 *)(lVar4 + 0x2050);
        *(undefined4 *)(lVar4 + -0xb4) = *(undefined4 *)(lVar4 + 0x205c);
        *(undefined1 *)(lVar4 + -0xb8) = *(undefined1 *)(lVar4 + 0x2058);
        *(undefined4 *)(lVar4 + -0xb0) = *(undefined4 *)(lVar4 + 0x2060);
        *(undefined4 *)(lVar4 + -0xac) = *(undefined4 *)(lVar4 + 0x2064);
        *(undefined4 *)(lVar4 + -0xa8) = *(undefined4 *)(lVar4 + 0x2068);
        *(undefined8 *)(lVar4 + -0xa0) = *(undefined8 *)(lVar4 + 0x2070);
        *(undefined4 *)(lVar4 + -0xa4) = *(undefined4 *)(lVar4 + 0x206c);
        lVar5 = lVar4 + 0x2110;
        *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + 0x2108);
        puVar7 = (undefined8 *)(lVar4 - 0x98U & 0xfffffffffffffff8);
        lVar2 = (lVar4 + -0xa0) - (long)puVar7;
        puVar6 = (undefined8 *)((lVar4 + 0x2070) - lVar2);
        for (uVar3 = (ulong)((int)lVar2 + 0xa0U >> 3); uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        lVar4 = lVar5;
      } while (lVar5 != (lVar8 + 1) * 0x2110 + param_2);
    }
  }
  *(long *)(this + 8) = lVar1 + -0x2110;
  (*(code *)**(undefined8 **)(lVar1 + -0x2110))();
  return param_2;
}

