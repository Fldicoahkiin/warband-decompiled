// hkpWorld::addAction(hkpAction*)  macOS 0x1007be880

long * FUN_1007be880(long param_1,long *param_2)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long *local_70;
  int local_68;
  int local_64;
  long local_60 [4];
  undefined1 local_40 [8];
  long *local_38;
  
  if (*(int *)(param_1 + 0xe8) != 0) {
    local_40[0] = 0xb;
    local_38 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_40);
    return (long *)0x0;
  }
  iVar7 = 1;
  if (0xffff < *(uint *)(param_2 + 1)) {
    do {
      uVar3 = *(uint *)(param_2 + 1);
      cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 + 1 & 0xffff | uVar3 & 0xffff0000,param_2 + 1);
    } while (cVar6 == '\0');
    iVar7 = *(int *)(param_1 + 0xe8) + 1;
  }
  *(int *)(param_1 + 0xe8) = iVar7;
  local_70 = local_60;
  local_68 = 0;
  local_64 = -0x7ffffffc;
  (**(code **)(*param_2 + 0x30))(param_2,&local_70);
  param_2[2] = param_1;
  lVar9 = 0;
  if (0 < local_68) {
    lVar8 = 0;
    do {
      lVar4 = local_70[lVar8];
      uVar2 = *(ushort *)(lVar4 + 0x2a8);
      if (uVar2 == (*(ushort *)(lVar4 + 0x2aa) & 0x3fff)) {
        FUN_100812100(lVar4 + 0x2a0,8);
        uVar2 = *(ushort *)(lVar4 + 0x2a8);
      }
      *(ushort *)(lVar4 + 0x2a8) = uVar2 + 1;
      *(long **)(*(long *)(lVar4 + 0x2a0) + (ulong)uVar2 * 8) = param_2;
      lVar4 = local_70[lVar8];
      lVar5 = *(long *)(lVar4 + 0x128);
      if (*(short *)(lVar5 + 0x2c) != -1) {
        if (lVar9 == 0) {
          FUN_1007ba6f0(lVar5,param_2);
          lVar9 = lVar4;
        }
        else if (*(long *)(lVar9 + 0x128) != lVar5) {
          FUN_1007ae9b0(param_1,lVar9,lVar4);
        }
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < local_68);
    if (lVar9 != 0) goto LAB_1007bea14;
  }
  FUN_1007ba6f0(*(undefined8 *)(*local_70 + 0x128),param_2);
LAB_1007bea14:
  piVar1 = (int *)(param_1 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      FUN_1007e5530(*(undefined8 *)(param_1 + 0xd8));
    }
  }
  FUN_1007ce920(param_1,param_2);
  local_68 = 0;
  if (-1 < local_64) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,local_64 << 3);
  }
  return param_2;
}

