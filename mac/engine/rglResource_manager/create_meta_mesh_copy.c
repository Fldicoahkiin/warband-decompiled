// rglResource_manager::create_meta_mesh_copy(rglString const&, bool)  macOS 0x100a5dafc

void * FUN_100a5dafc(undefined8 param_1,undefined4 param_2)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  undefined8 *puVar4;
  int iVar5;
  char cVar6;
  __darwin_ct_rune_t _Var7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  char ****ppppcVar13;
  ulong uVar14;
  bool bVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  long local_1c0;
  undefined8 local_1b8;
  ulong local_1b0;
  ulong local_1a8;
  ulong local_1a0;
  long local_198;
  ulong local_190;
  uint *local_188;
  undefined4 local_17c;
  void *local_178;
  ulong local_170;
  undefined4 local_168;
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  char ****local_c8;
  uint local_bc;
  char ***local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_17c = param_2;
  FUN_100ab1754(local_d0,param_1);
  if ((DAT_1014b3798 != 0) && (0 < (int)local_bc)) {
    lVar10 = 0;
    do {
      if ((byte)(*(char *)((long)local_c8 + lVar10) + 0xbfU) < 0x1a) {
        *(char *)((long)local_c8 + lVar10) = *(char *)((long)local_c8 + lVar10) + ' ';
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 < (int)local_bc);
  }
  pvVar8 = operator_new(0x1a8);
  FUN_1008dc55a(pvVar8);
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168 = 0;
  local_170 = (ulong)local_bc;
  FUN_100ab1816((long)pvVar8 + 0x110,local_d0);
  ppppcVar13 = local_c8;
  if ((int)local_bc < 2) {
    ppppcVar13 = (char ****)&local_c8;
    if (local_c8 != (char ****)0x0) {
      ppppcVar13 = local_c8;
    }
    FUN_100a66fbe("Incorrect mesh prefix for meta mesh copy: %s (ref:%d)",ppppcVar13,(char)local_17c
                 );
  }
  else {
    cVar6 = *(char *)local_c8;
    local_178 = pvVar8;
    if (DAT_1014b3798 != 0) {
      _Var7 = ___tolower((int)cVar6);
      cVar6 = (char)_Var7;
    }
    uVar18 = (ulong)(int)(&DAT_10384ba90)[cVar6];
    if (uVar18 < (ulong)(DAT_10384ba80 - DAT_10384ba78 >> 3)) {
      local_198 = (long)local_178 + 0x48;
      puVar16 = (uint *)((long)local_178 + 0xc0);
      iVar5 = (int)local_170;
      local_190 = (ulong)(iVar5 + 4);
      local_1b0 = (ulong)(iVar5 + 1);
      local_1a8 = (ulong)(iVar5 + 2);
      local_1a0 = (ulong)(iVar5 + 3);
      bVar15 = false;
      uVar17 = local_170;
      local_188 = puVar16;
      do {
        lVar10 = *(long *)(DAT_10384ba78 + uVar18 * 8);
        if (*(int *)(lVar10 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                        "i<str_length");
        }
        if (**(char **)(lVar10 + 0x10) != *(char *)ppppcVar13) break;
        local_1c0 = *(long *)(DAT_10384ba78 + uVar18 * 8);
        uVar2 = *(uint *)(local_1c0 + 0x1c);
        if (uVar2 < 2) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                        "i<str_length");
        }
        lVar10 = *(long *)(local_1c0 + 0x10);
        if ((*(char *)((long)ppppcVar13 + 1) == *(char *)(lVar10 + 1)) &&
           ((int)local_bc <= (int)uVar2)) {
          if (0 < (int)local_bc) {
            lVar12 = 0;
            do {
              if (*(char *)(lVar10 + lVar12) != *(char *)((long)local_c8 + lVar12))
              goto LAB_100a5dd52;
              lVar12 = lVar12 + 1;
            } while (lVar12 < (int)local_bc);
          }
          uVar14 = 0;
          if ((uint)uVar17 != uVar2) {
            if (uVar2 <= (uint)uVar17) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                            "i<str_length");
            }
            bVar15 = true;
            if (*(char *)(lVar10 + uVar17) != '.') goto LAB_100a5dd5c;
            if ((int)(uint)local_190 < (int)uVar2) {
              if (uVar2 <= (uint)local_1b0) {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                              "i<str_length");
              }
              if ((*(byte *)(lVar10 + local_1b0) | 0x20) == 0x6c) {
                if (uVar2 <= (uint)local_1a8) {
                    /* WARNING: Subroutine does not return */
                  ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                                "i<str_length");
                }
                if ((*(byte *)(lVar10 + local_1a8) | 0x20) == 0x6f) {
                  if (uVar2 <= (uint)local_1a0) {
                    /* WARNING: Subroutine does not return */
                    ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                                  "i<str_length");
                  }
                  if ((*(byte *)(lVar10 + local_1a0) | 0x20) == 100) {
                    if (uVar2 <= (uint)local_190) {
                    /* WARNING: Subroutine does not return */
                      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6
                                    ,"i<str_length");
                    }
                    cVar6 = *(char *)(lVar10 + local_190);
                    if (cVar6 == '2') {
                      uVar14 = 2;
                    }
                    else if (cVar6 == '3') {
                      uVar14 = 3;
                    }
                    else {
                      uVar14 = 4;
                      if (cVar6 != '4') {
                        uVar14 = (ulong)(cVar6 == '1');
                      }
                    }
                  }
                }
              }
            }
          }
          lVar10 = local_198 + uVar14 * 0x18;
          if ((char)local_17c == '\0') {
            local_1b8 = FUN_1008d7db0();
            puVar4 = *(undefined8 **)(local_198 + 8 + uVar14 * 0x18);
            if (puVar4 < *(undefined8 **)(local_198 + 0x10 + uVar14 * 0x18)) {
              plVar3 = (long *)(local_198 + 8 + uVar14 * 0x18);
              *puVar4 = local_1b8;
              *plVar3 = *plVar3 + 8;
            }
            else {
              FUN_1008daf26(lVar10,&local_1b8);
            }
            uVar17 = local_170;
          }
          else {
            plVar3 = *(long **)(local_198 + 8 + uVar14 * 0x18);
            if (plVar3 == *(long **)(local_198 + 0x10 + uVar14 * 0x18)) {
              FUN_1008d7c88(lVar10,&local_1c0);
              uVar17 = local_170;
            }
            else {
              plVar1 = (long *)(local_198 + 8 + uVar14 * 0x18);
              *plVar3 = local_1c0;
              *plVar1 = *plVar1 + 8;
            }
          }
          bVar15 = true;
          puVar16 = local_188;
          if ((int)*local_188 <= (int)uVar14) {
            *local_188 = (int)uVar14 + 1;
          }
        }
        else {
LAB_100a5dd52:
          if (bVar15) break;
        }
