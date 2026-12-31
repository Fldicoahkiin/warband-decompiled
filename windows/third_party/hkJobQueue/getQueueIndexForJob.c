// hkJobQueue::getQueueIndexForJob(hkJob const&)  Windows 0x758d70

uint __thiscall FUN_00758d70(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    pcVar1 = (char *)(param_1 + 0x48);
    do {
      if ((param_2[1] == pcVar1[-4]) && (*param_2 == *pcVar1)) {
        return (uint)*(byte *)(param_1 + 0x49 + iVar2 * 8);
      }
      iVar2 = iVar2 + 1;
      pcVar1 = pcVar1 + 8;
    } while (iVar2 < *(int *)(param_1 + 0x54));
  }
  return (uint)(byte)param_2[1] + *(int *)(param_1 + 0x3c);
}

