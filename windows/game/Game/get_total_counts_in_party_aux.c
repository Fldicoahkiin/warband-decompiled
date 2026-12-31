// Game::get_total_counts_in_party_aux(int, int&, int&, int&, int&)  Windows 0x5486a0

void __thiscall
FUN_005486a0(int param_1,uint param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = param_2;
  if (param_2 < *(uint *)(param_1 + 0x140c4)) {
    uVar3 = FUN_004a1f70(param_2);
    iVar6 = 0;
    if ((-1 < (int)uVar3) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar3 >> 4) * 4) + 4 +
                (uVar3 & 0xf) * 0x5d28) == 1)) {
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
              uVar3 = 0;
              while( true ) {
                if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
                  FUN_00455da0("Hash vector failed at index %d",cVar2);
                }
                uVar4 = FUN_004a1f70(uVar1);
                iVar5 = (uVar4 & 0xf) * 0x5d28;
                iVar6 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4);
                if ((uint)(*(int *)(iVar6 + 0x26c + iVar5) - *(int *)(iVar6 + 0x268 + iVar5) >> 2)
                    <= uVar3) break;
                if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
                  FUN_00455da0("Hash vector failed at index %d",cVar2);
                }
                uVar4 = FUN_004a1f70(uVar1);
                FUN_005486a0(*(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4
                                                ) + 0x268 + (uVar4 & 0xf) * 0x5d28) + uVar3 * 4),
                             param_3,param_4,param_5,param_6);
                uVar3 = uVar3 + 1;
              }
              return;
            }
            if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
              FUN_00455da0("Hash vector failed at index %d",cVar2);
            }
            uVar3 = FUN_004a1f70(uVar1);
            if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) +
                                    0x244 + (uVar3 & 0xf) * 0x5d28) + 8 + iVar6) & 1) == 0) break;
            if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
              FUN_00455da0("Hash vector failed at index %d",cVar2);
            }
            uVar3 = FUN_004a1f70(uVar1);
            param_2 = param_2 + 1;
            *param_5 = *param_5 +
                       *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) +
                                                 ((int)uVar3 >> 4) * 4) + 0x244 +
                                        (uVar3 & 0xf) * 0x5d28) + iVar6);
            iVar6 = iVar6 + 0x20;
          }
          if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
            FUN_00455da0("Hash vector failed at index %d",cVar2);
          }
          uVar3 = FUN_004a1f70(uVar1);
          *param_3 = *param_3 +
                     *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4)
                                       + 0x244 + (uVar3 & 0xf) * 0x5d28) + iVar6);
          if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
            FUN_00455da0("Hash vector failed at index %d",cVar2);
          }
          uVar3 = FUN_004a1f70(uVar1);
          if ((*(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) +
                                                   ((int)uVar3 >> 4) * 4) + 0x244 +
                                          (uVar3 & 0xf) * 0x5d28) + 4 + iVar6) * 0xfc8 + 0x248 +
                        *(int *)(param_1 + 0x140f0)) & 0x10) != 0) break;
          if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
            FUN_00455da0("Hash vector failed at index %d",cVar2);
          }
          uVar3 = FUN_004a1f70(uVar1);
          *param_4 = *param_4 +
                     *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4)
                                       + 0x244 + (uVar3 & 0xf) * 0x5d28) + 0x10 + iVar6);
LAB_00548919:
          param_2 = param_2 + 1;
          iVar6 = iVar6 + 0x20;
        }
        *param_6 = *param_6 + 1;
        if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
          FUN_00455da0("Hash vector failed at index %d",cVar2);
        }
        uVar3 = FUN_004a1f70(uVar1);
        cVar2 = FUN_004fe2f0(*(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4
                                                ) + 0x244 + (uVar3 & 0xf) * 0x5d28) + 4 + iVar6));
        if (cVar2 == '\0') goto LAB_00548919;
        *param_4 = *param_4 + 1;
        param_2 = param_2 + 1;
        iVar6 = iVar6 + 0x20;
      } while( true );
    }
  }
  return;
}

