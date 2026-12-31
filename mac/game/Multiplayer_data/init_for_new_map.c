// Multiplayer_data::init_for_new_map()  macOS 0x100a226c6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a226c6(void)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  lVar6 = 0;
  do {
    FUN_100909e4c(&DAT_101846f28 + lVar6 * 0x40f2);
    lVar3 = (&DAT_101856258)[lVar6 * 0x2079];
    lVar4 = (&DAT_101856260)[lVar6 * 0x2079];
    while (lVar4 != lVar3) {
      puVar1 = (undefined8 *)(lVar4 + -0xb0);
      lVar2 = lVar4 + -200;
      pvVar5 = (void *)(lVar4 + -0xa0);
      lVar4 = lVar2;
      if (pvVar5 != (void *)*puVar1) {
        _free((void *)*puVar1);
      }
    }
    (&DAT_101856260)[lVar6 * 0x2079] = lVar3;
    (&DAT_101856248)[lVar6 * 0x2079] = (&DAT_101856240)[lVar6 * 0x2079];
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0xfa);
  DAT_1028220d8 = DAT_1028220d0;
  DAT_102822108 = DAT_102822100;
  lVar6 = -0x50;
  do {
    *(undefined4 *)(lVar6 + 0x101846f34) = 0xffffffff;
    *(undefined8 *)(lVar6 + 0x101846f2c) = 0;
    *(undefined8 *)(lVar6 + 0x101846f24) = 0;
    lVar6 = lVar6 + 0x14;
  } while (lVar6 != 0);
  DAT_101846ee4 = DAT_102822098;
  DAT_101846ef8 = DAT_10282209c;
  _DAT_102822078 = _DAT_10282208c;
  DAT_102822088 = DAT_102822094;
  DAT_1028220a0 = 0;
  return;
}

