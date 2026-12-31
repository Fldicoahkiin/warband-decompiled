// FUN_1008fd80a  macOS 0x1008fd80a

void FUN_1008fd80a(long param_1,int *param_2)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0x270) != param_2) {
    if ((char)param_2[1] == '\0') {
      _glDisable(0xb71);
    }
    else {
      _glEnable(0xb71);
    }
    _glDepthMask(*(char *)((long)param_2 + 5) != '\0');
    iVar1 = 0x203;
    if (*param_2 - 1U < 8) {
      iVar1 = *param_2 + 0x1ff;
    }
    _glDepthFunc(iVar1);
    *(int **)(param_1 + 0x270) = param_2;
  }
  return;
}

