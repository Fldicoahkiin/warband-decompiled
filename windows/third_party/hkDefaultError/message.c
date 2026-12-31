// hkDefaultError::message(hkError::Message, int, char const*, char const*, int)  Windows 0x652ff0

undefined4 __thiscall FUN_00652ff0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  int unaff_EBP;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_3;
  if ((param_3 == -1) && (param_1[6] != 0)) {
    iVar2 = *(int *)(param_1[5] + -4 + param_1[6] * 4);
  }
  pcVar1 = (char *)(**(code **)(*param_1 + 0x14))(&param_3,iVar2);
  if (*pcVar1 == '\0') {
    return 0;
  }
  pcVar1 = "";
  uVar3 = 0;
  switch(unaff_EBP) {
  case 0:
    pcVar1 = "Report";
    break;
  case 1:
    pcVar1 = "Warning";
    break;
  case 2:
    pcVar1 = "Assert";
    goto LAB_0065305d;
  case 3:
    pcVar1 = "Error";
LAB_0065305d:
    uVar3 = 1;
  }
  FUN_00652ec0(pcVar1,iVar2,param_2,param_3,param_4,uVar3);
  if ((unaff_EBP == 2) || (unaff_EBP == 3)) {
    return 1;
  }
  return 0;
}

