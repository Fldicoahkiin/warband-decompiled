// FUN_100803d00  macOS 0x100803d00

bool FUN_100803d00(long *param_1,uint param_2,int param_3,undefined8 param_4,undefined8 param_5,
                  undefined4 param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 9));
  if (param_3 == -1) {
    param_3 = -1;
    if ((int)param_1[5] != 0) {
      param_3 = *(int *)(param_1[4] + (long)((int)param_1[5] + -1) * 4);
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x48))(param_1);
  bVar5 = false;
  if (iVar2 <= (int)param_2) {
    cVar1 = (**(code **)(*param_1 + 0x38))(param_1,param_3);
    if (cVar1 != '\0') {
      if (param_2 < 4) {
        uVar3 = 0x1010000 >> ((char)param_2 * '\b' & 0x1fU);
        pcVar4 = (&PTR_s_Report_100dbbc30)[(int)param_2];
      }
      else {
        pcVar4 = "";
        uVar3 = 0;
      }
      (**(code **)(*param_1 + 0x68))(param_1,pcVar4,param_3,param_4,param_5,param_6,uVar3 & 0xff);
      bVar5 = (param_2 & 0xfffffffe) == 2;
    }
  }
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 9));
  return bVar5;
}

