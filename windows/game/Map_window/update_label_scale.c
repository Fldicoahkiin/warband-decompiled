// Map_window::update_label_scale()  Windows 0x592db0

void __fastcall FUN_00592db0(uint param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint local_4;
  
  *(float *)(DAT_008b82a0 + 0x1434c) = (*(float *)(param_1 + 0x3fc) * 0.07 + 1.0) * 0.8;
  iVar6 = DAT_008b82a0;
  local_4 = param_1;
  local_4 = FUN_004e05b0();
  if (local_4 < *(uint *)(iVar6 + 0x140c4)) {
    do {
      uVar3 = local_4;
      cVar7 = (char)local_4;
      iVar4 = iVar6;
      if (*(uint *)(iVar6 + 0x140c4) <= local_4) {
        FUN_00455da0("Hash vector failed at index %d",cVar7);
        iVar4 = DAT_008b82a0;
      }
      uVar2 = FUN_004a1f70(uVar3);
      piVar1 = (int *)(iVar6 + 0x140b8);
      iVar6 = iVar4;
      if (*(int *)(*(int *)(*piVar1 + ((int)uVar2 >> 4) * 4) + 0x5378 + (uVar2 & 0xf) * 0x5d28) != 0
         ) {
        iVar5 = iVar4;
        if (*(uint *)(iVar4 + 0x140c4) <= uVar3) {
          FUN_00455da0("Hash vector failed at index %d",cVar7);
          iVar5 = DAT_008b82a0;
        }
        uVar2 = FUN_004a1f70(uVar3);
        iVar6 = iVar5;
        if ((*(uint *)(*(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x238 +
                      (uVar2 & 0xf) * 0x5d28) & 0x400) != 0) {
          if (*(uint *)(iVar5 + 0x140c4) <= uVar3) {
            FUN_00455da0("Hash vector failed at index %d",cVar7);
            iVar6 = DAT_008b82a0;
          }
          uVar2 = FUN_004a1f70(uVar3);
          if ((*(uint *)(*(int *)(*(int *)(iVar5 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x238 +
                        (uVar2 & 0xf) * 0x5d28) & 0x80000) == 0) {
            if (*(uint *)(iVar6 + 0x140c4) <= uVar3) {
              FUN_00455da0("Hash vector failed at index %d",cVar7);
            }
            uVar3 = FUN_004a1f70(uVar3);
            *(undefined1 *)
             (*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x261 +
             (uVar3 & 0xf) * 0x5d28) = 1;
            iVar6 = DAT_008b82a0;
          }
        }
      }
      FUN_004e0530(&local_4);
    } while (local_4 < *(uint *)(iVar6 + 0x140c4));
  }
  return;
}

