// FUN_10078b600  macOS 0x10078b600

void FUN_10078b600(long param_1,uint *param_2,undefined8 *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  plVar2 = *(long **)(param_1 + 400);
  uVar1 = *param_2;
  if ((plVar2 == (long *)0x0) || ((int)uVar1 < 0)) {
    uVar1 = *(uint *)(*(long *)(param_1 + 0x118 + (ulong)(uVar1 >> 0x1f) * 0x10) + 8 +
                     (ulong)(uVar1 & 0x7fffffff) * 0x10);
    lVar3 = *(long *)(param_1 + 0x28 + (ulong)(uVar1 >> 0x15 & 0xf) * 0x28);
    lVar5 = (ulong)(uVar1 & 0xffff) * 0x20;
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(lVar3 + 0x10 + lVar5);
    *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)(lVar3 + 0x14 + lVar5);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(lVar3 + 0x18 + lVar5);
    *(undefined4 *)((long)param_3 + 0x1c) = 0;
    uVar4 = ((undefined8 *)(lVar3 + lVar5))[1];
    *param_3 = *(undefined8 *)(lVar3 + lVar5);
    param_3[1] = uVar4;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010078b61f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x90))(plVar2,param_2,param_3,*(code **)(*plVar2 + 0x90));
  return;
}

