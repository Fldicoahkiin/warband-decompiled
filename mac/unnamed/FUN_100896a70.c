// FUN_100896a70  macOS 0x100896a70

uint FUN_100896a70(long param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_240 [2];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  bVar1 = (byte)*(undefined4 *)(param_1 + 0x28);
  uVar5 = param_2 >> (0x20 - bVar1 & 0x1f);
  param_2 = 0xffffffffU >> (bVar1 & 0x1f) & param_2;
  do {
    param_2 = param_2 + 1;
    if (*(int *)(*(long *)(param_1 + 0x30) + 0x24 + (long)(int)uVar5 * 0x50) <= (int)param_2) {
      uVar5 = uVar5 + 1;
      uVar4 = 0xffffffff;
      param_2 = 0;
      if (*(uint *)(param_1 + 0x38) <= uVar5) break;
    }
    uVar4 = uVar5 << (0x20U - (char)*(undefined4 *)(param_1 + 0x28) & 0x1f) | param_2;
    lVar3 = (**(code **)(*(long *)(param_1 + -0x18) + 200))(param_1 + -0x18,uVar4,local_238);
    local_240[0] = DAT_1012c0e90;
    iVar2 = FUN_1007a58e0(lVar3 + 0x20,lVar3 + 0x30,lVar3 + 0x40,local_240);
  } while (iVar2 != 0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}

