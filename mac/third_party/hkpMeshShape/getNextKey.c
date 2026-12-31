// hkpMeshShape::getNextKey(unsigned int) const  macOS 0x100896980

uint FUN_100896980(long *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_240 [2];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar3 = param_2 >> (0x20 - (byte)param_1[8] & 0x1f);
  param_2 = 0xffffffffU >> ((byte)param_1[8] & 0x1f) & param_2;
  do {
    param_2 = param_2 + 1;
    if (*(int *)(param_1[9] + 0x24 + (long)(int)uVar3 * 0x50) <= (int)param_2) {
      uVar3 = uVar3 + 1;
      uVar4 = 0xffffffff;
      param_2 = 0;
      if (*(uint *)(param_1 + 10) <= uVar3) break;
    }
    uVar4 = uVar3 << (0x20U - (char)param_1[8] & 0x1f) | param_2;
    lVar2 = (**(code **)(*param_1 + 200))(param_1,uVar4,local_238);
    local_240[0] = DAT_1012c0e90;
    iVar1 = FUN_1007a58e0(lVar2 + 0x20,lVar2 + 0x30,lVar2 + 0x40,local_240);
  } while (iVar1 != 0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}

