// FUN_100a3d7be  macOS 0x100a3d7be

undefined8
FUN_100a3d7be(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,
             byte *param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_10078 [16];
  undefined8 uStack_10068;
  undefined8 uStack_10060;
  undefined8 *puStack_10050;
  undefined8 *puStack_10048;
  int iStack_10040;
  int iStack_1003c;
  undefined8 auStack_10038 [8193];
  
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  puStack_10050 = param_3;
  uVar2 = (**(code **)(*param_2 + 0x58))(param_2);
  uVar3 = (**(code **)(*param_2 + 0x60))(param_2);
  FUN_100a3d8f0(*param_1,uVar2,uVar3,(uint)*param_5 << 3 | 0x1208116,auStack_10038,&iStack_10040);
  if (0 < iStack_10040) {
    lVar4 = 0;
    puStack_10048 = param_4;
    do {
      iStack_1003c = 0;
      FUN_100aab7c6(param_2,auStack_10038[lVar4],1,auStack_10078,&iStack_1003c);
      if (iStack_1003c != 0) {
        puStack_10050[1] = uStack_10060;
        *puStack_10050 = uStack_10068;
        *puStack_10048 = auStack_10038[lVar4];
        uVar2 = 1;
        goto LAB_100a3d8c8;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iStack_10040);
  }
  uVar2 = 0;
LAB_100a3d8c8:
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2;
}

