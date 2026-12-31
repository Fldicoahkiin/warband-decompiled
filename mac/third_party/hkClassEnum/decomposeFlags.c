// hkClassEnum::decomposeFlags(int, hkArray<char const*, hkContainerHeapAllocator>&, int&) const  macOS 0x10080cd20

undefined8 FUN_10080cd20(long param_1,uint param_2,long *param_3,uint *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  
  *(undefined4 *)(param_3 + 1) = 0;
  iVar5 = *(int *)(param_1 + 0x10);
  uVar4 = 0;
  do {
    uVar2 = 0;
    if (param_2 == 0) {
      param_2 = 0;
LAB_10080cdf6:
      *param_4 = param_2;
      return uVar2;
    }
    uVar3 = (long)iVar5 << 4 | 8;
    do {
      if (iVar5 < 1) {
        uVar2 = 1;
        goto LAB_10080cdf6;
      }
      iVar5 = iVar5 + -1;
      uVar1 = *(uint *)(*(long *)(param_1 + 8) + -0x18 + uVar3);
      uVar3 = uVar3 - 0x10;
    } while ((uVar1 & param_2) != uVar1);
    uVar2 = *(undefined8 *)(*(long *)(param_1 + 8) + uVar3);
    if (uVar4 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_3,8);
      uVar4 = *(uint *)(param_3 + 1);
    }
    *(undefined8 *)(*param_3 + (long)(int)uVar4 * 8) = uVar2;
    uVar4 = (int)param_3[1] + 1;
    *(uint *)(param_3 + 1) = uVar4;
    param_2 = param_2 & ~uVar1;
  } while( true );
}

