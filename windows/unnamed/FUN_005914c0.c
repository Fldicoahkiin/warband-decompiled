// FUN_005914c0  Windows 0x5914c0

void __thiscall FUN_005914c0(int param_1,uint param_2,int *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = param_2;
  iVar4 = 0;
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  if (((*(uint *)(param_1 + 0x140c4) <= param_2) || (uVar3 = FUN_004a1f70(param_2), (int)uVar3 < 0))
     || (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar3 >> 4) * 4) + 4 +
                 (uVar3 & 0xf) * 0x5d28) != 1)) {
    return;
  }
  param_2 = 0;
  do {
    while( true ) {
      while( true ) {
        cVar2 = (char)uVar1;
        if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
          FUN_00455da0("Hash vector failed at index %d",cVar2);
        }
        uVar3 = FUN_004a1f70(uVar1);
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x250 +
                    (uVar3 & 0xf) * 0x5d28) <= (int)param_2) {
          return;
        }
        if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
          FUN_00455da0("Hash vector failed at index %d",cVar2);
        }
        uVar3 = FUN_004a1f70(uVar1);
        if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) +
                                0x244 + (uVar3 & 0xf) * 0x5d28) + 8 + iVar4) & 1) == 0) break;
        if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
          FUN_00455da0("Hash vector failed at index %d",cVar2);
        }
        uVar3 = FUN_004a1f70(uVar1);
        param_2 = param_2 + 1;
        *param_5 = *param_5 +
                   *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) +
                                     0x244 + (uVar3 & 0xf) * 0x5d28) + iVar4);
        iVar4 = iVar4 + 0x20;
      }
      if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
        FUN_00455da0("Hash vector failed at index %d",cVar2);
      }
      uVar3 = FUN_004a1f70(uVar1);
      if ((*(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4)
                                       + 0x244 + (uVar3 & 0xf) * 0x5d28) + 4 + iVar4) * 0xfc8 +
                     0x248 + *(int *)(param_1 + 0x140f0)) & 0x10) == 0) break;
      *param_3 = *param_3 + 1;
      if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
        FUN_00455da0("Hash vector failed at index %d",cVar2);
      }
      uVar3 = FUN_004a1f70(uVar1);
      cVar2 = FUN_004fe2f0(*(undefined4 *)
                            (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4)
                                      + 0x244 + (uVar3 & 0xf) * 0x5d28) + 4 + iVar4));
      if (cVar2 == '\0') goto LAB_0059174f;
      *param_4 = *param_4 + 1;
      param_2 = param_2 + 1;
      iVar4 = iVar4 + 0x20;
    }
    if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
      FUN_00455da0("Hash vector failed at index %d",cVar2);
    }
    uVar3 = FUN_004a1f70(uVar1);
    *param_3 = *param_3 +
               *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) +
                                 0x244 + (uVar3 & 0xf) * 0x5d28) + iVar4);
    if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
      FUN_00455da0("Hash vector failed at index %d",cVar2);
    }
    uVar3 = FUN_004a1f70(uVar1);
    *param_4 = *param_4 +
               *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) +
                                 0x244 + (uVar3 & 0xf) * 0x5d28) + 0x10 + iVar4);
LAB_0059174f:
    param_2 = param_2 + 1;
    iVar4 = iVar4 + 0x20;
  } while( true );
}

