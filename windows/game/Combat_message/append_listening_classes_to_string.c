// Combat_message::append_listening_classes_to_string(char*, int const&)  Windows 0x4dec60

void __thiscall FUN_004dec60(int param_1,char *param_2,uint *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined1 local_490 [144];
  char local_400 [512];
  char local_200 [512];
  
  uVar7 = *param_3;
  if (uVar7 < *(uint *)(param_1 + 0x8c)) {
    piVar6 = (int *)(param_1 + 0xc + uVar7 * 4);
    do {
      if (*piVar6 < 0) {
        FUN_00452e60("ui_everyone");
        FUN_0045b0b0(local_490);
        pcVar2 = (char *)FUN_00452f30();
        pcVar4 = local_400;
        do {
          cVar1 = *pcVar2;
          *pcVar4 = cVar1;
          pcVar2 = pcVar2 + 1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
LAB_004ded32:
        FUN_00452ed0();
      }
      else {
        if (8 < *piVar6) {
          FUN_00452e60("ui_everyone_around_me");
          FUN_0045b0b0(local_490);
          pcVar2 = (char *)FUN_00452f30();
          pcVar4 = local_400;
          do {
            cVar1 = *pcVar2;
            *pcVar4 = cVar1;
            pcVar2 = pcVar2 + 1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          goto LAB_004ded32;
        }
        pcVar2 = (char *)FUN_00452f30();
        pcVar4 = local_400;
        do {
          cVar1 = *pcVar2;
          *pcVar4 = cVar1;
          pcVar2 = pcVar2 + 1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      if (uVar7 == *param_3) {
        pcVar4 = local_400;
        iVar5 = (int)param_2 - (int)pcVar4;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar5] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      else {
        pcVar4 = param_2;
        do {
          cVar1 = *pcVar4;
          pcVar4[(int)(local_200 + -(int)param_2)] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        if (uVar7 == *(int *)(param_1 + 0x8c) - 1U) {
          pcVar4 = "ui_str_and_str";
        }
        else {
          pcVar4 = "ui_str_comma_str";
        }
        FUN_00452e60(pcVar4);
        pcVar4 = local_400;
        pcVar2 = local_200;
        FUN_0045b0b0(local_490);
        uVar3 = FUN_00452f30(pcVar2,pcVar4);
        FUN_00404380(param_2,0x200,uVar3);
        FUN_00452ed0();
      }
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x8c));
  }
  return;
}

