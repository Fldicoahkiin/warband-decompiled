// FUN_1007433d0  macOS 0x1007433d0

void FUN_1007433d0(long param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  long *plVar7;
  undefined1 local_78 [32];
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  lVar6 = *(long *)(param_1 + 0x30);
  if (*(long *)(lVar6 + 0x70) == 0) {
    return;
  }
  local_40 = 0;
  local_48 = 0;
  local_50 = 0;
  local_58 = *(undefined4 *)(lVar6 + 0x60);
  cVar3 = (**(code **)**(undefined8 **)(lVar6 + 0x70))
                    (*(undefined8 **)(lVar6 + 0x70),local_78,*(undefined8 *)(param_1 + 0xd8),param_2
                    );
  if (cVar3 == '\0') {
    return;
  }
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  if (0x1ff < *(int *)((long)pvVar5 + 0x10)) {
    lVar6 = *(long *)((long)pvVar5 + 0x18);
    if (lVar6 + 0x200U <= *(ulong *)((long)pvVar5 + 0x20)) {
      *(ulong *)((long)pvVar5 + 0x18) = lVar6 + 0x200U;
      goto LAB_10074347f;
    }
  }
  lVar6 = FUN_1008137f0(pvVar5,0x200);
LAB_10074347f:
  plVar7 = (long *)(**(code **)(**(long **)(param_1 + 0xd8) + 0x30))
                             (*(long **)(param_1 + 0xd8),param_2,lVar6);
  piVar1 = (int *)(*(long *)(param_1 + 0xc0) + 0x40);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(long *)(param_1 + 0xc0) + 0x90);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(long *)(param_1 + 0xc0) + 0xe0);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(long *)(param_1 + 0xc0) + 0x130);
  *piVar1 = *piVar1 + 1;
  uVar4 = (**(code **)(*plVar7 + 0x48))
                    (plVar7,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0xc0),
                     param_4 + 0x60);
  piVar1 = (int *)(*(long *)(param_1 + 0xc0) + 0x40);
  *piVar1 = *piVar1 + -1;
  if ((uVar4 & 1) != 0) {
    lVar2 = *(long *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(lVar2 + 0x10);
    *(undefined4 *)(lVar2 + 0x20 + (long)*(int *)(lVar2 + 0x40) * 4) = param_2;
  }
  piVar1 = (int *)(*(long *)(param_1 + 0xc0) + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((uVar4 & 2) != 0) {
    lVar2 = *(long *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(lVar2 + 0x60);
    *(undefined4 *)(lVar2 + 0x70 + (long)*(int *)(lVar2 + 0x90) * 4) = param_2;
  }
  piVar1 = (int *)(*(long *)(param_1 + 0xc0) + 0xe0);
  *piVar1 = *piVar1 + -1;
  if ((uVar4 & 4) != 0) {
    lVar2 = *(long *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(lVar2 + 0xb0);
    *(undefined4 *)(lVar2 + 0xc0 + (long)*(int *)(lVar2 + 0xe0) * 4) = param_2;
  }
  piVar1 = (int *)(*(long *)(param_1 + 0xc0) + 0x130);
  *piVar1 = *piVar1 + -1;
  if ((uVar4 & 8) != 0) {
    lVar2 = *(long *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(lVar2 + 0x100);
    *(undefined4 *)(lVar2 + 0x110 + (long)*(int *)(lVar2 + 0x130) * 4) = param_2;
  }
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | uVar4;
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar5 + 0x10) < 0x200) || (lVar6 + 0x200 != *(long *)((long)pvVar5 + 0x18)))
     || (*(long *)((long)pvVar5 + 0x28) == lVar6)) {
    FUN_100813ba0(pvVar5,lVar6,0x200);
  }
  else {
    *(long *)((long)pvVar5 + 0x18) = lVar6;
  }
  return;
}

