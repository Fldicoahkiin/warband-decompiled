// _hkAgentNnMachine_CreateAgent  macOS 0x1008bc080

byte * FUN_1008bc080(ushort *param_1,long param_2,long param_3,long param_4,long param_5,
                    byte param_6,uint param_7,long *param_8,undefined8 param_9)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  ushort uVar8;
  byte *pbVar9;
  byte *pbVar10;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  long *local_90;
  undefined8 local_88;
  undefined1 local_78 [64];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = *param_8;
  uVar8 = *param_1;
  if ((ulong)uVar8 < 0x3c0) {
    pbVar10 = (byte *)((ulong)uVar8 +
                      *(long *)(*(long *)(param_1 + 4) + (long)(*(int *)(param_1 + 8) + -1) * 8));
    uVar8 = (ushort)(byte)param_1[1] * 0x50 + uVar8;
  }
  else {
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    pbVar10 = (byte *)(**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                                (*(long **)((long)pvVar7 + 0x58),0x3c0);
    uVar5 = *(uint *)(param_1 + 8);
    if (uVar5 == (*(uint *)(param_1 + 10) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 4,8);
      uVar5 = *(uint *)(param_1 + 8);
    }
    *(byte **)(*(long *)(param_1 + 4) + (long)(int)uVar5 * 8) = pbVar10;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    uVar8 = (ushort)(byte)param_1[1] * 0x50;
  }
  *param_1 = uVar8;
  *(undefined8 *)(pbVar10 + 8) = param_9;
  pbVar10[0x12] = (byte)param_1[1];
  *(long *)(pbVar10 + 0x18) = param_2;
  *(long *)(pbVar10 + 0x20) = param_4;
  *(undefined2 *)(pbVar10 + 4) = *(undefined2 *)(param_2 + 0x78);
  *(undefined2 *)(pbVar10 + 6) = *(undefined2 *)(param_4 + 0x78);
  uVar5 = *(uint *)(param_2 + 0x78);
  if (uVar5 == (*(uint *)(param_2 + 0x7c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_2 + 0x70,0x10);
    uVar5 = *(uint *)(param_2 + 0x78);
  }
  *(uint *)(param_2 + 0x78) = uVar5 + 1;
  lVar3 = *(long *)(param_2 + 0x70);
  uVar6 = *(uint *)(param_4 + 0x78);
  if (uVar6 == (*(uint *)(param_4 + 0x7c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_4 + 0x70,0x10);
    uVar6 = *(uint *)(param_4 + 0x78);
  }
  *(uint *)(param_4 + 0x78) = uVar6 + 1;
  lVar4 = *(long *)(param_4 + 0x70);
  *(byte **)(lVar3 + (long)(int)uVar5 * 0x10) = pbVar10;
  *(byte **)(lVar4 + (long)(int)uVar6 * 0x10) = pbVar10;
  *(long *)(lVar3 + 8 + (long)(int)uVar5 * 0x10) = param_4;
  *(long *)(lVar4 + 8 + (long)(int)uVar6 * 0x10) = param_2;
  local_98 = 0;
  local_88 = *(undefined8 *)(pbVar10 + 8);
  local_90 = param_8;
  local_a8 = param_3;
  local_a0 = param_5;
  FUN_100804800(local_78,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_5 + 0x10));
  bVar1 = *(byte *)((long)*(char *)(param_4 + 0x2a) + 0x26b0 +
                   (long)*(char *)(param_2 + 0x2a) * 10 + *param_8);
  pbVar10[0x10] = bVar1;
  param_8[0xe] = *param_8 + 0x2720 + (long)(char)bVar1 * 0x40;
  pbVar10[1] = (byte)param_7;
  if (*(long *)(lVar2 + 0x2038 + (long)(int)param_7 * 0x60) == 0) {
    *pbVar10 = param_6 | 2;
    pbVar9 = pbVar10 + 0x30;
  }
  else {
    *pbVar10 = param_6 | 4;
    pbVar10[0x28] = 0;
    pbVar10[0x29] = 0;
    pbVar10[0x2a] = 0x80;
    pbVar10[0x2b] = 0xbf;
    pbVar10[0x38] = 0;
    pbVar10[0x39] = 0;
    pbVar10[0x3a] = 0;
    pbVar10[0x3b] = 0;
    pbVar10[0x3c] = 0;
    pbVar10[0x3d] = 0;
    pbVar10[0x3e] = 0;
    pbVar10[0x3f] = 0;
    pbVar10[0x30] = 0;
    pbVar10[0x31] = 0;
    pbVar10[0x32] = 0;
    pbVar10[0x33] = 0;
    pbVar10[0x34] = 0;
    pbVar10[0x35] = 0;
    pbVar10[0x36] = 0;
    pbVar10[0x37] = 0;
    pbVar9 = pbVar10 + 0x40;
  }
  (**(code **)(lVar2 + 0x1ff0 + (ulong)(param_7 & 0xff) * 0x60))(&local_a8,pbVar10,pbVar9);
  pbVar10[3] = (char)param_1[1] * 'P';
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pbVar10;
}

