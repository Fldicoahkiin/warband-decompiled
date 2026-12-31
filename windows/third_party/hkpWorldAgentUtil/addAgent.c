// hkpWorldAgentUtil::addAgent(hkpLinkedCollidable*, hkpLinkedCollidable*, hkpProcessCollisionInput const&)  Windows 0x6d2c80

undefined4 FUN_006d2c80(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  int iVar3;
  int *piVar4;
  undefined4 uStack_634;
  int iStack_630;
  int *local_62c;
  undefined1 local_628 [4];
  int local_624;
  int local_620;
  int local_61c;
  int local_618;
  undefined1 local_614 [4];
  int local_610 [16];
  int local_5d0 [16];
  undefined1 local_590 [704];
  undefined1 local_2d0 [716];
  
  iVar3 = (int)(char)param_1[4] + (int)param_1;
  local_620 = (int)(char)param_2[4] + (int)param_2;
  local_61c = iVar3;
  if (((*(char *)(iVar3 + 0xe8) != '\x05') && (*(char *)(local_620 + 0xe8) != '\x05')) &&
     (*(int *)(iVar3 + 200) != *(int *)(local_620 + 200))) {
    FUN_006c77a0(*(undefined4 *)(iVar3 + 8),iVar3,local_620);
  }
  if ((*(short *)(*(int *)(iVar3 + 200) + 0x20) != -1) ||
     (local_624 = *(int *)(local_620 + 200), *(short *)(*(int *)(local_620 + 200) + 0x20) == -1)) {
    local_624 = *(int *)(iVar3 + 200);
  }
  local_628[0] = 0;
  local_62c = param_2;
  piVar1 = param_1;
  if (*(int *)(*param_1 + 0xc) == 0xf) {
    piVar1 = (int *)FUN_00719070(param_1,local_610,(int)local_590,4,local_628);
  }
  if (*(int *)(*param_2 + 0xc) == 0xf) {
    local_62c = (int *)FUN_00719070(param_2,local_5d0,(int)local_2d0,4,local_628);
  }
  FUN_00718ba0(piVar1,local_62c,param_3,local_614,&local_618);
  piVar4 = param_1;
  if (local_618 != 0) {
    piVar1 = local_62c;
    piVar4 = param_2;
    param_2 = param_1;
  }
  uVar2 = (**(code **)(**(int **)(*param_3 + 0xc +
                                 ((int)*(char *)(local_620 + 0x88) + *(char *)(local_61c + 0x88) * 8
                                 ) * 4) + 0xc))(piVar4,param_2,param_3);
  uVar2 = FUN_00718c60(iStack_630 + 0x58,piVar4,piVar1,param_2,unaff_EBX,uStack_634,local_620,
                       param_3,uVar2);
  return uVar2;
}

