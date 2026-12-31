// FUN_100943fea  macOS 0x100943fea

undefined8 FUN_100943fea(long param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  int local_54;
  ulong local_50;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_34;
  
  FUN_10094411c(param_1,param_2,&local_48,&local_44,&local_54,&local_40,local_3c,&local_38);
  lVar4 = (long)local_54;
  if (lVar4 < 0) {
    uVar3 = 0;
  }
  else {
    lVar1 = *(long *)(DAT_103839480 + 0x1d0 + (long)*(int *)(param_1 + 0xc858) * 0x208) + 0x28 +
            (long)(int)param_2 * 0x84;
    local_50 = (ulong)local_40;
    local_34 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar4 * 0x1070) & 0xf;
    uVar2 = FUN_100944cec(param_1,param_1 + 0xb10 + (long)*(int *)(lVar1 + -0x28) * 0x138,
                          (long)*(int *)(lVar1 + -0x28),lVar4,local_48,local_44,local_50,local_3c,
                          local_38,&local_34,*(undefined4 *)(lVar1 + -0x20),
                          *(undefined4 *)(lVar1 + -8),*(undefined4 *)(lVar1 + -4),lVar1,0xffffffff,
                          0xffffffff);
    uVar3 = 1;
    if (-1 < (int)(uint)uVar2) {
      *(int *)(*(long *)(*(long *)(param_1 + 0x28) + (uVar2 >> 4 & 0xfffffff) * 8) + 0x9278 +
              (ulong)((uint)uVar2 & 0xf) * 0x94a0) = (int)param_2;
    }
  }
  return uVar3;
}

