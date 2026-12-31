// FUN_0065e030  Windows 0x65e030

/* WARNING: Removing unreachable block (ram,0x0065e108) */
/* WARNING: Removing unreachable block (ram,0x0065e114) */
/* WARNING: Removing unreachable block (ram,0x0065e12c) */
/* WARNING: Removing unreachable block (ram,0x0065e130) */
/* WARNING: Removing unreachable block (ram,0x0065e139) */
/* WARNING: Removing unreachable block (ram,0x0065e13f) */
/* WARNING: Removing unreachable block (ram,0x0065e147) */
/* WARNING: Removing unreachable block (ram,0x0065e14b) */
/* WARNING: Removing unreachable block (ram,0x0065e157) */
/* WARNING: Removing unreachable block (ram,0x0065e168) */
/* WARNING: Removing unreachable block (ram,0x0065e176) */
/* WARNING: Removing unreachable block (ram,0x0065e17c) */
/* WARNING: Removing unreachable block (ram,0x0065e186) */
/* WARNING: Removing unreachable block (ram,0x0065e18b) */
/* WARNING: Removing unreachable block (ram,0x0065e1a9) */
/* WARNING: Removing unreachable block (ram,0x0065e1ad) */
/* WARNING: Removing unreachable block (ram,0x0065e1b6) */
/* WARNING: Removing unreachable block (ram,0x0065e1ba) */
/* WARNING: Removing unreachable block (ram,0x0065e1c2) */
/* WARNING: Removing unreachable block (ram,0x0065e1c6) */
/* WARNING: Removing unreachable block (ram,0x0065e1e7) */
/* WARNING: Removing unreachable block (ram,0x0065e1f6) */
/* WARNING: Removing unreachable block (ram,0x0065e1fc) */
/* WARNING: Removing unreachable block (ram,0x0065e202) */
/* WARNING: Removing unreachable block (ram,0x0065e207) */
/* WARNING: Removing unreachable block (ram,0x0065e212) */
/* WARNING: Removing unreachable block (ram,0x0065e21a) */
/* WARNING: Removing unreachable block (ram,0x0065e224) */
/* WARNING: Removing unreachable block (ram,0x0065e226) */
/* WARNING: Removing unreachable block (ram,0x0065e239) */
/* WARNING: Removing unreachable block (ram,0x0065e110) */
/* WARNING: Removing unreachable block (ram,0x0065e241) */

void FUN_0065e030(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_3;
  iVar4 = param_1;
  FUN_006555a0(param_1,0);
  param_1 = FUN_00648e60();
  iVar5 = 0;
  if (0 < param_1) {
    do {
      iVar2 = thunk_FUN_00648e80(iVar5);
      if (*(int *)(iVar2 + 4) != 0) {
        uVar3 = FUN_00654000();
        iVar2 = FUN_00655620(uVar3);
        if (*(int *)(iVar1 + 8) < iVar2) {
          uVar3 = FUN_00654000(param_2,iVar1);
          FUN_0065e030(uVar3);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1);
  }
  while (param_1 = iVar4, param_1 != 0) {
    FUN_0065e2b0(0,&param_1);
    iVar4 = FUN_00648cb0();
  }
  return;
}

