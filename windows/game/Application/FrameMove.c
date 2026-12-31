// Application::FrameMove()  Windows 0x5bcc10

/* WARNING: Removing unreachable block (ram,0x005bcf01) */
/* WARNING: Removing unreachable block (ram,0x005bce40) */
/* WARNING: Removing unreachable block (ram,0x005bcfd5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005bcc10(double *param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  char unaff_DI;
  float10 extraout_ST0;
  undefined1 local_5;
  float local_4;
  
  FUN_00455b40();
  lVar1 = CONCAT44(_DAT_008b84f4,_DAT_008b84f0);
  local_4 = (float)*param_1;
  if (0.1 < local_4) {
    local_4 = 0.1;
  }
  _DAT_02dabd04 = local_4;
  if (DAT_008b829c != 0) {
    *(undefined4 *)(DAT_008b829c + 0x2c) = 0x31;
    _DAT_008b84f0 = FUN_006248a6();
    _DAT_008613a8 = (float)extraout_ST0;
    lVar1 = _DAT_008b84f0 + CONCAT44(DAT_008b84cc,DAT_008b84c8);
    DAT_008b84c8 = (undefined4)lVar1;
    DAT_008b84cc = (undefined4)((ulonglong)lVar1 >> 0x20);
    DAT_00870bf4 = DAT_008b82ac;
    DAT_008b82ac = 0xffffffff;
    *(undefined4 *)(DAT_008b829c + 0x2c) = 0x32;
    FUN_00595160((float)extraout_ST0);
    *(undefined4 *)(DAT_008b829c + 0x2c) = 0x33;
    FUN_0053ddd0(local_4);
    FUN_00451b40();
    *(undefined4 *)(DAT_008b829c + 0x2c) = 0x34;
    if (DAT_00dd8048 == 1) {
      local_5 = 1;
      FUN_00474230(&local_5);
    }
    *(undefined4 *)(DAT_008b829c + 0x2c) = 0x35;
    cVar2 = SteamAPI_IsSteamRunning();
    if (cVar2 == '\0') {
      FUN_00455da0("Steam not running!",unaff_DI);
    }
    iVar3 = SteamGameServer();
    if (iVar3 != 0) {
      SteamGameServer_RunCallbacks();
    }
    if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) {
      iVar3 = SteamClient();
      if (iVar3 != 0) {
        SteamAPI_RunCallbacks();
        piVar4 = (int *)SteamClient();
        (**(code **)(*piVar4 + 0x4c))();
      }
      FUN_004907a0();
      FUN_0048e6f0();
    }
    piVar4 = (int *)FUN_00407060();
    iVar3 = *piVar4;
    *(undefined4 *)(DAT_008b829c + 0x2c) = 0x36;
    FUN_005bb890();
    FUN_00575930();
    (**(code **)(*(int *)(&DAT_00dd9af0)[iVar3] + 0x14))(local_4);
    *(undefined4 *)(DAT_008b829c + 0x2c) = 0x37;
    FUN_0046b610(1);
    uVar6 = 0;
    iVar3 = DAT_01d9a4fc;
    iVar5 = DAT_01d9a500;
    if (DAT_01d9a500 - DAT_01d9a4fc >> 2 != 0) {
      do {
        if ((&DAT_00dd9df0)[*(int *)(iVar3 + uVar6 * 4) * 0x4084] != 0) {
          FUN_0047a950(iVar3 + uVar6 * 4);
          iVar3 = DAT_01d9a4fc;
          iVar5 = DAT_01d9a500;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(iVar5 - iVar3 >> 2));
    }
    if (iVar3 != iVar5) {
      DAT_01d9a500 = iVar3;
    }
    FUN_0046b630(1);
    if (DAT_008b829c != 0) {
      *(undefined4 *)(DAT_008b829c + 0x2c) = 0x2e;
    }
    if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) {
      FUN_0046b610(1);
      uVar6 = 0;
      iVar3 = DAT_01d9a4ec;
      iVar5 = DAT_01d9a4f0;
      if (DAT_01d9a4f0 - DAT_01d9a4ec >> 2 != 0) {
        do {
          if ((&DAT_00dd9df0)[*(int *)(iVar3 + uVar6 * 4) * 0x4084] != 0) {
            FUN_0048c2e0(iVar3 + uVar6 * 4);
            iVar3 = DAT_01d9a4ec;
            iVar5 = DAT_01d9a4f0;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(iVar5 - iVar3 >> 2));
      }
      if (iVar3 != iVar5) {
        DAT_01d9a4f0 = iVar3;
      }
      FUN_00491da0(DAT_008b829c + 4,&DAT_00dd9df0);
      FUN_0048dcd0();
      FUN_0046b630(1);
    }
    if (DAT_008b829c != 0) {
      *(undefined4 *)(DAT_008b829c + 0x2c) = 0x2f;
    }
    if (DAT_00dd8048 == 1) {
      FUN_0046b610(1);
      uVar6 = 0;
      iVar3 = DAT_01d9a4ec;
      iVar5 = DAT_01d9a4f0;
      if (DAT_01d9a4f0 - DAT_01d9a4ec >> 2 != 0) {
        do {
          if ((&DAT_00dd9df0)[*(int *)(iVar3 + uVar6 * 4) * 0x4084] != 0) {
            FUN_0046ef90(iVar3 + uVar6 * 4);
            iVar3 = DAT_01d9a4ec;
            iVar5 = DAT_01d9a4f0;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(iVar5 - iVar3 >> 2));
      }
      if (iVar3 != iVar5) {
        DAT_01d9a4f0 = iVar3;
      }
      FUN_0046b630(1);
      FUN_0046fa30();
    }
    if (DAT_00dd8048 != 0) {
      FUN_0047ed90();
    }
    if (DAT_008b829c != 0) {
      *(undefined4 *)(DAT_008b829c + 0x2c) = 0x30;
    }
    lVar1 = _DAT_008b84f0;
    if (DAT_008e30ec != 0) {
      cVar2 = FUN_0040f1f0();
      lVar1 = _DAT_008b84f0;
      if (cVar2 != '\0') {
        FUN_0040f260();
        return;
      }
    }
  }
  _DAT_008b84f4 = (undefined4)((ulonglong)lVar1 >> 0x20);
  _DAT_008b84f0 = (undefined4)lVar1;
  return;
}

