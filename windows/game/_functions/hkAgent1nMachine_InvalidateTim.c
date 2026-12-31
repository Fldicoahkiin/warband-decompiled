// _hkAgent1nMachine_InvalidateTim  Windows 0x6fb6e0

void FUN_006fb6e0(int *param_1,float param_2,int param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_4;
  
  piVar3 = *(int **)*param_1;
  local_4 = (int *)(*piVar3 + 0x10 + (int)piVar3);
  iVar2 = 4;
  piVar3 = piVar3 + 4;
  do {
    piVar4 = piVar3;
    switch((char)*piVar3) {
    case '\0':
      piVar4 = (int *)((int)piVar3 + (uint)*(byte *)((int)piVar3 + 3));
      break;
    case '\x01':
      return;
    case '\x02':
    case '\x03':
    case '\x06':
    case '\n':
    case '\v':
    case '\x0e':
      piVar4 = (int *)((int)piVar3 + (uint)*(byte *)((int)piVar3 + 3));
      pcVar1 = *(code **)((uint)*(byte *)((int)piVar3 + 1) * 0x50 + 0x16d4 + *param_4);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(piVar3,piVar3 + 4,param_2,param_3,param_4);
      }
      break;
    case '\x04':
    case '\x05':
    case '\f':
    case '\r':
      if (param_2 == (float)piVar3[3]) {
        piVar3[3] = param_3;
      }
      else {
        piVar3[3] = -0x40800000;
      }
      piVar4 = (int *)((int)piVar3 + (uint)*(byte *)((int)piVar3 + 3));
      pcVar1 = *(code **)((uint)*(byte *)((int)piVar3 + 1) * 0x50 + 0x16d4 + *param_4);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(piVar3,piVar3 + 8,param_2,param_3,param_4);
      }
    }
    piVar3 = piVar4;
    if (local_4 <= piVar4) {
      piVar3 = *(int **)(iVar2 + *param_1);
      local_4 = (int *)(*piVar3 + 0x10 + (int)piVar3);
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + 4;
    }
  } while( true );
}

