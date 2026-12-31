// rglString::remove_capped_parts_except_img() const  macOS 0x100ab23a2

void FUN_100ab23a2(undefined4 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  int local_170;
  int local_16c;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  iVar4 = *(int *)(param_2 + 0x14);
  if (0 < iVar4) {
    uVar5 = 0;
    do {
      uVar7 = (ulong)uVar5;
      lVar9 = 0;
      uVar8 = uVar5;
      while (uVar8 = uVar8 + 1, *(char *)(*(long *)(param_2 + 8) + (long)(int)uVar5 + lVar9) != '<')
      {
        lVar1 = (long)(int)uVar5 + 1 + lVar9;
        lVar9 = lVar9 + 1;
        if (iVar4 <= lVar1) {
          local_16c = -1;
          goto LAB_100ab25a4;
        }
      }
      local_16c = (int)(uVar7 + lVar9);
      if (local_16c < 0) {
LAB_100ab25a4:
        FUN_100ab1e02(local_d0,param_2,uVar7);
        FUN_100ab192e(param_1,local_d0);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        break;
      }
      iVar2 = (int)lVar9;
      iVar6 = uVar5 + 4 + iVar2;
      if (iVar6 <= iVar4) {
        local_170 = iVar6;
        FUN_100ab1e02(local_d0,param_2,uVar7 + lVar9,&local_170);
        FUN_100ab16ee(local_168,"<img");
        cVar3 = FUN_100ab18fe(local_d0,local_168);
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        if (cVar3 != '\0') goto LAB_100ab25a4;
        iVar4 = *(int *)(param_2 + 0x14);
      }
      if (iVar4 <= (int)(uVar5 + 1 + iVar2)) goto LAB_100ab25a4;
      lVar9 = 0;
      while (*(char *)(*(long *)(param_2 + 8) + (long)(int)uVar8 + lVar9) != '>') {
        lVar1 = (long)(int)uVar8 + 1 + lVar9;
        lVar9 = lVar9 + 1;
        if (iVar4 <= lVar1) goto LAB_100ab25a4;
      }
      if ((int)((int)lVar9 + uVar5 + iVar2 + 1) < 0) goto LAB_100ab25a4;
      FUN_100ab1e02(local_d0,param_2,uVar7,&local_16c);
      FUN_100ab192e(param_1,local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      uVar5 = (int)lVar9 + 2 + iVar2 + uVar5;
      iVar4 = *(int *)(param_2 + 0x14);
    } while ((int)uVar5 < iVar4);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

