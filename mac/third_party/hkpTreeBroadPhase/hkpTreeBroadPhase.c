// hkpTreeBroadPhase::hkpTreeBroadPhase(hkpBroadPhase*)  macOS 0x100788530

void FUN_100788530(undefined8 *param_1,long param_2)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_100888990(param_1,2,0x140);
  *param_1 = &PTR_thunk_FUN_1007887f0_100db3a60;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)((long)param_1 + 0x124) = 0x80000000;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)((long)param_1 + 0x134) = 0x80000000;
  param_1[0x32] = param_2;
  uVar4 = 0;
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if (0xffff < *(uint *)(param_2 + 8)) {
      do {
        uVar4 = *(uint *)(param_2 + 8);
        cVar2 = _OSAtomicCompareAndSwap32
                          (uVar4,uVar4 + 1 & 0xffff | uVar4 & 0xffff0000,(uint *)(param_2 + 8));
      } while (cVar2 == '\0');
      uVar3 = *(uint *)(param_1 + 0x24);
      uVar4 = *(uint *)((long)param_1 + 0x124) & 0x3fffffff;
    }
  }
  param_1[0x28] = 0x3c8888893c23d70a;
  param_1[0x29] = 0x3f00000040000000;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  if (uVar3 == uVar4) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x23,0x10);
    uVar3 = *(uint *)(param_1 + 0x24);
  }
  lVar1 = param_1[0x23];
  *(undefined8 *)(lVar1 + (long)(int)uVar3 * 0x10) = 0;
  *(undefined4 *)(lVar1 + 8 + (long)(int)uVar3 * 0x10) = 0;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0x80000000;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((long)param_1 + 0x44) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((long)param_1 + 0x6c) = 0;
  *(undefined4 *)((long)param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0xf] = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0x80000000;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((long)param_1 + 0x94) = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x14] = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0x80000000;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((long)param_1 + 0xbc) = 0;
  *(undefined4 *)((long)param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x19] = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 0x80000000;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((long)param_1 + 0xe4) = 0;
  *(undefined8 *)((long)param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  return;
}

