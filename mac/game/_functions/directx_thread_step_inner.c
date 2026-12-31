// directx_thread_step_inner(void*)  macOS 0x100a00c28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a00c28(long param_1)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 ****ppppuVar5;
  uint uVar6;
  undefined4 local_470;
  undefined4 local_468;
  float local_464;
  undefined1 local_460 [8];
  undefined1 *local_458;
  undefined1 local_448 [128];
  undefined1 local_3c8 [8];
  undefined1 *local_3c0;
  undefined1 local_3b0 [128];
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined *local_168;
  undefined8 ****local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a01462();
  if ((((DAT_10145c0b8 == 0) || (DAT_1014b2780 == 0)) || (DAT_1038398f0 != '\0')) ||
     ((param_1 != 0 || (DAT_1038398f1 != '\0')))) {
    FUN_100a453b4(DAT_103886dd8);
  }
  else {
    _DAT_1014a4f80 = _DAT_1014a4f80 + 1;
    FUN_100926c3a();
    _glViewport(0,0,DAT_10383ad98,DAT_10383ad9c);
    FUN_1008fdd52(0x3f800000,&DAT_1014b2580,0,0,0 < DAT_1014b197c | 2,0,0);
    FUN_1008f4538(&DAT_1014a4f50,0);
    if (DAT_1014651f4 != 0) {
      *DAT_1038399e0 = 0;
      _glViewport(0,0,DAT_10383ad98,DAT_10383ad9c);
      puVar2 = DAT_1038399e0;
      local_468 = 0x40000000;
      FUN_100ab16ee(local_d0,&DAT_103839976);
      if ((ulong)*puVar2 < 0x1000) {
        FUN_100ab1816(puVar2 + (ulong)*puVar2 * 0x2a + 2,local_d0);
        uVar6 = *puVar2;
        (puVar2 + (ulong)uVar6 * 0x2a + 0x28)[0] = 0x40000000;
        (puVar2 + (ulong)uVar6 * 0x2a + 0x28)[1] = 0;
        puVar2[(ulong)uVar6 * 0x2a + 0x2a] = 0xffffff00;
        *puVar2 = uVar6 + 1;
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      if (DAT_101465204 != 0 || DAT_10146520c != 0) {
        if ((DAT_103839cb8 == '\0') && (iVar3 = ___cxa_guard_acquire(&DAT_103839cb8), iVar3 != 0)) {
          DAT_103839cc8 = &DAT_103839cd8;
          _DAT_103839cd0 = 0x80;
          DAT_103839cd8 = 0;
          _DAT_103839cc0 = 0;
          ___cxa_atexit(FUN_100ab17b2,&DAT_103839cc0,0x100000000);
          ___cxa_guard_release(&DAT_103839cb8);
        }
        local_168 = &DAT_103839858;
        local_160 = (undefined8 ****)CONCAT71(local_160._1_7_,1);
        FUN_100a64712(&DAT_103839858,1);
        FUN_100ab1816(&DAT_103839cc0,&DAT_1014a4240);
        FUN_1008df9c8(&local_168);
        iVar3 = DAT_103839cd4;
        uVar6 = 0;
        _glViewport(0,0,DAT_10383ad98,DAT_10383ad9c);
        local_160 = (undefined8 ****)local_150;
        local_158 = 0x80;
        local_150[0] = 0;
        local_168 = (undefined *)((ulong)local_168 & 0xffffffff00000000);
        if (0 < iVar3) {
          local_464 = 40.0;
          do {
            puVar2 = DAT_1038399e0;
            if (DAT_103839cd4 <= uVar6) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                            "i<str_length");
            }
            cVar1 = DAT_103839cc8[uVar6];
            if (cVar1 == '\n') {
LAB_100a010e9:
              if (0 < local_158._4_4_) {
                ppppuVar5 = local_160;
                if (local_160 == (undefined8 ****)0x0) {
                  ppppuVar5 = &local_160;
                }
                FUN_100ab16ee(local_200,ppppuVar5);
                FUN_100aaad3e(local_464,puVar2,&local_468,0xff64ff64,local_200);
                if (local_1f8 != local_1e8) {
                  _free(local_1f8);
                }
                FUN_100ab186c(&local_168,"");
              }
              local_464 = local_464 + 12.0;
              local_468 = 0x40000000;
            }
            else {
              if (cVar1 == '<') {
                if (DAT_103839cd4 <= uVar6 + 1) {
                    /* WARNING: Subroutine does not return */
                  ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                                "i<str_length");
                }
                if (DAT_103839cc8[uVar6 + 1] == 'c') {
                  if (DAT_103839cd4 <= uVar6 + 2) {
                    /* WARNING: Subroutine does not return */
                    ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                                  "i<str_length");
                  }
                  if (DAT_103839cc8[uVar6 + 2] == ':') {
                    if (0 < local_158._4_4_) {
                      ppppuVar5 = local_160;
                      if (local_160 == (undefined8 ****)0x0) {
                        ppppuVar5 = &local_160;
                      }
                      FUN_100ab16ee(local_298,ppppuVar5);
                      FUN_100aaad3e(local_464,puVar2,&local_468,0xff64ff64,local_298);
                      if (local_290 != local_280) {
                        _free(local_290);
                      }
                      FUN_100ab186c(&local_168,"");
                    }
                    if (DAT_103839cd4 <= uVar6 + 4) {
                    /* WARNING: Subroutine does not return */
                      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6
                                    ,"i<str_length");
                    }
                    cVar1 = DAT_103839cc8[uVar6 + 4];
                    local_470 = 0xff64ff64;
                    if (cVar1 < 'r') {
                      if (cVar1 == 'b') {
                        local_470 = 0xff0000ff;
                      }
                      else if (cVar1 == 'g') {
                        local_470 = 0xff00ff00;
                      }
                    }
                    else if (cVar1 == 'r') {
                      local_470 = 0xffff0000;
                    }
                    else if (cVar1 == 'y') {
                      local_470 = 0xffc8c800;
                    }
                    uVar6 = uVar6 + 5;
                    uVar4 = DAT_103839cd4;
                    if ((int)uVar6 < iVar3) {
                      while( true ) {
                        puVar2 = DAT_1038399e0;
                        if (uVar4 <= uVar6) {
                    /* WARNING: Subroutine does not return */
                          ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",
                                        0xc6,"i<str_length");
                        }
                        cVar1 = DAT_103839cc8[uVar6];
                        if ((cVar1 == '\n') || (cVar1 == ';')) {
                          if (0 < local_158._4_4_) {
                            ppppuVar5 = local_160;
                            if (local_160 == (undefined8 ****)0x0) {
                              ppppuVar5 = &local_160;
                            }
                            FUN_100ab16ee(local_330,ppppuVar5);
                            FUN_100aaad3e(local_464,puVar2,&local_468,local_470,local_330);
                            if (local_328 != local_318) {
                              _free(local_328);
                            }
                            FUN_100ab186c(&local_168,"");
                          }
                          local_464 = local_464 + 12.0;
                          local_468 = 0x40000000;
                        }
                        else {
                          if (cVar1 == '>') goto LAB_100a01035;
                          FUN_100ab15ea(&local_168,local_158._4_4_ + 1);
                          *(char *)((long)local_160 + (long)local_158._4_4_) = cVar1;
                          *(undefined1 *)((long)local_160 + (long)local_158._4_4_ + 1) = 0;
                          local_158 = CONCAT44(local_158._4_4_ + 1,(undefined4)local_158);
                        }
                        if (iVar3 <= (int)(uVar6 + 1)) break;
                        uVar6 = uVar6 + 1;
                        uVar4 = DAT_103839cd4;
                      }
                      uVar6 = uVar6 + 1;
                    }
LAB_100a01035:
                    puVar2 = DAT_1038399e0;
                    if (0 < local_158._4_4_) {
                      ppppuVar5 = local_160;
                      if (local_160 == (undefined8 ****)0x0) {
                        ppppuVar5 = &local_160;
                      }
                      FUN_100ab16ee(local_3c8,ppppuVar5);
                      FUN_100aaad3e(local_464,puVar2,&local_468,local_470,local_3c8);
                      if (local_3c0 != local_3b0) {
                        _free(local_3c0);
                      }
                      FUN_100ab186c(&local_168,"");
                    }
                    goto LAB_100a012c5;
                  }
                }
              }
              else if (cVar1 == ';') goto LAB_100a010e9;
              FUN_100ab15ea(&local_168,local_158._4_4_ + 1);
              *(char *)((long)local_160 + (long)local_158._4_4_) = cVar1;
              *(undefined1 *)((long)local_160 + (long)local_158._4_4_ + 1) = 0;
              local_158 = CONCAT44(local_158._4_4_ + 1,(undefined4)local_158);
            }
LAB_100a012c5:
            puVar2 = DAT_1038399e0;
            uVar6 = uVar6 + 1;
          } while ((int)uVar6 < iVar3);
          if (0 < local_158._4_4_) {
            ppppuVar5 = &local_160;
            if (local_160 != (undefined8 ****)0x0) {
              ppppuVar5 = local_160;
            }
            FUN_100ab16ee(local_460,ppppuVar5);
            FUN_100aaad3e(local_464,puVar2,&local_468,0xff64ff64,local_460);
            if (local_458 != local_448) {
              _free(local_458);
            }
          }
        }
        if (local_160 != (undefined8 ****)local_150) {
          _free(local_160);
        }
      }
    }
    if (DAT_1014a4038 == '\0') {
      _SDL_GL_SwapWindow(DAT_10145c0b0);
    }
    DAT_1014a4038 = '\0';
  }
  local_d0[0] = 0;
  FUN_100a01462();
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

