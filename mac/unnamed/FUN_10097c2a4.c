// FUN_10097c2a4  macOS 0x10097c2a4

void FUN_10097c2a4(long param_1)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  
  iVar3 = *(int *)(param_1 + 0xb64);
  if (-1 < iVar3) {
    uVar2 = (ulong)*(uint *)(param_1 + 0xb60);
    lVar7 = param_1 + 0xb70;
    lVar5 = 0;
    do {
      if (-1 < (int)uVar2) {
        lVar6 = -1;
        lVar4 = lVar7;
        do {
          uVar8 = FUN_10097c330(param_1,lVar4);
          *(undefined4 *)(lVar4 + 0x40) = uVar8;
          uVar2 = (ulong)*(int *)(param_1 + 0xb60);
          lVar6 = lVar6 + 1;
          lVar4 = lVar4 + 0x911c;
        } while (lVar6 < (long)uVar2);
        iVar3 = *(int *)(param_1 + 0xb64);
      }
      lVar7 = lVar7 + 0x94;
      bVar1 = lVar5 < iVar3;
      lVar5 = lVar5 + 1;
    } while (bVar1);
  }
  return;
}

