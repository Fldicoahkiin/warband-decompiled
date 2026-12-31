// Network_manager::reset_network()  Windows 0x47ea90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0047ea90(int param_1)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar7;
  undefined1 local_21;
  undefined8 local_20;
  int local_14;
  double local_10;
  
  local_14 = param_1 + 0x5c;
  FUN_0046b610(1);
  bVar1 = false;
  if ((DAT_00dd8048 == 1) && (DAT_00dd9cf8 == '\0')) {
    if (DAT_00dd9df0 == 0) goto LAB_0047ebff;
    local_20 = (double)((ulonglong)local_20._4_4_ << 0x20);
    FUN_0047a880(&local_20);
  }
  else {
    iVar3 = 1;
    local_20 = (double)CONCAT44(local_20._4_4_,1);
    do {
      if ((&DAT_00dd9df0)[iVar3 * 0x4084] != 0) {
        FUN_0047a880(&local_20);
        bVar1 = true;
        iVar3 = (int)local_20;
      }
      iVar3 = iVar3 + 1;
      local_20 = (double)CONCAT44(local_20._4_4_,iVar3);
    } while (iVar3 < 0xfa);
    if (!bVar1) goto LAB_0047ebff;
  }
  fVar6 = (float10)FUN_0040e890(5);
  local_20 = (double)fVar6;
  local_10 = (double)(fVar6 + (float10)1.5);
  do {
    local_21 = 0;
    FUN_0046e970(DAT_0087c36c,&local_21);
    if (DAT_00dd8048 == 1) {
      local_21 = 0;
      FUN_00474230(&local_21);
      FUN_0046fa30();
    }
    else {
      FUN_004907a0();
      FUN_0048e6f0();
      FUN_0048dcd0();
    }
    Sleep(0x28);
    fVar6 = (float10)FUN_0040e890(5);
    local_20 = (double)CONCAT44(local_20._4_4_,(float)(fVar6 - (float10)local_20));
    lVar7 = FUN_006248a6();
    _DAT_008613a8 = (float)extraout_ST0;
    lVar2 = lVar7 + CONCAT44(DAT_008b84cc,DAT_008b84c8);
    DAT_008b84c8 = (undefined4)lVar2;
    local_20 = (double)extraout_ST1;
    DAT_008b84cc = (undefined4)((ulonglong)lVar2 >> 0x20);
    _DAT_008b84f0 = lVar7;
    fVar6 = (float10)FUN_0040e890(5);
  } while (fVar6 < (float10)local_10);
LAB_0047ebff:
  FUN_00497760(*(undefined4 *)(param_1 + 0x8c));
  puVar5 = &DAT_00dd9df0;
  do {
    FUN_0048b100();
    puVar5 = puVar5 + 0x4084;
  } while ((int)puVar5 < 0x1d9a190);
  _DAT_00dd9d90 = 0;
  DAT_00dd9d94 = 0;
  DAT_00dd9d8c = 0xffffffff;
  *(undefined8 *)(param_1 + 0x110) = 0xbff0000000000000;
  *(undefined1 *)(param_1 + 0x264) = 0;
  *(undefined1 *)(param_1 + 0x118) = 0;
  FUN_0048b840();
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  iVar3 = SteamGameServer();
  if (iVar3 != 0) {
    SteamGameServer_Shutdown();
  }
  iVar3 = SteamUser();
  if ((iVar3 != 0) && (DAT_01d9add8 != '\0')) {
    piVar4 = (int *)SteamUser();
    (**(code **)(*piVar4 + 0x10))
              ((DAT_01d9addc << 0x10 | DAT_01d9addc & 0xff00) << 8 | DAT_01d9addc >> 8 & 0xff00 |
               DAT_01d9addc >> 0x18,DAT_01d9ade0);
    DAT_01d9add8 = '\0';
  }
  FUN_0046b630(1);
  return;
}

