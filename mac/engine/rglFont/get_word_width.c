// rglFont::get_word_width(unsigned int*, int, int const&, int const&) const  macOS 0x1008d73ea

float FUN_1008d73ea(undefined8 param_1,long param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float local_d4;
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar6 = *param_4;
  fVar7 = 0.0;
  if ((iVar6 < param_3) && (iVar2 = *param_5, iVar6 < iVar2)) {
    fVar7 = 0.0;
    bVar5 = false;
    do {
      lVar3 = (long)iVar6;
      iVar1 = *(int *)(param_2 + lVar3 * 4);
      if (bVar5) {
        if (iVar1 == 0x3e) {
          bVar5 = false;
        }
      }
      else if (iVar1 == 9) {
        fVar7 = (float)(int)(fVar7 * 4.0) * 0.25 + 0.4;
      }
      else if (iVar1 == 0x3c) {
        iVar1 = iVar6 + 5;
        if (((((iVar1 < param_3) && (iVar1 < iVar2)) && (*(int *)(param_2 + 4 + lVar3 * 4) == 0x69))
            && ((*(int *)(param_2 + 8 + lVar3 * 4) == 0x6d &&
                (*(int *)(param_2 + 0xc + lVar3 * 4) == 0x67)))) &&
           (*(int *)(param_2 + 0x10 + lVar3 * 4) == 0x3d)) {
          local_c8 = local_b8;
          local_c0 = 0x80;
          local_b8[0] = 0;
          local_d0[0] = 0;
          lVar3 = (long)iVar1;
          iVar2 = *(int *)(param_2 + lVar3 * 4);
          iVar4 = 0;
          iVar1 = iVar6 + 7;
          do {
            iVar6 = iVar1;
            lVar3 = lVar3 + 1;
            FUN_100ab15ea(local_d0,iVar4 + 1);
            local_c8[local_c0._4_4_] = (char)iVar2;
            local_c8[(long)local_c0._4_4_ + 1] = 0;
            iVar4 = local_c0._4_4_ + 1;
            local_c0 = CONCAT44(iVar4,(undefined4)local_c0);
            iVar2 = *(int *)(param_2 + lVar3 * 4);
            if (iVar2 == 0x3e) goto LAB_1008d756d;
          } while ((lVar3 < param_3) && (iVar1 = iVar6 + 1, lVar3 < *param_5));
          iVar6 = iVar6 + -1;
LAB_1008d756d:
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
        }
        else {
          bVar5 = true;
        }
      }
      else {
        fVar8 = (float)FUN_1008d9de2(param_1);
        fVar7 = fVar7 + fVar8;
      }
      iVar6 = iVar6 + 1;
    } while ((iVar6 < param_3) && (iVar2 = *param_5, iVar6 < iVar2));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return fVar7;
}

