// FUN_006fb830  Windows 0x6fb830

int * FUN_006fb830(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  do {
    piVar1 = (int *)*piVar4;
    piVar4 = piVar4 + 1;
    piVar2 = piVar1 + 4;
    do {
      switch((char)*piVar2) {
      case '\0':
        goto switchD_006fb85f_caseD_0;
      case '\x01':
        return (int *)0x0;
      case '\x02':
      case '\x03':
      case '\x06':
      case '\n':
      case '\v':
      case '\x0e':
        piVar3 = piVar2 + 4;
        break;
      case '\x04':
      case '\x05':
      case '\f':
      case '\r':
        piVar3 = piVar2 + 8;
        break;
      default:
        goto switchD_006fb85f_caseD_7;
      }
      if ((piVar2[2] == param_3) && (piVar2[1] == param_2)) {
        *param_4 = (int)piVar3;
        return piVar2;
      }
switchD_006fb85f_caseD_0:
      piVar2 = (int *)((int)piVar2 + (uint)*(byte *)((int)piVar2 + 3));
switchD_006fb85f_caseD_7:
    } while (piVar2 < (int *)(*piVar1 + 0x10 + (int)piVar1));
  } while( true );
}

