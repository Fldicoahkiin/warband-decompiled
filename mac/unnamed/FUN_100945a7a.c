// FUN_100945a7a  macOS 0x100945a7a

void FUN_100945a7a(int *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  size_t sVar5;
  uint *puVar6;
  
  while (param_1[1] <= (int)param_2) {
    FUN_1009483f8(param_1);
  }
  puVar6 = *(uint **)(param_1 + 2);
  lVar2 = *(long *)(param_1 + 4) - (long)puVar6;
  if (lVar2 != 0) {
    uVar3 = 0;
    do {
      if (*puVar6 == param_2) {
        sVar5 = *(long *)(param_1 + 4) - (long)(puVar6 + 1);
        lVar2 = (long)sVar5 >> 2;
        if (lVar2 != 0) {
          _memmove(puVar6,puVar6 + 1,sVar5);
        }
        *(uint **)(param_1 + 4) = puVar6 + lVar2;
        break;
      }
      uVar3 = uVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar3 < (ulong)(lVar2 >> 2));
  }
  lVar2 = *(long *)(*(long *)(param_1 + 8) + (ulong)(param_2 >> 4) * 8);
  lVar4 = (ulong)(param_2 & 0xf) * 0x94a0;
  *(undefined4 *)(lVar2 + 8 + lVar4) = 1;
  iVar1 = param_1[0xf];
  *(int *)(lVar2 + 0x10 + lVar4) = iVar1;
  param_1[0xf] = iVar1 + 1;
  if (*param_1 <= (int)param_2) {
    *param_1 = param_2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000100945b2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(lVar2 + lVar4) + 0x10))();
  return;
}

