// hkFreeList::addSpace()  macOS 0x10080dd60

long FUN_10080dd60(long param_1,undefined8 param_2,ulong param_3)

{
  long *plVar1;
  undefined8 in_RAX;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_18;
  
  puVar2 = *(undefined8 **)(param_1 + 0x20);
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 0x20) = *puVar2;
    *(undefined8 *)(param_1 + 0x40) = puVar2[2];
    *(long *)(param_1 + 0x48) = *(long *)(param_1 + 8) * puVar2[3] + puVar2[2];
    *puVar2 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 **)(param_1 + 0x18) = puVar2;
    *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x68) + -1;
    goto LAB_10080dee5;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  if (lVar4 == 0) {
    uVar5 = *(ulong *)(param_1 + 8);
    param_3 = 0x100 % uVar5;
    uVar3 = 1;
    if (0x100 / uVar5 != 0) {
      uVar3 = 0x100 / uVar5;
    }
    if (*(ulong *)(param_1 + 0x30) < 0x11) {
      lVar4 = uVar3 * uVar5 + 0x20;
    }
    else {
      lVar4 = *(ulong *)(param_1 + 0x30) + 0x10 + uVar3 * uVar5;
    }
    *(long *)(param_1 + 0x28) = lVar4;
  }
  plVar1 = *(long **)(param_1 + 0x58);
  if (plVar1 == (long *)0x0) {
    local_18._4_4_ = (int)((ulong)in_RAX >> 0x20);
    local_18 = CONCAT44(local_18._4_4_,(int)lVar4);
    puVar2 = (undefined8 *)
             (**(code **)(**(long **)(param_1 + 0x50) + 0x20))
                       (*(long **)(param_1 + 0x50),&local_18,param_3);
    if (puVar2 == (undefined8 *)0x0) {
      return 0;
    }
    uVar5 = -*(long *)(param_1 + 0x30) & (long)puVar2 + *(long *)(param_1 + 0x30) + 0x1f;
    puVar2[1] = 0;
    lVar4 = (long)(int)local_18 + (long)puVar2;
LAB_10080de97:
    puVar2[3] = (lVar4 - uVar5) / *(ulong *)(param_1 + 8);
    puVar2[2] = uVar5;
  }
  else {
    local_18 = in_RAX;
    puVar2 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1,0x20);
    if (puVar2 == (undefined8 *)0x0) {
      return 0;
    }
    local_18._4_4_ = *(int *)(param_1 + 0x28);
    uVar3 = (**(code **)(**(long **)(param_1 + 0x50) + 0x20))
                      (*(long **)(param_1 + 0x50),(long)&local_18 + 4);
    if (uVar3 == 0) {
      (**(code **)(**(long **)(param_1 + 0x58) + 0x18))(*(long **)(param_1 + 0x58),puVar2,0x20);
      return 0;
    }
    puVar2[1] = uVar3;
    uVar5 = -*(long *)(param_1 + 0x30) & (uVar3 - 1) + *(long *)(param_1 + 0x30);
    if ((uVar5 != uVar3) || (local_18._4_4_ != *(int *)(param_1 + 0x28))) {
      lVar4 = uVar3 + (long)local_18._4_4_;
      goto LAB_10080de97;
    }
    puVar2[3] = *(undefined8 *)(param_1 + 0x38);
    puVar2[2] = uVar3;
  }
  *(undefined8 *)(param_1 + 0x40) = puVar2[2];
  *(long *)(param_1 + 0x48) = *(long *)(param_1 + 8) * puVar2[3] + puVar2[2];
  *puVar2 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 **)(param_1 + 0x18) = puVar2;
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + puVar2[3];
  *(long *)(param_1 + 0x68) = puVar2[3] + -1 + *(long *)(param_1 + 0x68);
LAB_10080dee5:
  lVar4 = *(long *)(param_1 + 0x40);
  *(long *)(param_1 + 0x40) = *(long *)(param_1 + 8) + lVar4;
  return lVar4;
}

