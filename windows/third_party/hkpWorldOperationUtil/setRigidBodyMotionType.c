// hkpWorldOperationUtil::setRigidBodyMotionType(hkpRigidBody*, hkpMotion::MotionType, hkpEntityActivation, hkpUpdateCollisionFilterOnEntityMode)  Windows 0x6c8310

void FUN_006c8310(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char local_ba;
  char local_b9;
  int local_b8;
  int local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  int local_94;
  undefined1 *local_90;
  undefined1 local_8c [64];
  undefined1 *local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  uVar2 = param_2;
  uVar6 = (uint)*(byte *)(param_1 + 0xe8);
  if (uVar6 == param_2) {
    return;
  }
  if (uVar6 == 5) {
    FUN_0072a1a0();
    FUN_006a4740();
  }
  if ((uVar2 == 5) || (local_b9 = '\x01', uVar2 == 4)) {
    local_b9 = '\0';
  }
  if ((uVar6 == 5) || (local_ba = '\x01', uVar6 == 4)) {
    local_ba = '\0';
  }
  if (((local_b9 != '\0') && (local_ba == '\0')) && (*(int *)(param_1 + 0x1f8) == 0)) {
    return;
  }
  FUN_00644790();
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == 0) || ((uVar6 == 5) == (uVar2 == 5))) {
    FUN_006c6ed0(param_1,uVar2,local_b9,local_ba,iVar1);
    if (iVar1 != 0) {
      FUN_006a9260(param_1,param_4,1);
    }
    goto LAB_006c87cd;
  }
  local_98 = local_8c;
  local_90 = &DAT_80000010;
  local_4c = local_40;
  local_44 = &DAT_80000010;
  *(undefined1 *)(iVar1 + 0x98) = 1;
  *(undefined1 *)(iVar1 + 0x99) = 0;
  local_a8 = local_9c;
  local_94 = 0;
  local_48 = 0;
  local_a4 = 0;
  local_a0 = -0x7fffffff;
  local_ac = 0x200;
  FUN_006c69d0(param_1,&local_98);
  if (uVar2 == 5) {
    FUN_006c8090(iVar1,param_1,&local_4c);
  }
  else {
    FUN_006c6350(iVar1,param_1,&local_4c);
  }
  FUN_006c6130(*(int *)(param_1 + 200) + 0x58,param_1,&local_ac,uVar2);
  if ((uVar6 != 5) && (iVar7 = *(int *)(param_1 + 200), 2 < *(int *)(iVar7 + 0x4c))) {
    *(byte *)(iVar7 + 0x25) = *(byte *)(iVar7 + 0x25) & 0xfd | 1;
  }
  FUN_006c72f0(iVar1,param_1);
  FUN_006c6ed0(param_1,uVar2,local_b9,local_ba,iVar1);
  FUN_006c6250(iVar1,param_1,param_3);
  FUN_006c8200(iVar1,param_1,&local_4c);
  iVar7 = 0;
  *(undefined1 *)(iVar1 + 0x99) = 1;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = -0x80000000;
  if (0 < local_94) {
    do {
      FUN_006c5f00(iVar1,*(undefined4 *)(local_98 + iVar7 * 4),0);
      FUN_00644830();
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_94);
  }
  if (uVar2 == 5) {
LAB_006c85dc:
    iVar5 = param_1;
  }
  else {
    FUN_0072a1f0(&local_b8);
    iVar7 = 0;
    if (local_b4 < 1) goto LAB_006c85dc;
    iVar5 = param_1;
    do {
      iVar4 = *(int *)(local_b8 + 4 + iVar7 * 8);
      iVar4 = *(char *)(iVar4 + 0x10) + iVar4;
      if (((*(char *)(iVar5 + 0xe8) != '\x05') && (*(char *)(iVar4 + 0xe8) != '\x05')) &&
         (*(int *)(iVar5 + 200) != *(int *)(iVar4 + 200))) {
        FUN_006c77a0(*(undefined4 *)(iVar5 + 8),iVar5,iVar4);
        iVar5 = param_1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_b4);
  }
  FUN_00719b80(*(int *)(iVar5 + 200) + 0x58,&local_ac);
  if (uVar2 == 5) {
    FUN_00758000(*(undefined4 *)(iVar1 + 0x1c0),param_1 + 0xf0);
    *(int *)(iVar1 + 0x90) = *(int *)(iVar1 + 0x90) + 1;
    (**(code **)(**(int **)(iVar1 + 8) + 0x20))(&param_1,1,iVar1,7);
    FUN_006bc0f0(&param_1,1,iVar1);
    FUN_006d0a20(*(undefined4 *)(param_1 + 8),param_1);
    *(int *)(iVar1 + 0x90) = *(int *)(iVar1 + 0x90) + -1;
  }
  FUN_006a9260(param_1,param_4,1);
  *(undefined1 *)(iVar1 + 0x98) = 0;
  if (*(int *)(iVar1 + 0x90) == 0) {
    if (*(int *)(iVar1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar1 + 0xa0) == 1) && (*(int *)(iVar1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  iVar1 = local_b0;
  if (-1 < local_b0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_b8,iVar1 * 8,0x18);
  }
  iVar1 = local_a0;
  if (-1 < local_a0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_a8,iVar1 * 4,0x18);
  }
  puVar3 = local_44;
  if (-1 < (int)local_44) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_4c,(int)puVar3 * 4,0x18);
  }
  puVar3 = local_90;
  if (-1 < (int)local_90) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_98,(int)puVar3 * 4,0x18);
    FUN_00644830();
    return;
  }
LAB_006c87cd:
  FUN_00644830();
  return;
}

