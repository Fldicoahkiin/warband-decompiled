// Multiplayer_data::activate_player(unsigned long long const&, unsigned char const*, int const&, int const&, int const&, long long const&, rglString const&, unsigned int const&, int const&, unsigned long long*, unsigned int, unsigned int)  macOS 0x100a22dfc

undefined8
FUN_100a22dfc(undefined8 param_1,long param_2,int param_3,int *param_4,int *param_5,
             undefined8 *param_6,undefined8 param_7,undefined4 *param_8,undefined4 *param_9,
             long param_10,undefined4 param_11,undefined4 param_12)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  
  iVar7 = *param_5;
  if ((iVar7 == 3) ||
     (((iVar6 = DAT_101846ed0, iVar7 == 2 || (iVar6 = DAT_101846ecc, iVar7 == 1)) &&
      (DAT_101846ec4 < iVar6)))) {
    lVar10 = (long)*param_4;
    lVar12 = lVar10 * 0x103c8;
    *(undefined8 *)(&DAT_101856ae0 + lVar12) = param_1;
    *(int *)(&DAT_1018572e8 + lVar12) = param_3;
    if (0 < param_3) {
      lVar11 = 0;
      do {
        (&DAT_101856ae8)[lVar11 + lVar12] = *(undefined1 *)(param_2 + lVar11);
        lVar11 = lVar11 + 1;
      } while (lVar11 < *(int *)(&DAT_1018572e8 + lVar12));
    }
    FUN_100909fc8(&DAT_101846f28 + lVar10 * 0x40f2,2);
    uVar13 = FUN_100906ccc(5);
    (&DAT_101846f40)[lVar10 * 0x2079] = uVar13;
    (&DAT_101846f48)[lVar12] = 0;
    *(int *)(&DAT_1018560d8 + lVar12) = *param_5;
    *(undefined8 *)(&DAT_101846f60 + lVar12) = *param_6;
    *(undefined8 *)(&DAT_101846f68 + lVar12) = 0xc08f400000000000;
    (&DAT_101846f70)[lVar12] = 0;
    FUN_100ab1816(&DAT_1018560e0 + lVar10 * 0x40f2,param_7);
    FUN_100ab1816(&DAT_101856178 + lVar10 * 0x40f2,&DAT_1018560e0 + lVar10 * 0x40f2);
    iVar7 = *(int *)((long)&DAT_101856188 + lVar12 + 4);
    if (0 < iVar7) {
      lVar11 = 0;
      do {
        cVar4 = *(char *)((&DAT_101856180)[lVar10 * 0x2079] + lVar11);
        if ((byte)(cVar4 + 0xbfU) < 0x1a) {
          *(char *)((&DAT_101856180)[lVar10 * 0x2079] + lVar11) = cVar4 + ' ';
          iVar7 = *(int *)((long)&DAT_101856188 + lVar12 + 4);
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < iVar7);
    }
    (&DAT_101856210)[lVar10 * 0x40f2] = *param_8;
    *(undefined4 *)(&DAT_101856214 + lVar12) = *param_9;
    lVar11 = 0;
    do {
      *(undefined8 *)(&DAT_101856218 + lVar11 * 8 + lVar12) = *(undefined8 *)(param_10 + lVar11 * 8)
      ;
      lVar11 = lVar11 + 1;
    } while (lVar11 != 4);
    *(undefined4 *)(&DAT_101856238 + lVar12) = param_11;
    *(undefined4 *)(&DAT_10185623c + lVar12) = param_12;
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    uVar8 = DAT_1012c4b10 >> 0x10 & 0x3ff;
    (&DAT_10185647c)[lVar10 * 0x40f2] = uVar8;
    (&DAT_101856478)[lVar10 * 0x40f2] = uVar8;
    lVar12 = 0;
    do {
      plVar3 = &DAT_101856260 + lVar10 * 0x2079 + lVar12 * 3;
      lVar11 = plVar3[-1];
      lVar5 = *plVar3;
      while (lVar5 != lVar11) {
        puVar1 = (undefined8 *)(lVar5 + -0xb0);
        lVar2 = lVar5 + -200;
        pvVar9 = (void *)(lVar5 + -0xa0);
        lVar5 = lVar2;
        if (pvVar9 != (void *)*puVar1) {
          _free((void *)*puVar1);
        }
      }
      *plVar3 = lVar11;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 2);
    (&DAT_101856248)[lVar10 * 0x2079] = (&DAT_101856240)[lVar10 * 0x2079];
    FUN_10093e38e(DAT_1018450c8 + 0xa6e8 + (long)*param_4 * 0x20);
    uVar13 = 1;
  }
  else {
    uVar13 = 0;
  }
  return uVar13;
}

