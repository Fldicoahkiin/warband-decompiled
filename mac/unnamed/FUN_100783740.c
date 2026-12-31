// FUN_100783740  macOS 0x100783740

void FUN_100783740(long *param_1,long param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 local_190;
  undefined4 local_188;
  int local_184;
  undefined8 local_180;
  undefined4 local_178;
  int local_174;
  undefined1 local_170 [96];
  undefined1 local_110 [72];
  undefined1 local_c8 [48];
  undefined1 local_98 [96];
  long local_38;
  
  plVar5 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  param_1[3] = param_3;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = param_4;
  if (param_2 != 0) {
    plVar5 = param_1 + 10;
    (**(code **)(*param_1 + 0x40))(param_1,param_2,plVar5);
    *(undefined4 *)(param_1 + 6) = 0;
    uVar3 = *(uint *)(param_2 + 0x2c);
    iVar4 = 0;
    if (uVar3 != 0) {
      do {
        uVar3 = uVar3 >> 1;
        iVar4 = iVar4 + 1;
      } while (uVar3 != 0);
      *(int *)(param_1 + 6) = iVar4;
    }
    *(int *)((long)param_1 + 0x34) = iVar4 >> 1;
    *(int *)(param_1 + 6) = (iVar4 - iVar4 % (int)param_1[0x12]) + -1 + (int)param_1[0x12] * 2;
    FUN_100783b00(local_110,param_2,plVar5);
    FUN_100783e60(local_170,local_110,param_2,plVar5);
    FUN_10077ff70(param_1,param_2,local_110,local_170);
    FUN_100783b00(local_170,param_2,plVar5);
    FUN_100783e60(local_98,local_170,param_2,plVar5);
    FUN_100780480(param_1,param_2,local_170,local_98);
    FUN_100783e60(local_170,local_110,param_2,plVar5);
    if (param_1[5] == 0) {
      FUN_100781050(param_1,param_2,local_110,local_170);
    }
    else {
      *(undefined4 *)(param_2 + 0x44) = 0;
      lVar1 = param_1[5];
      uVar3 = *(uint *)(lVar1 + 0x20);
      if (uVar3 == (*(uint *)(lVar1 + 0x24) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x18,0x10);
        uVar3 = *(uint *)(lVar1 + 0x20);
      }
      *(uint *)(lVar1 + 0x20) = uVar3 + 1;
      lVar1 = param_1[4];
      FUN_100783e60(local_98,local_110,param_2,plVar5);
      local_180 = 0;
      local_178 = 0;
      local_174 = -0x80000000;
      FUN_10077c960(local_c8,0x100000);
      param_1[4] = (long)local_c8;
      FUN_100781580(param_1,param_2,local_110,local_98,&local_180);
      FUN_100781f60(param_1,param_2,*(undefined4 *)(param_2 + 0x44),0);
      FUN_10077c9c0(local_c8);
      local_178 = 0;
      if (-1 < local_174) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_180,local_174 << 2);
      }
      local_180 = 0;
      local_174 = 0x80000000;
      local_190 = 0;
      local_188 = 0;
      local_184 = -0x80000000;
      FUN_10077c960(local_98,0x100000);
      param_1[4] = (long)local_98;
      FUN_100782070(param_1,param_2,local_110,local_170,*(undefined4 *)(param_2 + 0x44),&local_190);
      lVar6 = param_1[5];
      if (*(long *)(lVar6 + 0x28) != 0) {
        FUN_1007823f0(param_1,*(uint *)(param_1[4] + 0x10) + 5 + (~*(uint *)(param_1[4] + 0x10) & 3)
                      ,local_188);
        lVar6 = param_1[5];
      }
      param_1[4] = lVar1;
      FUN_1007824e0(lVar6,lVar1,local_98,&local_190);
      lVar1 = param_1[4];
      lVar6 = *(long *)(param_1[5] + 0x18);
      lVar7 = (long)*(int *)(param_2 + 0x44) * 0x10;
      *(long *)(lVar6 + lVar7) = lVar1;
      if (0xffff < *(uint *)(lVar1 + 8)) {
        do {
          uVar3 = *(uint *)(lVar1 + 8);
          cVar2 = _OSAtomicCompareAndSwap32
                            (uVar3,uVar3 + 1 & 0xffff | uVar3 & 0xffff0000,(uint *)(lVar1 + 8));
        } while (cVar2 == '\0');
      }
      *(undefined4 *)(lVar6 + 8 + lVar7) = *(undefined4 *)(param_1[4] + 0x10);
      FUN_10077c9c0(local_98);
      local_188 = 0;
      if (-1 < local_184) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_190,local_184 << 2);
      }
      local_190 = 0;
      local_184 = 0x80000000;
    }
    plVar5 = (long *)PTR____stack_chk_guard_100c10798;
  }
  if (*plVar5 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

