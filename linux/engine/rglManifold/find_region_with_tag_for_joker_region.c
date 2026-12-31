// rglManifold::find_region_with_tag_for_joker_region(int const&, int const&, int*, int&, int const&, int const&, int const&)  Linux 0xed9230

/* rglManifold::find_region_with_tag_for_joker_region(int const&, int const&, int*, int&, int
   const&, int const&, int const&) */

ulong __thiscall
rglManifold::find_region_with_tag_for_joker_region
          (rglManifold *this,int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,
          int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar9 = *(long *)(this + 0x18);
  uVar3 = (ulong)*param_1;
  piVar4 = (int *)(uVar3 * 0x90 + lVar9);
  if (0 < *piVar4) {
    iVar8 = 0;
    do {
      iVar1 = *param_4;
      local_44 = piVar4[(long)iVar8 + 10];
      if (iVar1 < 0) {
LAB_00ed92e4:
        if (-1 < local_44) {
          lVar7 = (long)local_44 * 0x90 + lVar9;
          uVar5 = (ulong)*(uint *)(lVar7 + 0x48);
          if ((int)*(uint *)(lVar7 + 0x48) < 0) {
            if (*(int *)(lVar7 + 0x24) == *param_7) goto LAB_00ed9368;
          }
          else if (*(uint *)(lVar7 + 0x24) == *param_7) {
LAB_00ed9368:
            *param_4 = iVar1 + 1;
            param_3[iVar1 + 1] = *param_1;
            uVar5 = find_region_with_tag_for_joker_region
                              (this,&local_44,param_2,param_3,param_4,param_5,param_6,param_7);
            *param_4 = iVar1;
            if (-1 < (int)uVar5) goto LAB_00ed9334;
            lVar9 = *(long *)(this + 0x18);
            uVar3 = (ulong)(uint)*param_1;
          }
          else {
            uVar10 = *(uint *)(lVar9 + 0x24 + (long)*param_2 * 0x90) & *param_5;
            uVar6 = *param_5 & *(uint *)(lVar7 + 0x24);
            if (uVar10 == *param_6) {
              if (uVar10 == uVar6) goto LAB_00ed9334;
            }
            else if (*param_6 != uVar6) goto LAB_00ed9334;
          }
        }
      }
      else if (local_44 != *param_3) {
        iVar2 = 0;
        piVar4 = param_3;
        do {
          piVar4 = piVar4 + 1;
          iVar2 = iVar2 + 1;
          if (iVar1 < iVar2) goto LAB_00ed92e4;
        } while (local_44 != *piVar4);
      }
      iVar8 = iVar8 + 1;
      piVar4 = (int *)((long)(int)uVar3 * 0x90 + lVar9);
    } while (iVar8 < *piVar4);
  }
  uVar5 = 0xffffffff;
LAB_00ed9334:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

