// Party_window::store_original(int)  macOS 0x1009c863c

void FUN_1009c863c(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  long local_38;
  
  if (param_2 == 0) {
    uVar8 = *(undefined4 *)(DAT_1018450c0 + 0x738);
    piVar3 = (int *)(DAT_1018450c0 + 0x74c);
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x14);
    if ((*(uint *)(param_1 + 8) & 0xfffffffe) == 2) {
      piVar3 = (int *)(param_1 + 0x18);
    }
    else {
      lVar4 = FUN_100909698(DAT_1018450c0 + 0x870,uVar8);
      piVar3 = (int *)(*(long *)(lVar4 + 0x260) + 4);
    }
  }
  lVar4 = DAT_1018450c0;
  if (-1 < (long)*piVar3) {
    *(undefined4 *)(param_1 + 0xe2d8 + (long)param_2 * 4) =
         *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 + (long)*piVar3 * 0x1070);
  }
  local_38 = (long)param_2;
  lVar4 = FUN_100909698(lVar4 + 0x870,uVar8);
  *(undefined4 *)(param_1 + 0xe2e0 + local_38 * 4) = *(undefined4 *)(lVar4 + 0x224);
  lVar4 = FUN_100909698(DAT_1018450c0 + 0x870,uVar8);
  *(undefined4 *)(param_1 + 0xe2e8 + local_38 * 4) = *(undefined4 *)(lVar4 + 0x228);
  lVar4 = FUN_100909698(DAT_1018450c0 + 0x870,uVar8);
  iVar1 = *(int *)(lVar4 + 0x278);
  *(int *)(param_1 + 0xe2d0 + local_38 * 4) = iVar1;
  if (0 < iVar1) {
    lVar4 = param_1 + 0x62d0 + local_38 * 0x4000;
    lVar7 = 0;
    lVar6 = 0;
    do {
      lVar5 = FUN_100909698(DAT_1018450c0 + 0x870,uVar8);
      *(undefined4 *)(*(long *)(lVar5 + 0x260) + 0xc + lVar7) = 0;
      lVar5 = FUN_100909698(DAT_1018450c0 + 0x870,uVar8);
      lVar5 = *(long *)(lVar5 + 0x260);
      *(undefined8 *)(lVar4 + 0x18 + lVar7) = *(undefined8 *)(lVar5 + 0x18 + lVar7);
      *(undefined8 *)(lVar4 + 0x10 + lVar7) = *(undefined8 *)(lVar5 + 0x10 + lVar7);
      uVar2 = *(undefined8 *)(lVar5 + lVar7);
      *(undefined8 *)(lVar4 + 8 + lVar7) = *(undefined8 *)(lVar5 + 8 + lVar7);
      *(undefined8 *)(lVar4 + lVar7) = uVar2;
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + 0x20;
    } while (lVar6 < *(int *)(param_1 + 0xe2d0 + local_38 * 4));
  }
  if (param_2 == 0) {
    param_1 = param_1 + 0xe2f0;
    lVar4 = DAT_1018450c0 + 0x164e8;
    lVar6 = 0;
    do {
      lVar7 = 0;
      do {
        *(undefined4 *)(param_1 + lVar7 * 4) = *(undefined4 *)(lVar4 + lVar7 * 4);
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x20);
      lVar6 = lVar6 + 1;
      param_1 = param_1 + 0x80;
      lVar4 = lVar4 + 0x80;
    } while (lVar6 != 0x20);
  }
  return;
}

