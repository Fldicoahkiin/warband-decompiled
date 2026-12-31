// Basic_game::process_text(rglString const&, bool const&)  macOS 0x100ab40ac

void FUN_100ab40ac(undefined4 *param_1,long param_2,char *param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined4 local_c0;
  int iStack_bc;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  uVar7 = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  local_c8 = local_b8;
  local_c0 = 0x80;
  iStack_bc = 0;
  local_b8[0] = 0;
  local_d0[0] = 0;
  uVar1 = *(uint *)(param_2 + 0x14);
  if (0 < (int)uVar1) {
    do {
      if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                      "i<str_length");
      }
      cVar2 = *(char *)(*(long *)(param_2 + 8) + (ulong)uVar7);
      if (cVar2 == '{') {
        FUN_100ab186c(local_d0,"");
        uVar1 = *(uint *)(param_2 + 0x14);
        if ((int)(uVar7 + 1) < (int)uVar1) {
          iVar4 = 0;
          bVar3 = true;
          uVar5 = uVar7;
          do {
            uVar7 = uVar5 + 1;
            if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                            "i<str_length");
            }
            cVar2 = *(char *)(*(long *)(param_2 + 8) + (ulong)uVar7);
            if ((iVar4 < 1) && (cVar2 == '}')) {
              uVar7 = uVar5;
              break;
            }
            if (cVar2 == '{') {
              iVar4 = iVar4 + 1;
            }
            else {
              if (cVar2 != '}') {
                bVar3 = false;
              }
              iVar4 = iVar4 - (uint)(cVar2 == '}');
            }
            FUN_100ab15ea(local_d0,iStack_bc + 1);
            local_c8[iStack_bc] = cVar2;
            local_c8[(long)iStack_bc + 1] = 0;
            iStack_bc = iStack_bc + 1;
            uVar1 = *(uint *)(param_2 + 0x14);
            iVar6 = uVar5 + 2;
            uVar5 = uVar7;
          } while (iVar6 < (int)uVar1);
          if (!bVar3) {
            FUN_100ab279e(local_168,local_d0,param_1);
            if (*param_3 == '\0') {
              FUN_100ab192e(param_1,local_168);
            }
            else {
              FUN_100ab26c6(local_200,local_168,0);
              FUN_100ab192e(param_1,local_200);
              if (local_1f8 != local_1e8) {
                _free(local_1f8);
              }
            }
            if (local_160 != local_150) {
              _free(local_160);
            }
          }
        }
        uVar7 = uVar7 + 2;
      }
      else {
        if (cVar2 == '^') {
          FUN_100ab15ea(param_1,param_1[5] + 1);
          cVar2 = '\n';
        }
        else {
          FUN_100ab15ea(param_1,param_1[5] + 1);
        }
        *(char *)(*(long *)(param_1 + 2) + (long)(int)param_1[5]) = cVar2;
        *(undefined1 *)(*(long *)(param_1 + 2) + 1 + (long)(int)param_1[5]) = 0;
        param_1[5] = param_1[5] + 1;
        uVar7 = uVar7 + 1;
      }
      uVar1 = *(uint *)(param_2 + 0x14);
    } while ((int)uVar7 < (int)uVar1);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

