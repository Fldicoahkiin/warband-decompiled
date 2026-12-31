// rglString::next_token_str(rglString&)  macOS 0x100ab1bea

void FUN_100ab1bea(uint *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_2 + 8) = 0;
  }
  uVar4 = *param_1;
  uVar5 = param_1[5];
  while( true ) {
    if ((int)uVar5 <= (int)uVar4) {
      return;
    }
    if (uVar5 <= uVar4) goto LAB_100ab1cf6;
    if (0x20 < *(byte *)(*(long *)(param_1 + 2) + (ulong)uVar4)) break;
    uVar4 = uVar4 + 1;
    *param_1 = uVar4;
  }
  if (*(byte *)(*(long *)(param_1 + 2) + (ulong)uVar4) != 0x22) {
    while( true ) {
      if ((int)uVar5 <= (int)uVar4) {
        return;
      }
      if (uVar5 <= uVar4) break;
      bVar3 = *(byte *)(*(long *)(param_1 + 2) + (ulong)uVar4);
      if (bVar3 < 0x21) {
        return;
      }
      FUN_100ab15ea(param_2,*(int *)(param_2 + 0x14) + 1);
      *(byte *)(*(long *)(param_2 + 8) + (long)*(int *)(param_2 + 0x14)) = bVar3;
      *(undefined1 *)(*(long *)(param_2 + 8) + 1 + (long)*(int *)(param_2 + 0x14)) = 0;
      *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
      uVar5 = param_1[5];
      uVar4 = *param_1 + 1;
      *param_1 = uVar4;
    }
LAB_100ab1cf6:
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length");
  }
  while( true ) {
    uVar1 = uVar4 + 1;
    *param_1 = uVar1;
    if ((int)uVar5 <= (int)uVar1) break;
    if (uVar5 <= uVar1) goto LAB_100ab1cf6;
    cVar2 = *(char *)(*(long *)(param_1 + 2) + (ulong)uVar1);
    if (cVar2 == '\"') break;
    FUN_100ab15ea(param_2,*(int *)(param_2 + 0x14) + 1);
    *(char *)(*(long *)(param_2 + 8) + (long)*(int *)(param_2 + 0x14)) = cVar2;
    *(undefined1 *)(*(long *)(param_2 + 8) + 1 + (long)*(int *)(param_2 + 0x14)) = 0;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
    uVar4 = *param_1;
    uVar5 = param_1[5];
  }
  *param_1 = uVar4 + 2;
  return;
}

