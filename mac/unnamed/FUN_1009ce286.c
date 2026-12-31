// FUN_1009ce286  macOS 0x1009ce286

void FUN_1009ce286(long param_1,int param_2,int param_3,char param_4,undefined4 param_5)

{
  uint *puVar1;
  long lVar2;
  undefined4 *puVar3;
  
  if (param_2 < 2) {
    lVar2 = (long)param_3;
    param_1 = param_1 + (long)param_2 * 0x180;
    puVar1 = (uint *)(param_1 + 0x7c0 + lVar2 * 4);
    if (param_4 == '\0') {
      *puVar1 = *puVar1 & 0xfffffffe;
      puVar3 = (undefined4 *)(param_1 + 0xac0 + lVar2 * 4);
LAB_1009ce30a:
      *puVar3 = 0x1e61;
      return;
    }
    *puVar1 = *puVar1 | 1;
    puVar3 = (undefined4 *)(param_1 + 0xac0 + lVar2 * 4);
  }
  else {
    lVar2 = (long)param_3;
    param_1 = param_1 + (long)(param_2 + -2) * 0x28;
    puVar1 = (uint *)(param_1 + 0xe70 + lVar2 * 4);
    if (param_4 == '\0') {
      *puVar1 = *puVar1 & 0xfffffffe;
      puVar3 = (undefined4 *)(param_1 + 0xec0 + lVar2 * 4);
      goto LAB_1009ce30a;
    }
    *puVar1 = *puVar1 | 1;
    puVar3 = (undefined4 *)(param_1 + 0xec0 + lVar2 * 4);
  }
  *puVar3 = param_5;
  return;
}

