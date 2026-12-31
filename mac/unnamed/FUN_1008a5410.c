// FUN_1008a5410  macOS 0x1008a5410

void FUN_1008a5410(long param_1,ushort *param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  for (; 0 < param_3; param_3 = param_3 + -1) {
    uVar2 = *param_2;
    lVar6 = (**(code **)(*(long *)(*(long *)(param_1 + 0x38) + 0x18) + 0x30))
                      (*(long *)(param_1 + 0x38) + 0x18,
                       *(undefined4 *)(*(long *)(param_1 + 0x40) + (ulong)(uVar2 / 3) * 4),local_238
                      );
    puVar1 = (undefined4 *)(lVar6 + 0x20 + (ulong)((uint)uVar2 % 3) * 0x10);
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    *param_4 = *puVar1;
    param_4[1] = uVar3;
    param_4[2] = uVar4;
    param_4[3] = uVar5;
    param_4[3] = uVar2 | 0x3f000000;
    param_2 = param_2 + 1;
    param_4 = param_4 + 4;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

