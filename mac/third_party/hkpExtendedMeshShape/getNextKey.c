// hkpExtendedMeshShape::getNextKey(unsigned int) const  macOS 0x1008ca250

uint FUN_1008ca250(long *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_240 [2];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar4 = (param_2 & 0x7fffffff) >> (0x20 - (byte)param_1[0x1d] & 0x1f);
  uVar5 = 0xffffffffU >> ((byte)param_1[0x1d] & 0x1f) & param_2;
  param_2 = param_2 & 0x80000000;
LAB_1008ca2ae:
  if (param_2 == 0) {
    do {
      uVar5 = uVar5 + 1;
      if (*(int *)(param_1[0x1e] + 0x20 + (long)(int)uVar4 * 0x90) <= (int)uVar5) {
        uVar4 = uVar4 + 1;
        uVar5 = 0;
        if (*(uint *)(param_1 + 0x1f) <= uVar4) goto LAB_1008ca34e;
      }
      uVar3 = uVar4 << (0x20U - (char)param_1[0x1d] & 0x1f) | uVar5;
      lVar2 = (**(code **)(*param_1 + 0xd8))(param_1,uVar3,local_238);
      if (*(char *)(lVar2 + 0xc) != '\x02') goto LAB_1008ca416;
      local_240[0] = DAT_1012c0e90;
      iVar1 = FUN_1007a58e0(lVar2 + 0x20,lVar2 + 0x30,lVar2 + 0x40,local_240);
      if (iVar1 == 0) goto LAB_1008ca416;
    } while( true );
  }
  goto LAB_1008ca380;
LAB_1008ca34e:
  uVar4 = 0;
  param_2 = 0x80000000;
  uVar5 = 0xffffffff;
  uVar3 = 0xffffffff;
  if ((int)param_1[0x21] == 0) goto LAB_1008ca416;
  goto LAB_1008ca2ae;
  while( true ) {
    uVar3 = uVar5 | param_2 | uVar4 << (0x20U - (char)param_1[0x1d] & 0x1f);
    lVar2 = (**(code **)(*param_1 + 0xd8))(param_1,uVar3,local_238);
    if (*(char *)(lVar2 + 0xc) != '\x02') break;
    local_240[0] = DAT_1012c0e90;
    iVar1 = FUN_1007a58e0(lVar2 + 0x20,lVar2 + 0x30,lVar2 + 0x40,local_240);
    if (iVar1 == 0) break;
LAB_1008ca380:
    uVar5 = uVar5 + 1;
    if (*(int *)(param_1[0x20] + 0x28 + (long)(int)uVar4 * 0x50) <= (int)uVar5) {
      uVar4 = uVar4 + 1;
      uVar3 = 0xffffffff;
      uVar5 = 0;
      if (*(uint *)(param_1 + 0x21) <= uVar4) break;
    }
  }
LAB_1008ca416:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}

