// Conversation_manager::get_sentence_options(Sentence_option*, int, int&, bool)  Windows 0x4dfe10

void __thiscall FUN_004dfe10(int *param_1,int param_2,int param_3,int *param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_9d;
  int local_9c;
  int local_98;
  int local_94;
  undefined1 local_90 [144];
  
  *param_4 = 0;
  if (0x400 < param_3) {
    param_3 = 0x400;
  }
  local_94 = 0;
  if (0 < *param_1) {
    iVar5 = 0;
    do {
      if (param_3 <= *param_4) {
        return;
      }
      cVar1 = FUN_004dfcd0(local_94,param_5);
      iVar6 = DAT_008b82a0;
      if (cVar1 != '\0') {
        iVar2 = 0;
        uVar4 = *(uint *)(iVar5 + 0x120 + param_1[1]) & 0xf000;
        local_9c = 1;
        if (uVar4 != 0) {
          if (uVar4 == 0x1000) {
            local_9c = *(int *)(DAT_008b82a0 + 0x14140);
          }
          else if (uVar4 == 0x3000) {
            local_9c = *(int *)(DAT_008b82a0 + 0x140f4);
          }
          else if (uVar4 == 0x2000) {
            iVar2 = FUN_004e05b0();
            local_9c = *(int *)(iVar6 + 0x140c4);
          }
          else if (uVar4 == 0x4000) {
            local_9c = 100;
          }
          else if (uVar4 == 0x5000) {
            local_9c = 1000;
          }
        }
        local_98 = iVar2;
        if (iVar2 < local_9c) {
          do {
            iVar6 = local_98;
            if (param_3 <= *param_4) break;
            *(int *)(DAT_008b82a0 + 0x1410c) = local_98;
            cVar1 = FUN_0051a7d0(2);
            if (cVar1 != '\0') {
              *(int *)(*param_4 * 0x9c + param_2) = local_94;
              *(int *)(*param_4 * 0x9c + 4 + param_2) = iVar6;
              iVar6 = param_1[1];
              local_9d = 0;
              iVar2 = FUN_004a5860(iVar6 + iVar5 + 0x90);
              if (iVar2 == 0) {
                iVar2 = iVar6 + iVar5;
              }
              puVar3 = (undefined4 *)FUN_004de1b0(local_90,iVar2,&local_9d);
              FUN_00452fb0((void *)(*param_4 * 0x9c + 0xc + param_2),puVar3);
              FUN_00452ed0();
              *(undefined4 *)(*param_4 * 0x9c + 8 + param_2) =
                   *(undefined4 *)(iVar5 + 0x120 + param_1[1]);
              *param_4 = *param_4 + 1;
              iVar6 = local_98;
            }
            if ((*(uint *)(iVar5 + 0x120 + param_1[1]) & 0xf000) == 0x2000) {
              FUN_004e0530(&local_98);
            }
            else {
              local_98 = iVar6 + 1;
            }
          } while (local_98 < local_9c);
        }
      }
      local_94 = local_94 + 1;
      iVar5 = iVar5 + 0x2f4;
    } while (local_94 < *param_1);
  }
  return;
}

