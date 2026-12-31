// _hkAgentNnMachine_UpdateShapeCollectionFilter  macOS 0x1008bc690

void FUN_1008bc690(byte *param_1,long *param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  uint uVar5;
  undefined1 local_6b8 [704];
  undefined1 local_3f8 [704];
  undefined1 local_138 [128];
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  uVar5 = (uint)*param_1;
  do {
    if (0xe < uVar5) {
LAB_1008bc7a2:
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    if ((0x5400U >> (uVar5 & 0x1f) & 1) == 0) {
      if ((0x44U >> (uVar5 & 0x1f) & 1) == 0) {
        if (uVar5 != 4) goto LAB_1008bc7a2;
        pbVar4 = param_1 + 0x40;
      }
      else {
        pbVar4 = param_1 + 0x30;
      }
      pcVar1 = *(code **)(*param_2 + 0x2020 + (ulong)param_1[1] * 0x60);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(param_1,pbVar4,uVar2,uVar3,param_2,*(undefined8 *)(param_1 + 8),param_3);
      }
      goto LAB_1008bc7a2;
    }
    uVar2 = FUN_1008bc7d0(uVar2,local_b8,local_3f8);
    uVar3 = FUN_1008bc7d0(uVar3,local_138,local_6b8);
    uVar5 = uVar5 & 0xf7;
  } while( true );
}