LAB_100a5dd5c:
        uVar18 = uVar18 + 1;
      } while (uVar18 < (ulong)(DAT_10384ba80 - DAT_10384ba78 >> 3));
    }
    else {
      puVar16 = (uint *)((long)local_178 + 0xc0);
    }
    uVar18 = (ulong)*puVar16;
    if (2 < (int)*puVar16) {
      local_170 = (long)local_178 + 0x48;
      lVar10 = 1;
      local_188 = puVar16;
      do {
        uVar18 = local_170;
        if ((*(long *)(local_170 + 8 + lVar10 * 0x18) == *(long *)(local_170 + lVar10 * 0x18)) &&
           (*(long *)((local_170 - 0x10) + lVar10 * 0x18) -
            *(long *)((local_170 - 0x18) + lVar10 * 0x18) >> 3 != 0)) {
          plVar3 = (long *)(local_170 + lVar10 * 0x18);
          FUN_1008dd2e4(plVar3);
          plVar1 = (long *)((uVar18 - 0x18) + lVar10 * 0x18);
          lVar12 = *plVar1;
          if (plVar1[1] != lVar12) {
            uVar18 = 0;
            do {
              uVar9 = *(undefined8 *)(lVar12 + uVar18 * 8);
              if ((char)local_17c == '\0') {
                uVar9 = FUN_1008d7db0(uVar9);
              }
              *(undefined8 *)(*plVar3 + uVar18 * 8) = uVar9;
              uVar18 = uVar18 + 1;
              lVar12 = *plVar1;
            } while (uVar18 < (ulong)(plVar1[1] - lVar12 >> 3));
          }
        }
        lVar10 = lVar10 + 1;
        uVar18 = (ulong)(int)*local_188;
      } while (lVar10 < (long)(uVar18 - 1));
    }
    lVar10 = (long)local_178 + 0x14;
    *(undefined8 *)((long)local_178 + 0x14) = 0x4cbebc204cbebc20;
    *(undefined4 *)((long)local_178 + 0x1c) = 0x4cbebc20;
    *(undefined8 *)((long)local_178 + 0x24) = 0xccbebc20ccbebc20;
    *(undefined4 *)((long)local_178 + 0x2c) = 0xccbebc20;
    *(undefined4 *)((long)local_178 + 0x44) = 0;
    *(undefined8 *)((long)local_178 + 0x34) = 0;
    *(undefined4 *)((long)local_178 + 0x3c) = 0;
    pvVar8 = local_178;
    if (0 < (int)uVar18) {
      lVar12 = 0;
      do {
        lVar11 = *(long *)((long)pvVar8 + lVar12 * 0x18 + 0x48);
        if (*(long *)((long)pvVar8 + lVar12 * 0x18 + 0x50) != lVar11) {
          plVar3 = (long *)((long)pvVar8 + lVar12 * 0x18 + 0x48);
          uVar18 = 0;
          do {
            FUN_1008dd186(lVar10,*(long *)(lVar11 + uVar18 * 8) + 0x394);
            FUN_1008dd186(lVar10,*(long *)(*plVar3 + uVar18 * 8) + 0x3a4);
            uVar18 = uVar18 + 1;
            lVar11 = *plVar3;
          } while (uVar18 < (ulong)(plVar3[1] - lVar11 >> 3));
          uVar18 = (ulong)*(uint *)((long)local_178 + 0xc0);
          pvVar8 = local_178;
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 < (int)uVar18);
    }
    FUN_1008dd106(lVar10);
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
  return pvVar8;
}

