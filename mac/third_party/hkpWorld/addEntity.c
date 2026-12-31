// hkpWorld::addEntity(hkpEntity*, hkpEntityActivation)  macOS 0x1007bdc80

long * FUN_1007bdc80(long param_1,long *param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ushort uVar7;
  undefined4 local_40 [2];
  undefined1 local_38 [8];
  long *local_30;
  undefined4 local_28;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    FUN_1007c27d0(param_2,param_1,param_2[4]);
    if (param_2[6] == 0) {
      lVar6 = (**(code **)(*param_2 + 0x38))(param_2);
      param_2[6] = lVar6;
    }
    local_40[0] = 0;
    FUN_100802ee0(local_40,local_40,param_2 + 0x2e);
    *(undefined2 *)((long)param_2 + 0x15e) = 0;
    *(undefined2 *)(param_2 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0xf1) = 0;
    iVar5 = *(int *)(param_1 + 0x17c) + 1;
    *(int *)(param_1 + 0x17c) = iVar5;
    *(int *)((long)param_2 + 0x134) = iVar5;
    if (0xffff < *(uint *)(param_2 + 1)) {
      do {
        uVar3 = *(uint *)(param_2 + 1);
        cVar4 = _OSAtomicCompareAndSwap32(uVar3,uVar3 + 1 & 0xffff | uVar3 & 0xffff0000,param_2 + 1)
        ;
      } while (cVar4 == '\0');
    }
    FUN_1007ac7b0(param_1,param_2,param_3);
    bVar2 = *(byte *)(param_1 + 0x3ee);
    uVar7 = 0xffff;
    if (*(byte *)((long)param_2 + 0x15d) <= *(byte *)(param_1 + 0x3ef)) {
      uVar7 = 0;
    }
    *(ushort *)((long)param_2 + 0x15e) =
         *(ushort *)((long)param_2 + 0x15e) & 0x3fff |
         (-(ushort)((*(byte *)(param_1 + 0x3ef) & 3) < (*(byte *)((long)param_2 + 0x15d) & 3)) ^
         (ushort)*(byte *)(param_1 + 0x3ed)) << 0xe;
    *(ushort *)(param_2 + 0x2c) = *(ushort *)(param_2 + 0x2c) & 0x3fff | (uVar7 ^ bVar2) << 0xe;
    *(undefined1 *)(param_1 + 0xf1) = 1;
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    FUN_1007ac470(param_1,param_2);
    FUN_1007ceba0(param_1,param_2);
    FUN_1007c3e40(param_2);
    piVar1 = (int *)(param_1 + 0xe8);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
      if (*(int *)(param_1 + 0xe0) != 0) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
        FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
      }
      if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
        *(undefined4 *)(param_1 + 0xe4) = 0;
        FUN_1007e5530(*(undefined8 *)(param_1 + 0xd8));
      }
    }
  }
  else {
    local_38[0] = 1;
    local_30 = param_2;
    local_28 = param_3;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_38);
    param_2 = (long *)0x0;
  }
  return param_2;
}

