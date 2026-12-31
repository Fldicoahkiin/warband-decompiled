// rglScene::check_point_can_see_point(rglVec3 const&, rglVec3 const&, float, rglBody_part**)  Windows 0x436040

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

char __thiscall
FUN_00436040(int param_1,float *param_2,float *param_3,float param_4,undefined4 *param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  float10 fVar6;
  float local_80ac;
  float local_80a8;
  float local_80a4;
  float local_80a0;
  float local_8098;
  float local_8094;
  float local_8090;
  undefined1 local_8088 [132];
  undefined4 auStack_8004 [8192];
  undefined4 uStack_4;
  
  uStack_4 = 0x43604a;
  cVar2 = '\x01';
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if ((*(int *)(param_1 + 100) != 0) && (cVar2 = FUN_004356f0(param_2,param_3), cVar2 == '\0')) {
    return '\0';
  }
  local_80a8 = *param_3 - *param_2;
  local_80a4 = param_3[1] - param_2[1];
  local_80a0 = param_3[2] - param_2[2];
  fVar6 = (float10)FUN_0040f340();
  local_80ac = (float)fVar6;
  if (param_4 < local_80ac) {
    local_80ac = param_4;
  }
  local_8098 = local_80ac * local_80a8;
  local_8094 = local_80a4 * local_80ac;
  local_8090 = local_80ac * local_80a0;
  local_80a8 = *param_2 + local_8098;
  local_80a4 = param_2[1] + local_8094;
  local_80a0 = param_2[2] + local_8090;
  FUN_00435660(0x3c75c28f,param_2,&local_80a8);
  FUN_00435fb0(param_2,&local_80a8,&DAT_01200114,auStack_8004 + 1,&local_80ac);
  fVar1 = local_80ac;
  iVar4 = 0;
  if (0 < (int)local_80ac) {
    do {
      bVar5 = cVar2 == '\0';
      cVar2 = '\0';
      if (bVar5) goto LAB_00436181;
      iVar3 = FUN_00414470(auStack_8004[iVar4 + 1],local_8088,0,0);
      cVar2 = iVar3 == 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)fVar1);
  }
  if (cVar2 == '\0') {
LAB_00436181:
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = auStack_8004[iVar4];
    }
  }
  return cVar2;
}

