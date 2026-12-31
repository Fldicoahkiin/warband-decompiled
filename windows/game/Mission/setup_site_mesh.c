// Mission::setup_site_mesh(int, rglMesh**, int&)  Windows 0x4f41f0

/* WARNING: Removing unreachable block (ram,0x004f42ad) */
/* WARNING: Removing unreachable block (ram,0x004f42b3) */
/* WARNING: Removing unreachable block (ram,0x004f42d1) */
/* WARNING: Removing unreachable block (ram,0x004f42f4) */

void FUN_004f41f0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_10 [4];
  int local_c;
  
  iVar1 = *(int *)(DAT_008b82a0 + 0x14144);
  cVar2 = FUN_00453050(&DAT_007c34bc);
  if (cVar2 != '\0') {
    *param_3 = 0;
    return;
  }
  piVar3 = (int *)FUN_0044b400(9);
  uVar4 = FUN_00440e70(local_10,param_1 * 0x38b0 + iVar1 + 0x144);
  FUN_00438bf0(uVar4);
  if (local_c != 0) {
    FUN_00624159(local_c);
  }
  uVar4 = FUN_00452f30();
  FUN_00455da0("Error unable to find interior mesh %s",uVar4);
  *param_3 = 0;
  param_3 = (undefined4 *)0x47c35000;
  (**(code **)(*piVar3 + 0x18))(&param_3,1);
  return;
}

