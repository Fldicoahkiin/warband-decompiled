// FUN_1008b3600  macOS 0x1008b3600

void FUN_1008b3600(long param_1,float *param_2,float *param_3)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  float fVar5;
  float local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x60)) {
    local_4c = -3.40282e+38;
    uVar2 = 0;
    uVar4 = 0;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x58) + uVar2 * 8);
      (**(code **)(*plVar1 + 0x50))(plVar1,param_2,&local_48);
      fVar5 = fStack_40 * param_2[2] + fStack_44 * param_2[1] + local_48 * *param_2;
      if (local_4c < fVar5) {
        *param_3 = local_48;
        param_3[1] = fStack_44;
        param_3[2] = fStack_40;
        param_3[3] = fStack_3c;
        uVar4 = uVar2 & 0xffffffff;
        local_4c = fVar5;
      }
      iVar3 = (int)uVar4;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < *(int *)(param_1 + 0x60));
  }
  param_3[3] = (float)(iVar3 * 0x100 + (uint)*(ushort *)(param_3 + 3) | 0x3f000000);
  return;
}

