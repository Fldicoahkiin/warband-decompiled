// Game::inflict_casualties_to_party_group(int, int, Party*)  macOS 0x100ae698a

/* WARNING: Removing unreachable block (ram,0x000100ae6b1a) */
/* WARNING: Removing unreachable block (ram,0x000100ae6b22) */
/* WARNING: Removing unreachable block (ram,0x000100ae6b5f) */
/* WARNING: Removing unreachable block (ram,0x000100ae6b6c) */
/* WARNING: Removing unreachable block (ram,0x000100ae6b87) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d2b) */
/* WARNING: Removing unreachable block (ram,0x000100ae6b9d) */
/* WARNING: Removing unreachable block (ram,0x000100ae6bb5) */
/* WARNING: Removing unreachable block (ram,0x000100ae6bc4) */
/* WARNING: Removing unreachable block (ram,0x000100ae6bde) */
/* WARNING: Removing unreachable block (ram,0x000100ae6be3) */
/* WARNING: Removing unreachable block (ram,0x000100ae6bea) */
/* WARNING: Removing unreachable block (ram,0x000100ae6bef) */
/* WARNING: Removing unreachable block (ram,0x000100ae6c47) */
/* WARNING: Removing unreachable block (ram,0x000100ae6c4a) */
/* WARNING: Removing unreachable block (ram,0x000100ae6cb1) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d3e) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d57) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d5e) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d69) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d6d) */
/* WARNING: Removing unreachable block (ram,0x000100ae6cbb) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d09) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d8c) */
/* WARNING: Removing unreachable block (ram,0x000100ae6da3) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d0e) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d7d) */
/* WARNING: Removing unreachable block (ram,0x000100ae6dad) */
/* WARNING: Removing unreachable block (ram,0x000100ae6d26) */
/* WARNING: Removing unreachable block (ram,0x000100ae6db5) */
/* WARNING: Removing unreachable block (ram,0x000100ae6dbb) */
/* WARNING: Removing unreachable block (ram,0x000100ae6dc2) */
/* WARNING: Removing unreachable block (ram,0x000100ae6dc8) */

void FUN_100ae698a(long param_1,undefined4 param_2,int param_3,long param_4)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar2 = FUN_10090e124();
  if (iVar2 != 0) {
    FUN_10090e06e(param_1,param_2,local_238);
    FUN_100912f86(param_1,param_2);
    if (param_4 != 0) {
      FUN_10090f7e0(param_4 + 0x260,0x20);
      *(undefined4 *)(param_4 + 0x278) = 0;
    }
    iVar4 = 0;
    lVar3 = FUN_100909698(param_1 + 0x870,param_2);
    iVar2 = *(int *)(*(long *)(lVar3 + 0x260) + 4);
    if ((iVar2 == *(int *)(param_1 + 0x74c)) &&
       (pfVar1 = (float *)(*(long *)(param_1 + 0x141a8) + 0x2d8 + (long)iVar2 * 0x1070),
       DAT_1014b3628 < *pfVar1 || DAT_1014b3628 == *pfVar1)) {
      iVar4 = -1;
    }
    if (0 < param_3) {
      iVar2 = 0;
      do {
        if ((0 < iVar4) && (iVar4 != 1)) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != param_3);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

