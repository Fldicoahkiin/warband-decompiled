// Agent::select_and_set_formation_pos(rglVec3 const&, float const&)  macOS 0x100a71b9e

void FUN_100a71b9e(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 in_EAX;
  uint uVar3;
  long lVar4;
  int iVar5;
  undefined1 auStackY_a8 [128];
  
  uVar3 = 0xfa;
  if (DAT_101464ca8 == 0) {
    uVar3 = 7;
  }
  iVar5 = *(int *)(param_1 + 0x988);
  if (*(uint *)(param_1 + 0x984) < uVar3) {
    uVar3 = *(uint *)(param_1 + 0x984);
  }
  if (iVar5 < 0) {
    iVar5 = 0;
    if (-1 < (long)*(int *)(param_1 + 0x2d0)) {
      iVar5 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                      (long)*(int *)(param_1 + 0x2d0) * 0x1070);
    }
  }
  lVar1 = *(long *)(DAT_1018450c8 + 0xa6f0 + (ulong)uVar3 * 0x20);
  lVar4 = (long)iVar5 * 0x10c0;
  FUN_100a71e2a(param_1,param_2,param_3,*(undefined8 *)(lVar1 + 0x80 + lVar4),auStackY_a8 + 0x84,
                DAT_1018450c8,CONCAT44(7,in_EAX));
  uVar2 = *(undefined8 *)(lVar1 + 0x70 + lVar4);
  *(undefined8 *)(param_1 + 0xa5c) = *(undefined8 *)(lVar1 + 0x78 + lVar4);
  *(undefined8 *)(param_1 + 0xa54) = uVar2;
  return;
}

