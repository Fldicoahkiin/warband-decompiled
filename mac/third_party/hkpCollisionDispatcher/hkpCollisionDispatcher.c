// hkpCollisionDispatcher::hkpCollisionDispatcher(hkpCollisionAgent* (*)(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*), hkpContactMgrFactory*)  macOS 0x10087dba0

void FUN_10087dba0(undefined8 *param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_10087e370_100dc9690;
  param_1[2] = param_2;
  lVar4 = 0xc69;
  do {
    *(undefined1 *)((long)param_1 + lVar4 + -1) = 0;
    *(undefined1 *)((long)param_1 + lVar4) = 0;
    lVar4 = lVar4 + 0x28;
  } while (lVar4 != 0x1669);
  *(undefined2 *)(param_1 + 0x409) = 0;
  *(undefined1 *)((long)param_1 + 0x204a) = 0;
  param_1[0x407] = 0;
  param_1[0x406] = 0;
  param_1[0x405] = 0;
  param_1[0x404] = 0;
  *(undefined1 *)(param_1 + 0x415) = 0;
  *(undefined1 *)((long)param_1 + 0x20a9) = 0;
  *(undefined1 *)((long)param_1 + 0x20aa) = 0;
  param_1[0x413] = 0;
  param_1[0x412] = 0;
  param_1[0x411] = 0;
  param_1[0x410] = 0;
  *(undefined1 *)(param_1 + 0x421) = 0;
  *(undefined1 *)((long)param_1 + 0x2109) = 0;
  *(undefined1 *)((long)param_1 + 0x210a) = 0;
  param_1[0x41f] = 0;
  param_1[0x41e] = 0;
  param_1[0x41d] = 0;
  param_1[0x41c] = 0;
  *(undefined1 *)(param_1 + 0x42d) = 0;
  *(undefined1 *)((long)param_1 + 0x2169) = 0;
  *(undefined1 *)((long)param_1 + 0x216a) = 0;
  param_1[0x42b] = 0;
  param_1[0x42a] = 0;
  param_1[0x429] = 0;
  param_1[0x428] = 0;
  *(undefined1 *)(param_1 + 0x439) = 0;
  *(undefined1 *)((long)param_1 + 0x21c9) = 0;
  *(undefined1 *)((long)param_1 + 0x21ca) = 0;
  param_1[0x437] = 0;
  param_1[0x436] = 0;
  param_1[0x435] = 0;
  param_1[0x434] = 0;
  *(undefined1 *)(param_1 + 0x445) = 0;
  *(undefined1 *)((long)param_1 + 0x2229) = 0;
  *(undefined1 *)((long)param_1 + 0x222a) = 0;
  param_1[0x443] = 0;
  param_1[0x442] = 0;
  param_1[0x441] = 0;
  param_1[0x440] = 0;
  *(undefined1 *)(param_1 + 0x451) = 0;
  *(undefined1 *)((long)param_1 + 0x2289) = 0;
  *(undefined1 *)((long)param_1 + 0x228a) = 0;
  param_1[0x44f] = 0;
  param_1[0x44e] = 0;
  param_1[0x44d] = 0;
  param_1[0x44c] = 0;
  *(undefined1 *)(param_1 + 0x45d) = 0;
  *(undefined1 *)((long)param_1 + 0x22e9) = 0;
  *(undefined1 *)((long)param_1 + 0x22ea) = 0;
  param_1[0x45b] = 0;
  param_1[0x45a] = 0;
  param_1[0x459] = 0;
  param_1[0x458] = 0;
  *(undefined1 *)(param_1 + 0x469) = 0;
  *(undefined1 *)((long)param_1 + 0x2349) = 0;
  *(undefined1 *)((long)param_1 + 0x234a) = 0;
  param_1[0x467] = 0;
  param_1[0x466] = 0;
  param_1[0x465] = 0;
  param_1[0x464] = 0;
  *(undefined1 *)(param_1 + 0x475) = 0;
  *(undefined1 *)((long)param_1 + 0x23a9) = 0;
  *(undefined1 *)((long)param_1 + 0x23aa) = 0;
  param_1[0x473] = 0;
  param_1[0x472] = 0;
  param_1[0x471] = 0;
  param_1[0x470] = 0;
  *(undefined1 *)(param_1 + 0x481) = 0;
  *(undefined1 *)((long)param_1 + 0x2409) = 0;
  *(undefined1 *)((long)param_1 + 0x240a) = 0;
  param_1[0x47f] = 0;
  param_1[0x47e] = 0;
  param_1[0x47d] = 0;
  param_1[0x47c] = 0;
  *(undefined1 *)(param_1 + 0x48d) = 0;
  *(undefined1 *)((long)param_1 + 0x2469) = 0;
  *(undefined1 *)((long)param_1 + 0x246a) = 0;
  param_1[0x48b] = 0;
  param_1[0x48a] = 0;
  param_1[0x489] = 0;
  param_1[0x488] = 0;
  *(undefined1 *)(param_1 + 0x499) = 0;
  *(undefined1 *)((long)param_1 + 0x24c9) = 0;
  *(undefined1 *)((long)param_1 + 0x24ca) = 0;
  param_1[0x497] = 0;
  param_1[0x496] = 0;
  param_1[0x495] = 0;
  param_1[0x494] = 0;
  *(undefined1 *)(param_1 + 0x4a5) = 0;
  *(undefined1 *)((long)param_1 + 0x2529) = 0;
  *(undefined1 *)((long)param_1 + 0x252a) = 0;
  param_1[0x4a3] = 0;
  param_1[0x4a2] = 0;
  param_1[0x4a1] = 0;
  param_1[0x4a0] = 0;
  *(undefined1 *)(param_1 + 0x4b1) = 0;
  *(undefined1 *)((long)param_1 + 0x2589) = 0;
  *(undefined1 *)((long)param_1 + 0x258a) = 0;
  param_1[0x4af] = 0;
  param_1[0x4ae] = 0;
  param_1[0x4ad] = 0;
  param_1[0x4ac] = 0;
  *(undefined1 *)(param_1 + 0x4bd) = 0;
  *(undefined1 *)((long)param_1 + 0x25e9) = 0;
  *(undefined1 *)((long)param_1 + 0x25ea) = 0;
  param_1[0x4bb] = 0;
  param_1[0x4ba] = 0;
  param_1[0x4b9] = 0;
  param_1[0x4b8] = 0;
  *(undefined1 *)(param_1 + 0x4c9) = 0;
  *(undefined1 *)((long)param_1 + 0x2649) = 0;
  *(undefined1 *)((long)param_1 + 0x264a) = 0;
  param_1[0x4c7] = 0;
  param_1[0x4c6] = 0;
  param_1[0x4c5] = 0;
  param_1[0x4c4] = 0;
  *(undefined1 *)(param_1 + 0x4d5) = 0;
  *(undefined1 *)((long)param_1 + 0x26a9) = 0;
  *(undefined1 *)((long)param_1 + 0x26aa) = 0;
  param_1[0x4d3] = 0;
  param_1[0x4d2] = 0;
  param_1[0x4d1] = 0;
  param_1[0x4d0] = 0;
  param_1[0x525] = 0;
  *(undefined4 *)(param_1 + 0x526) = 0;
  *(undefined4 *)((long)param_1 + 0x2934) = 0x80000000;
  *(undefined1 *)(param_1 + 0x524) = 0;
  param_1[0x52a] = 0;
  param_1[0x529] = 0;
  param_1[0x528] = 0;
  param_1[0x527] = 0;
  *(undefined1 *)((long)param_1 + 0x2923) = 1;
  *(undefined4 *)(param_1 + 0x2c9) = 0;
  *(undefined1 *)((long)param_1 + 0x2922) = 0;
  lVar4 = 0;
  if (param_3 == 0) {
    lVar7 = 0;
    lVar4 = 0;
    do {
      *(undefined1 (*) [16])((long)param_1 + lVar4 + 0x18) = (undefined1  [16])0x0;
      *(undefined1 (*) [16])((long)param_1 + lVar4 + 0x28) = (undefined1  [16])0x0;
      *(undefined1 (*) [16])((long)param_1 + lVar4 + 0x38) = (undefined1  [16])0x0;
      *(undefined1 (*) [16])((long)param_1 + lVar4 + 0x48) = (undefined1  [16])0x0;
      lVar4 = lVar4 + 0x40;
    } while (lVar4 != 0x200);
  }
  else {
    lVar7 = 0;
    do {
      lVar5 = 0;
      do {
        param_1[lVar4 * 8 + lVar5 + 3] = param_3;
        if (0xffff < *(uint *)(param_3 + 8)) {
          do {
            uVar2 = *(uint *)(param_3 + 8);
            cVar3 = _OSAtomicCompareAndSwap32
                              (uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,(uint *)(param_3 + 8));
          } while (cVar3 == '\0');
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 8);
      lVar4 = lVar4 + 1;
    } while (lVar4 != 8);
  }
  do {
    iVar6 = (int)lVar7;
    auVar8._8_4_ = 1;
    auVar8._0_8_ = 0x100000001;
    auVar8._12_4_ = 1;
    piVar1 = (int *)((long)param_1 + lVar7 * 4 + 0x220);
    *piVar1 = (int)(float)(iVar6 * 0x800000 + 0x3f800000);
    piVar1[1] = (int)(float)((iVar6 + 1) * 0x800000 + 0x3f800000);
    piVar1[2] = (int)(float)((iVar6 + 2) * 0x800000 + 0x3f800000);
    piVar1[3] = (int)((auVar8._8_8_ & 0xffffffff) *
                     (ulong)(uint)(int)(float)((iVar6 + 3) * 0x800000 + 0x3f800000));
    lVar7 = lVar7 + 4;
    lVar4 = 0xa8;
  } while (lVar7 != 0x20);
  do {
    *(int *)((long)param_1 + lVar4 * 4) = 1 << ((char)lVar4 + 0x78U & 0x1f);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0xab);
  FUN_10087d9c0(param_1);
  *(undefined1 *)((long)param_1 + 0x2921) = 0;
  return;
}

