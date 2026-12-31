// _hkAgent1nMachine_WarpTime  Windows 0x6fb600

void FUN_006fb600(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_4;
  
  local_4 = *(int **)*param_1;
  piVar4 = local_4 + 4;
  local_4 = (int *)(*local_4 + 0x10 + (int)local_4);
  iVar3 = 4;
  do {
    piVar5 = piVar4;
    switch((char)*piVar4) {
    case '\0':
      piVar5 = (int *)((int)piVar4 + (uint)*(byte *)((int)piVar4 + 3));
      break;
    case '\x01':
      return;
    case '\x02':
    case '\x03':
    case '\x06':
    case '\n':
    case '\v':
    case '\x0e':
      piVar2 = piVar4 + 4;
      goto LAB_006fb640;
    case '\x04':
    case '\x05':
    case '\f':
    case '\r':
      piVar2 = piVar4 + 8;
      piVar4[3] = -0x40800000;
      piVar4[7] = 0;
      piVar4[6] = 0;
      piVar4[5] = 0;
      piVar4[4] = 0;
LAB_006fb640:
      piVar5 = (int *)((int)piVar4 + (uint)*(byte *)((int)piVar4 + 3));
      pcVar1 = *(code **)((*(byte *)((int)piVar4 + 1) + 0x49) * 0x50 + *param_2);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(piVar4,piVar2,param_2);
      }
    }
    piVar4 = piVar5;
    if (local_4 <= piVar4) {
      piVar4 = *(int **)(iVar3 + *param_1);
      local_4 = (int *)(*piVar4 + 0x10 + (int)piVar4);
      iVar3 = iVar3 + 4;
      piVar4 = piVar4 + 4;
    }
  } while( true );
}

