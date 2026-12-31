// rglResource_manager::get_meshes_with_base_name(rglString const&)  macOS 0x100a5e1f0

void FUN_100a5e1f0(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  __darwin_ct_rune_t _Var4;
  long lVar5;
  long lVar6;
  char ****ppppcVar7;
  int iVar8;
  ulong uVar9;
  bool bVar10;
  ulong uVar11;
  long local_198;
  ulong local_190;
  ulong local_188;
  ulong local_180;
  undefined8 *local_178;
  int local_16c;
  undefined4 local_168;
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  char ****local_c8;
  uint local_bc;
  char ***local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  local_178 = param_1;
  FUN_100ab1754(local_d0,param_2);
  uVar2 = local_bc;
  ppppcVar7 = local_c8;
  if ((DAT_1014b3798 != 0) && (0 < (int)local_bc)) {
    lVar5 = 0;
    do {
      if ((byte)(*(char *)((long)local_c8 + lVar5) + 0xbfU) < 0x1a) {
        *(char *)((long)local_c8 + lVar5) = *(char *)((long)local_c8 + lVar5) + ' ';
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < (int)local_bc);
  }
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168 = 0;
  if ((int)local_bc < 2) {
    ppppcVar7 = (char ****)&local_c8;
    if (local_c8 != (char ****)0x0) {
      ppppcVar7 = local_c8;
    }
    FUN_100a66fbe("Incorrect base name: %s",ppppcVar7);
  }
  else {
    cVar3 = *(char *)local_c8;
    if (DAT_1014b3798 != 0) {
      _Var4 = ___tolower((int)cVar3);
      cVar3 = (char)_Var4;
    }
    uVar11 = (ulong)(int)(&DAT_10384ba90)[cVar3];
    if (uVar11 < (ulong)(DAT_10384ba80 - DAT_10384ba78 >> 3)) {
      iVar8 = uVar2 + 4;
      uVar9 = (ulong)(uVar2 + 2);
      local_188 = (ulong)(uVar2 + 3);
      local_190 = (ulong)uVar2;
      bVar10 = false;
      do {
        lVar5 = *(long *)(DAT_10384ba78 + uVar11 * 8);
        if (*(int *)(lVar5 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                        "i<str_length");
        }
        if (**(char **)(lVar5 + 0x10) != *(char *)ppppcVar7) break;
        local_198 = *(long *)(DAT_10384ba78 + uVar11 * 8);
        uVar1 = *(uint *)(local_198 + 0x1c);
        if (uVar1 < 2) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                        "i<str_length");
        }
        lVar5 = *(long *)(local_198 + 0x10);
        if ((*(char *)((long)ppppcVar7 + 1) == *(char *)(lVar5 + 1)) &&
           ((int)local_bc <= (int)uVar1)) {
          if (0 < (int)local_bc) {
            lVar6 = 0;
            do {
              if (*(char *)(lVar5 + lVar6) != *(char *)((long)local_c8 + lVar6)) goto LAB_100a5e3be;
              lVar6 = lVar6 + 1;
            } while (lVar6 < (int)local_bc);
          }
          if (uVar2 != uVar1) {
            if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                            "i<str_length");
            }
            bVar10 = true;
            if (*(char *)(lVar5 + local_190) != '.') goto LAB_100a5e3c8;
            if (iVar8 < (int)uVar1) {
              if (uVar1 <= uVar2 + 1) {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                              "i<str_length");
              }
              if ((*(byte *)(lVar5 + (ulong)(uVar2 + 1)) | 0x20) == 0x6c) {
                if (uVar1 <= (uint)uVar9) {
                    /* WARNING: Subroutine does not return */
                  ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                                "i<str_length");
                }
                if ((*(byte *)(lVar5 + uVar9) | 0x20) == 0x6f) {
                  if (uVar1 <= (uint)local_188) {
                    /* WARNING: Subroutine does not return */
                    ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                                  "i<str_length");
                  }
                  if ((*(byte *)(lVar5 + local_188) | 0x20) == 100) goto LAB_100a5e3c8;
                }
              }
            }
          }
          if ((long *)local_178[1] == (long *)local_178[2]) {
            bVar10 = true;
            local_180 = uVar9;
            local_16c = iVar8;
            FUN_1008d7c88(local_178,&local_198);
            uVar9 = local_180;
            iVar8 = local_16c;
          }
          else {
            *(long *)local_178[1] = local_198;
            local_178[1] = local_178[1] + 8;
            bVar10 = true;
          }
        }
        else {
LAB_100a5e3be:
          if (bVar10) break;
        }
LAB_100a5e3c8:
        uVar11 = uVar11 + 1;
      } while (uVar11 < (ulong)(DAT_10384ba80 - DAT_10384ba78 >> 3));
    }
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

