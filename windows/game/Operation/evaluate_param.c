// Operation::evaluate_param(long long const*, int const&, int&)  Windows 0x51b8f0

undefined8 __thiscall FUN_0051b8f0(int param_1,int param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar1 = *(uint *)(param_1 + 0x14 + *param_3 * 8);
  iVar2 = *(int *)(param_1 + 0x10 + *param_3 * 8);
  if (((int)uVar1 < 1) && ((int)uVar1 < 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  uVar6 = 0;
  if (bVar3) {
    *param_4 = 0;
    uVar4 = 0;
    iVar5 = 0;
  }
  else {
    uVar4 = uVar1 >> 0x18 & 0x7f;
    uVar6 = uVar1 & 0xffffff;
    *param_4 = uVar4;
    iVar5 = iVar2;
    if (0x11 < uVar4) goto switchD_0051b946_caseD_3;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar4) {
  case 0:
    return CONCAT44(uVar1,iVar2);
  case 1:
    return CONCAT44((&DAT_00dd1174)[iVar5 * 2],(&DAT_00dd1170)[iVar5 * 2]);
  case 2:
    uVar7 = FUN_00542080(iVar5);
    return uVar7;
  case 0x11:
    return CONCAT44(*(undefined4 *)(param_2 + 4 + iVar5 * 8),*(undefined4 *)(param_2 + iVar5 * 8));
  }
switchD_0051b946_caseD_3:
  return CONCAT44(uVar6,iVar5);
}

