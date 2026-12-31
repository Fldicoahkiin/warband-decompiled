// rglString::get_url_encoded(bool const&) const  macOS 0x100ab26c6

void FUN_100ab26c6(undefined4 *param_1,long param_2,char param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  long lVar5;
  byte *pbVar6;
  
  lVar5 = (long)*(int *)(param_2 + 0x14);
  if (lVar5 < 1) {
    FUN_100ab1754(param_1,param_2);
    return;
  }
  pbVar4 = *(byte **)(param_2 + 8);
  pbVar2 = operator_new__(lVar5 * 3);
  pbVar6 = pbVar4 + lVar5;
  pbVar3 = pbVar2;
  if (param_3 != '\0') {
    do {
      *pbVar3 = *pbVar4;
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      if (bVar1 == 0x3f) break;
    } while (pbVar4 < pbVar6);
  }
  if (pbVar4 < pbVar6) {
    do {
      if ((&DAT_100b50e90)[(char)*pbVar4] == '\0') {
        *pbVar3 = 0x25;
        pbVar3[1] = "0123456789ABCDEF"[(int)(char)*pbVar4 >> 4];
        pbVar3[2] = "0123456789ABCDEF"[*pbVar4 & 0xf];
        pbVar3 = pbVar3 + 3;
      }
      else {
        *pbVar3 = *pbVar4;
        pbVar3 = pbVar3 + 1;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar6 != pbVar4);
  }
  *pbVar3 = 0;
  FUN_100ab16ee(param_1,pbVar2);
  operator_delete__(pbVar2);
  return;
}

