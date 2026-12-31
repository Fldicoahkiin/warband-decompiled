// Agent::set_stand_action()  Windows 0x4af9f0

void __fastcall FUN_004af9f0(void *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  int local_24;
  undefined8 local_20;
  int local_18 [2];
  int local_10 [2];
  int local_8 [2];
  
  iVar3 = FUN_004a79e0();
  FUN_00490e00(*(undefined4 *)((int)param_1 + 0x61b4));
  iVar1 = DAT_008b829c;
  if ((*(uint *)((int)param_1 + 0x6c8) & 0xfff) != 0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x114) != -1) {
    return;
  }
  if (*(int *)((int)param_1 + 0x28) != 0) {
    return;
  }
  if (iVar3 == 1) {
    local_24 = (-(uint)(*(char *)((int)param_1 + 300) != '\0') & 0x1cb) + 8;
  }
  else if (iVar3 == 2) {
    piVar4 = (int *)FUN_004a38d0(param_1,(int *)&local_20,0);
    iVar1 = DAT_008b8554;
    if ((*piVar4 < 0) ||
       (piVar4 = (int *)FUN_004a38d0(param_1,local_18,0),
       *(char *)(*piVar4 * 0xc38 + iVar1 + 0xbd0) != '\t')) {
      if (*(char *)((int)param_1 + 300) == '\0') {
        local_24 = 10;
      }
      else {
        piVar4 = (int *)FUN_004a38d0(param_1,local_10,0);
        if ((-1 < *piVar4) &&
           (piVar4 = (int *)FUN_004a38d0(param_1,local_8,0),
           (*(uint *)(*piVar4 * 0xc38 + 0xbd4 + iVar1) & 0x20000) != 0)) {
          local_24 = 0x3c23d70a;
          local_20 = (double)*(float *)((int)param_1 + 0x61c8);
          fVar5 = (float10)FUN_004176f0(&local_24,&DAT_00a6f2cc);
          if ((float10)local_20 < fVar5) {
            local_24 = 0x1dc;
            goto LAB_004afbd3;
          }
        }
        local_24 = 0x1d5;
      }
    }
    else {
      local_24 = (-(uint)(*(char *)((int)param_1 + 300) != '\0') & 0x1cb) + 0xb;
    }
  }
  else if (iVar3 == 3) {
    local_24 = (-(uint)(*(char *)((int)param_1 + 300) != '\0') & 0x1cb) + 9;
  }
  else if (((*(byte *)((int)param_1 + 0x8e8) & 1) == 0) &&
          (((*(int *)((int)param_1 + 8) != *(int *)(DAT_008b829c + 0x94) ||
            ((cVar2 = FUN_004a1f10(), cVar2 == '\0' && ((*(byte *)(iVar1 + 0xc5c0) & 1) == 0)))) &&
           (DAT_00dd8048 == 0)))) {
    local_24 = *(int *)((int)param_1 + 0x120);
  }
  else {
    local_24 = (-(uint)(*(char *)((int)param_1 + 300) != '\0') & 0x1cb) + 7;
  }
LAB_004afbd3:
  if ((*(char *)((int)param_1 + 300) == '\0') &&
     ((*(int *)((int)param_1 + 0x6b4) != 0x7c || (0.99 <= *(float *)((int)param_1 + 0x6d0))))) {
    local_20 = (double)((ulonglong)local_20._4_4_ << 0x20);
    FUN_004abb90(&local_20,&local_24);
    return;
  }
  local_20 = (double)CONCAT44(local_20._4_4_,1);
  FUN_004abb90(&local_20,&local_24);
  return;
}

