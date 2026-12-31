// directx_thread_step_inner(void*)  Windows 0x5fb240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005fb240(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char local_e5;
  undefined4 local_e4;
  float fStack_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [3];
  int iStack_84;
  
  local_dc = CONCAT31(local_dc._1_3_,DAT_008613dd);
  local_e5 = param_1 == 0;
  FUN_0046b610(DAT_008613dd);
  iVar7 = (DAT_02dab800 - DAT_02dab7fc) / 0xa0;
  if (iVar7 != 0) {
    iVar6 = 0;
    do {
      FUN_005fb000(iVar6 + DAT_02dab7fc,&local_e5);
      iVar6 = iVar6 + 0xa0;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  FUN_00596ba0(&local_e4,DAT_02dab7fc,DAT_02dab800);
  FUN_0046b630(local_dc);
  if ((((DAT_00a6ed00 == (int *)0x0) || (DAT_00a6eee8 == 0)) || (DAT_02dab820 != '\0')) ||
     ((local_e5 == '\0' || (DAT_02dab821 != '\0')))) {
    return 0;
  }
  iVar7 = FUN_004326b0(0xa6ec00);
  if (-1 < iVar7) {
    _DAT_00a633a0 = _DAT_00a633a0 + 1;
    FUN_00586c60();
    local_c8 = 0;
    local_d0 = DAT_0086cd80;
    local_c4 = 0x3f800000;
    local_cc = DAT_0086cd84;
    local_d8 = 0;
    local_d4 = 0;
    (**(code **)(*DAT_00a6ed00 + 0xbc))(DAT_00a6ed00,&local_d8);
    uVar5 = 2;
    if ((DAT_008613dd != '\0') && (0 < DAT_00a6e0c0)) {
      uVar5 = 3;
    }
    (**(code **)(*DAT_00a6ed00 + 0xac))(DAT_00a6ed00,0,0,uVar5,0,0x3f800000,0);
    cVar1 = FUN_004313c0(0);
    if (((cVar1 != '\0') && (DAT_00861994 != 0)) && (iVar7 = FUN_004326b0(0xa6ec00), -1 < iVar7)) {
      uStack_98 = 0;
      uStack_9c = DAT_0086cd84;
      uStack_94 = 0x3f800000;
      uStack_a8 = 0;
      uStack_a4 = 0;
      uStack_a0 = DAT_0086cd80;
      (**(code **)(*DAT_00a6ed00 + 0xbc))(DAT_00a6ed00,&uStack_a8);
      local_e4 = 0x40000000;
      FUN_0040c2d0(&local_e4,0,0xffffff00,&DAT_02dabafe,0);
      if ((DAT_008619ac != 0) || (DAT_008619a4 != 0)) {
        if ((_DAT_02dabe60 & 1) == 0) {
          _DAT_02dabe60 = _DAT_02dabe60 | 1;
          FUN_00452e40((undefined4 *)&DAT_02dabdd0);
          _atexit(FUN_007bd5b0);
        }
        FUN_004043f0(&DAT_02dab7e0,DAT_008613dd);
        puVar2 = (undefined4 *)&DAT_0086170c;
        if (DAT_008613dd == '\0') {
          puVar2 = (undefined4 *)&DAT_008615d4;
        }
        FUN_00452fb0(&DAT_02dabdd0,puVar2);
        FUN_0046b630(local_dc);
        iVar6 = DAT_02dabddc;
        uStack_b0 = 0;
        uStack_ac = 0x3f800000;
        uStack_b4 = DAT_0086cd84;
        uStack_c0 = 0;
        uStack_bc = 0;
        uStack_b8 = DAT_0086cd80;
        (**(code **)(*DAT_00a6ed00 + 0xbc))(DAT_00a6ed00,&uStack_c0);
        fStack_e0 = 40.0;
        FUN_00452e40(auStack_90);
        iVar7 = 0;
        if (0 < iVar6) {
          do {
            pcVar3 = (char *)FUN_00452f50(iVar7);
            if ((*pcVar3 == ';') || (pcVar3 = (char *)FUN_00452f50(iVar7), *pcVar3 == '\n')) {
              if (0 < iStack_84) {
                uVar8 = 0;
                uVar5 = FUN_00452f30(0);
                FUN_0040c2d0(&local_e4,fStack_e0,0xff64ff64,uVar5,uVar8);
                FUN_00453000(&DAT_007c0dd8);
              }
              fStack_e0 = fStack_e0 + 12.0;
              local_e4 = 0x40000000;
            }
            else {
              pcVar3 = (char *)FUN_00452f50(iVar7);
              if (((*pcVar3 == '<') && (pcVar3 = (char *)FUN_00452f50(iVar7 + 1), *pcVar3 == 'c'))
                 && (pcVar3 = (char *)FUN_00452f50(iVar7 + 2), *pcVar3 == ':')) {
                if (0 < iStack_84) {
                  uVar8 = 0;
                  uVar5 = FUN_00452f30(0);
                  FUN_0040c2d0(&local_e4,fStack_e0,0xff64ff64,uVar5,uVar8);
                  FUN_00453000(&DAT_007c0dd8);
                }
                uVar5 = 0xff64ff64;
                puVar4 = (undefined1 *)FUN_00452f50(iVar7 + 4);
                switch(*puVar4) {
                case 0x62:
                  uVar5 = 0xff0000ff;
                  break;
                case 0x67:
                  uVar5 = 0xff00ff00;
                  break;
                case 0x72:
                  uVar5 = 0xffff0000;
                  break;
                case 0x79:
                  uVar5 = 0xffc8c800;
                }
                iVar7 = iVar7 + 5;
                while ((iVar7 < iVar6 && (pcVar3 = (char *)FUN_00452f50(iVar7), *pcVar3 != '>'))) {
                  pcVar3 = (char *)FUN_00452f50(iVar7);
                  if ((*pcVar3 == ';') || (pcVar3 = (char *)FUN_00452f50(iVar7), *pcVar3 == '\n')) {
                    if (0 < iStack_84) {
                      uVar9 = 0;
                      uVar8 = FUN_00452f30(0);
                      FUN_0040c2d0(&local_e4,fStack_e0,uVar5,uVar8,uVar9);
                      FUN_00453000(&DAT_007c0dd8);
                    }
                    fStack_e0 = fStack_e0 + 12.0;
                    local_e4 = 0x40000000;
                  }
                  else {
                    puVar4 = (undefined1 *)FUN_00452f50(iVar7);
                    FUN_00453220(*puVar4);
                  }
                  iVar7 = iVar7 + 1;
                }
                if (0 < iStack_84) {
                  uVar9 = 0;
                  uVar8 = FUN_00452f30(0);
                  FUN_0040c2d0(&local_e4,fStack_e0,uVar5,uVar8,uVar9);
                  FUN_00453000(&DAT_007c0dd8);
                }
              }
              else {
                puVar4 = (undefined1 *)FUN_00452f50(iVar7);
                FUN_00453220(*puVar4);
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar6);
        }
        if (0 < iStack_84) {
          uVar8 = 0;
          uVar5 = FUN_00452f30(0);
          FUN_0040c2d0(&local_e4,fStack_e0,0xff64ff64,uVar5,uVar8);
        }
        FUN_00452ed0();
      }
      if (DAT_008b8270 == 0) {
        FUN_0056ff20(0,0);
        FUN_0056ff20(1,0);
      }
      FUN_004326f0();
    }
  }
  if (DAT_00a6ec04 != '\0') {
    (**(code **)(*DAT_00a6ed00 + 0xa8))(DAT_00a6ed00);
    DAT_00a6ec04 = '\0';
  }
  iVar7 = (**(code **)(*DAT_00a6ed00 + 0x44))(DAT_00a6ed00,0,0,0,0);
  if (iVar7 == -0x7789f798) {
    Sleep(1);
    DAT_02dab820 = '\x01';
  }
  return 1;
}

