// Meta_mission::apply_mission_result(int, int)  macOS 0x10093a670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10093a670(uint param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  
  iVar2 = DAT_1018450fc;
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((param_1 & 3) != 0) {
    DAT_101845100 = '\x01';
  }
  if ((param_1 & 4) != 0) {
    DAT_10184511c._0_1_ = (byte)DAT_10184511c | 1;
  }
  if ((param_1 & 0x10) != 0) {
    FUN_1009494ec(&DAT_1018450e0,0);
  }
  if ((param_1 & 0x20) != 0) {
    FUN_1009494ec(&DAT_1018450e0,1);
  }
  if ((param_1 & 0x1000) == 0) {
    if ((param_1 & 0x2000) != 0) {
      DAT_1018450f0 = DAT_1018450f0 | 4;
    }
  }
  else {
    DAT_1018450f0 = DAT_1018450f0 & 0xfffffffb;
  }
  if ((param_1 & 0x4000) == 0) {
    if ((short)param_1 < 0) {
      DAT_1018450f0 = DAT_1018450f0 | 8;
    }
  }
  else {
    DAT_1018450f0 = DAT_1018450f0 & 0xfffffff7;
  }
  if ((param_1 & 0x40) != 0) {
    DAT_1018450f0 = DAT_1018450f0 | 0xa0;
    DAT_1018453a8 = '\x01';
  }
  if ((DAT_1018450f4 - 3U < 2) && ((DAT_1018450f0 & 0x10) == 0)) {
    uVar3 = param_1 >> 8 & 0xf;
    uVar7 = 8 - uVar3;
    if (uVar3 < 9) {
      uVar7 = uVar3;
    }
    iVar4 = FUN_10094953c(DAT_1018450c0,*(undefined4 *)(DAT_1018450c0 + 0x738),
                          (&DAT_1018450e0)[DAT_101845218],(&DAT_1018450e0)[1 - (long)DAT_101845218])
    ;
    DAT_1018450fc = iVar4 + uVar7;
    FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    iVar4 = FUN_10090e124(DAT_1018450c0 + 0x870,(&DAT_1018450e0)[DAT_101845218]);
    if (iVar4 != 0) {
      FUN_100909698(DAT_1018450c0 + 0x870,(&DAT_1018450e0)[DAT_101845218]);
    }
    if ((DAT_1018450f4 == 4) &&
       (iVar4 = FUN_10090e124(DAT_1018450c0 + 0x870,(&DAT_1018450e0)[1 - (long)DAT_101845218]),
       iVar4 != 0)) {
      FUN_100909698(DAT_1018450c0 + 0x870,(&DAT_1018450e0)[1 - (long)DAT_101845218]);
    }
    if (6 < DAT_1018450fc) {
      DAT_1018450fc = 6;
    }
    _DAT_10184535c = DAT_1018450fc - iVar2;
    lVar5 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    if (0 < *(int *)(lVar5 + 0x278)) {
      lVar5 = 0;
      do {
        FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
        lVar5 = lVar5 + 1;
        lVar6 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
      } while (lVar5 < *(int *)(lVar6 + 0x278));
    }
    FUN_100912f86(DAT_1018450c0,(&DAT_1018450e0)[DAT_101845218]);
    if (DAT_1018450f4 == 4) {
      FUN_100912f86(DAT_1018450c0,(&DAT_1018450e0)[1 - (long)DAT_101845218]);
    }
    if ((((char)DAT_1018450f0 < '\0') || (DAT_1018453a8 != '\0')) &&
       (((param_1 & 0x2000000) != 0 || (DAT_1018453a4 < 1)))) {
      _DAT_101845244 = 0x143;
      _DAT_1018450f8 = 1;
      DAT_101845100 = '\x01';
    }
  }
  FUN_10090e1e2(DAT_1018450c0,*(undefined4 *)(DAT_1018450c0 + 0x738));
  if (-1 < DAT_1018450e0) {
    FUN_10090e1e2(DAT_1018450c0);
  }
  if (-1 < DAT_1018450e4) {
    FUN_10090e1e2(DAT_1018450c0);
  }
  if ((DAT_101845100 != '\0') && (DAT_101845101 == '\0')) {
    DAT_101845101 = '\x01';
    DAT_10184511c._1_1_ = DAT_10184511c._1_1_ | 2;
    *(undefined1 *)(DAT_1018450c0 + 0x141c4) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

