// hkpTriggerVolume::collisionAddedCallback(hkpCollisionEvent const&)  macOS 0x100824bd0

void FUN_100824bd0(long param_1,int *param_2)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = (**(code **)(**(long **)(param_2 + 6) + 0x90))();
  FUN_1007d5170(lVar4,*(undefined8 *)(lVar4 + 0x10));
  lVar4 = *(long *)(param_2 + (long)(1 - *param_2) * 2 + 2);
  uVar3 = *(uint *)(param_1 + 0x40);
  if (uVar3 == (*(uint *)(param_1 + 0x44) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x38,0x18);
    uVar3 = *(uint *)(param_1 + 0x40);
  }
  lVar5 = (long)(int)uVar3;
  *(uint *)(param_1 + 0x40) = uVar3 + 1;
  lVar1 = *(long *)(param_1 + 0x38);
  *(long *)(lVar1 + 8 + lVar5 * 0x18) = lVar4;
  *(undefined4 *)(lVar1 + 0x10 + lVar5 * 0x18) = 0;
  *(ulong *)(lVar1 + lVar5 * 0x18) =
       CONCAT44(*(undefined4 *)(lVar4 + 0x134),*(undefined4 *)(param_1 + 0x50));
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  if (0xffff < *(uint *)(lVar4 + 8)) {
    do {
      uVar3 = *(uint *)(lVar4 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar3,uVar3 + 1 & 0xffff | uVar3 & 0xffff0000,(uint *)(lVar4 + 8));
    } while (cVar2 == '\0');
  }
  return;
}

