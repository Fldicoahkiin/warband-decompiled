// rglString::next_token(char*, int&)  macOS 0x100ab1af8

void FUN_100ab1af8(uint *param_1,undefined1 *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  *param_3 = 0;
  uVar2 = *param_1;
  uVar4 = param_1[5];
  while ((int)uVar2 < (int)uVar4) {
    if (uVar4 <= uVar2) goto LAB_100ab1bca;
    if (0x20 < *(byte *)(*(long *)(param_1 + 2) + (ulong)uVar2)) {
      if (*(byte *)(*(long *)(param_1 + 2) + (ulong)uVar2) == 0x22) goto LAB_100ab1b6a;
      goto LAB_100ab1bab;
    }
    uVar2 = uVar2 + 1;
    *param_1 = uVar2;
  }
  goto LAB_100ab1bc5;
LAB_100ab1bab:
  if ((int)uVar4 <= (int)uVar2) goto LAB_100ab1bb0;
  if (uVar4 <= uVar2) goto LAB_100ab1bca;
  if ((*(byte *)(*(long *)(param_1 + 2) + (ulong)uVar2) < 0x21) || (0x1fff < *param_3))
  goto LAB_100ab1bb0;
  param_2[*param_3] = *(byte *)(*(long *)(param_1 + 2) + (ulong)uVar2);
  *param_3 = *param_3 + 1;
  uVar4 = param_1[5];
  uVar2 = *param_1 + 1;
  *param_1 = uVar2;
  goto LAB_100ab1bab;
LAB_100ab1b6a:
  uVar1 = uVar2 + 1;
  *param_1 = uVar1;
  if ((int)uVar4 <= (int)uVar1) goto LAB_100ab1b76;
  if (uVar4 <= uVar1) {
LAB_100ab1bca:
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length");
  }
  if ((*(char *)(*(long *)(param_1 + 2) + (ulong)uVar1) == '\"') || (0x1fff < *param_3))
  goto LAB_100ab1b76;
  param_2[*param_3] = *(char *)(*(long *)(param_1 + 2) + (ulong)uVar1);
  *param_3 = *param_3 + 1;
  uVar2 = *param_1;
  uVar4 = param_1[5];
  goto LAB_100ab1b6a;
LAB_100ab1b76:
  *param_1 = uVar2 + 2;
LAB_100ab1bb0:
  iVar3 = 0x1fff;
  if (*param_3 < 0x2000) {
    iVar3 = *param_3;
  }
  param_2 = param_2 + iVar3;
LAB_100ab1bc5:
  *param_2 = 0;
  return;
}

