// rglResource_manager::search_mesh(rglString const&)  macOS 0x100a5d7f8

long FUN_100a5d7f8(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  __darwin_ct_rune_t _Var4;
  int iVar5;
  long lVar6;
  char ****ppppcVar7;
  int iVar8;
  long *plVar9;
  char *pcVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  undefined4 local_d0 [2];
  char ****local_c8;
  int local_bc;
  char ***local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1754(local_d0,param_2);
  if ((DAT_1014b3798 != 0) && (0 < local_bc)) {
    lVar6 = 0;
    do {
      if ((byte)(*(char *)((long)local_c8 + lVar6) + 0xbfU) < 0x1a) {
        *(char *)((long)local_c8 + lVar6) = *(char *)((long)local_c8 + lVar6) + ' ';
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < local_bc);
  }
  if (*(char *)(param_1 + 0x470) == '\0') {
    plVar9 = *(long **)(param_1 + 0x40);
    plVar1 = *(long **)(param_1 + 0x48);
    if (plVar9 != plVar1) {
      do {
        lVar6 = *plVar9;
        cVar3 = FUN_100ab18fe(lVar6 + 8,local_d0);
        if (cVar3 != '\0') goto LAB_100a5d9a8;
        plVar9 = plVar9 + 1;
      } while (plVar1 != plVar9);
    }
  }
  else {
    ppppcVar7 = local_c8;
    if (local_c8 == (char ****)0x0) {
      ppppcVar7 = (char ****)&local_c8;
    }
    if (local_bc == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length")
      ;
    }
    if (DAT_1014b3798 == 0) {
      iVar13 = *(int *)(param_1 + 0x70 + (long)*(char *)local_c8 * 4);
    }
    else {
      _Var4 = ___tolower((int)*(char *)local_c8);
      if (local_bc == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                      "i<str_length");
      }
      iVar13 = *(int *)(param_1 + 0x70 + (long)(char)_Var4 * 4);
    }
    iVar11 = iVar13 + -1;
    cVar3 = *(char *)local_c8 + '\x01';
    if (DAT_1014b3798 != 0) {
      _Var4 = ___tolower((int)cVar3);
      cVar3 = (char)_Var4;
    }
    iVar8 = *(int *)(param_1 + 0x70 + (long)cVar3 * 4) + 1;
    if (iVar8 < iVar11) {
      iVar8 = (int)((ulong)(*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58)) >> 3) + -1;
    }
    if (iVar13 < iVar8) {
      lVar2 = *(long *)(param_1 + 0x58);
      lVar12 = 0;
      do {
        iVar13 = iVar11 + iVar8 >> 1;
        lVar6 = *(long *)(lVar2 + (long)iVar13 * 8);
        pcVar10 = (char *)(lVar6 + 0x10);
        if (*(char **)(lVar6 + 0x10) != (char *)0x0) {
          pcVar10 = *(char **)(lVar6 + 0x10);
        }
        iVar5 = _strcmp((char *)ppppcVar7,pcVar10);
        if (iVar5 < 0) {
          lVar6 = lVar12;
          iVar8 = iVar13;
        }
        else {
          iVar11 = iVar8;
          if (iVar5 != 0) {
            lVar6 = lVar12;
            iVar11 = iVar13;
          }
        }
        lVar12 = lVar6;
      } while (iVar11 < iVar8 + -1);
      goto LAB_100a5d9a8;
    }
  }
  lVar6 = 0;
LAB_100a5d9a8:
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar6;
}

