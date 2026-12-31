// Mission::multiplayer_callback_write_agent_to_buffer(int, Network_buffer&)  macOS 0x1008ebd16

void FUN_1008ebd16(long param_1,uint *param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int local_644;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 5;
  local_50 = local_638;
  local_640 = 0x2ee000000000;
  local_58 = (void *)0x0;
  local_40 = 0;
  local_48 = 0;
  FUN_1008e7a92(&local_640,param_2,&DAT_100b4d964,&DAT_100b4d968);
  lVar2 = DAT_1018450c8;
  uVar8 = (ulong)(*param_2 >> 4);
  lVar7 = (ulong)(*param_2 & 0xf) * 0x94a0;
  FUN_1008e7a92(&local_640,*(long *)(*(long *)(DAT_1018450c8 + 0x28) + uVar8 * 8) + 0x3c + lVar7,
                &DAT_10145c120,&DAT_100b4f8a0);
  FUN_1008e7a92(&local_640,*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x2d0 + lVar7,
                &DAT_10145c12c,&DAT_100b4f8a4);
  FUN_1008e7a92(&local_640,*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x980 + lVar7,
                &DAT_10145c124,&DAT_100b4f8a8);
  FUN_1008e7a92(&local_640,*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x984 + lVar7,
                &DAT_10145c120,&DAT_100b4f8a0);
  local_644 = 0x20;
  FUN_1008e7a92(&local_640,*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x2e0 + lVar7);
  lVar6 = *(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8);
  lVar9 = 0;
  do {
    FUN_1008e7a92(&local_640,lVar6 + lVar7 + 0x9a4 + lVar9,&DAT_10145c130,&DAT_100b4f894);
    lVar6 = *(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8);
    lVar9 = lVar9 + 8;
  } while (lVar9 != 0x50);
  FUN_1008e7a92(&local_640,lVar6 + 0x2d4 + lVar7,&DAT_10145c130,&DAT_100b4f894);
  FUN_1008e7a92(&local_640,*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x120 + lVar7,
                &DAT_100b4f88c,&DAT_100b4f890);
  FUN_1008e7a92(&local_640,*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x124 + lVar7,
                &DAT_100b4f88c,&DAT_100b4f890);
  FUN_1008ec11c(&local_640,*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x44 + lVar7,
                &DAT_100b4f868,&DAT_100b4f86c,&DAT_100b4f870);
  local_644 = *(int *)(*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x24 + lVar7);
  FUN_1008eb74c(&local_640,&local_644,&DAT_100b4f8ac,&DAT_100b4f8b0,&DAT_100b4f8b4);
  FUN_1008e7a92(&local_640,*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x68 + lVar7,
                &DAT_100b4f8b8,&DAT_100b4f8bc);
  FUN_1008e7a92(&local_640,*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x6c + lVar7,
                &DAT_100b4f8b8,&DAT_100b4f8bc);
  FUN_1008e7a92(&local_640,*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x70 + lVar7,
                &DAT_100b4f8b8,&DAT_100b4f8bc);
  iVar1 = *(int *)(*(long *)(*(long *)(lVar2 + 0x28) + uVar8 * 8) + 0x34 + lVar7);
  local_644 = (int)local_48 + 1;
  FUN_1008da5c4();
  uVar5 = local_48._4_4_ >> 5;
  bVar4 = (byte)(local_48 >> 0x20) & 0x1f;
  uVar3 = (uint)(iVar1 != 1);
  if ((local_48 & 0x1f00000000) == 0) {
    *(uint *)(local_50 + (ulong)uVar5 * 4) = uVar3;
  }
  else {
    *(uint *)(local_50 + (ulong)uVar5 * 4) =
         ~(DAT_101464cb0 << bVar4) & *(uint *)(local_50 + (ulong)uVar5 * 4) | uVar3 << bVar4;
  }
  local_48 = CONCAT44(local_48._4_4_ + 1,(int)local_48 + 1);
  FUN_10091a282(param_1,&local_640);
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
    local_58 = (void *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

