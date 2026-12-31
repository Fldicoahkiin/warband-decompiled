// Basic_game::process_text(rglString const&, bool const&)  Windows 0x4de1b0

undefined4 * FUN_004de1b0(undefined4 *param_1,int param_2,char *param_3)

{
  bool bVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_1b5 [5];
  undefined4 local_1b0 [36];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  iVar6 = 0;
  FUN_00452e40(param_1);
  FUN_00452e40(local_1b0);
  if (0 < *(int *)(param_2 + 0xc)) {
    do {
      pcVar2 = (char *)FUN_00452f80(iVar6);
      if (*pcVar2 == '{') {
        FUN_00453000(&DAT_007c0dd8);
        iVar6 = iVar6 + 1;
        iVar5 = 0;
        bVar1 = true;
        if (iVar6 < *(int *)(param_2 + 0xc)) {
          do {
            pcVar2 = (char *)FUN_00452f80(iVar6);
            if ((*pcVar2 == '}') && (iVar5 < 1)) break;
            pcVar2 = (char *)FUN_00452f80(iVar6);
            if (*pcVar2 == '{') {
              iVar5 = iVar5 + 1;
            }
            else {
              pcVar2 = (char *)FUN_00452f80(iVar6);
              if (*pcVar2 == '}') {
                iVar5 = iVar5 + -1;
              }
              else {
                bVar1 = false;
              }
            }
            puVar3 = (undefined1 *)FUN_00452f80(iVar6);
            FUN_00453220(*puVar3);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(param_2 + 0xc));
          if (!bVar1) {
            FUN_004dd6e0(local_120,local_1b0,param_1);
            if (*param_3 == '\0') {
              FUN_00453740(local_120);
            }
            else {
              local_1b5[0] = 0;
              uVar4 = FUN_004542f0(local_90,local_1b5);
              FUN_00453740(uVar4);
              FUN_00452ed0();
            }
            FUN_00452ed0();
          }
        }
      }
      else {
        pcVar2 = (char *)FUN_00452f80(iVar6);
        if (*pcVar2 == '^') {
          FUN_00453220(10);
        }
        else {
          puVar3 = (undefined1 *)FUN_00452f80(iVar6);
          FUN_00453220(*puVar3);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_2 + 0xc));
  }
  FUN_00452ed0();
  return param_1;
}

