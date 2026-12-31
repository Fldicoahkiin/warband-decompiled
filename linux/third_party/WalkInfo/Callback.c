// WalkInfo::_Callback(void*, unsigned long, bool, int, void*)  Linux 0x110bce0

/* WalkInfo::_Callback(void*, unsigned long, bool, int, void*) */

void WalkInfo::_Callback(void *param_1,ulong param_2,bool param_3,int param_4,void *param_5)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  if (param_3) {
    lVar4 = *(long *)((long)param_5 + 8);
    for (uVar3 = *(uint *)((long)param_5 + 0x10); 0 < (int)uVar3; uVar3 = uVar3 + ~uVar2) {
      while( true ) {
        uVar2 = (int)uVar3 >> 1;
        pvVar1 = *(void **)(lVar4 + (long)(int)uVar2 * 8);
        if (pvVar1 <= param_1) break;
        uVar3 = uVar2;
        if (uVar2 == 0) goto LAB_0110bd10;
      }
      if (param_1 <= pvVar1) {
        if (-1 < (int)(uVar2 + (int)(lVar4 - *(long *)((long)param_5 + 8) >> 3))) {
          return;
        }
        break;
      }
      lVar4 = lVar4 + 8 + (long)(int)uVar2 * 8;
    }
  }
LAB_0110bd10:
                    /* WARNING: Could not recover jumptable at 0x0110bd1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)param_5 + 0x18))
            (param_1,param_2,param_3,0,*(undefined8 *)((long)param_5 + 0x20));
  return;
}

