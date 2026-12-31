// rglMesh::add_line(rglVec3 const&, rglVec3 const&, unsigned int const&, float const&)  macOS 0x100ab6618

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100ab6618(long param_1,float *param_2,float *param_3,undefined4 *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  float local_38;
  float local_34;
  
  if (DAT_103886d70 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_103886d70);
    if (iVar1 != 0) {
      _DAT_103886d78 = 0x3ee666663f47ae14;
      ___cxa_guard_release(&DAT_103886d70);
    }
  }
  if (DAT_103886d80 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_103886d80);
    if (iVar1 != 0) {
      _DAT_103886d88 = 0;
      ___cxa_guard_release(&DAT_103886d80);
    }
  }
  fVar6 = param_3[1];
  fVar2 = param_2[1];
  local_34 = *param_3 - *param_2;
  local_4c = FUN_1008d9404(param_1,(undefined8 *)param_2);
  if (ABS(fVar6 - fVar2) <= local_34) {
    local_40 = *(undefined8 *)param_3;
    local_38 = param_2[2];
    local_44 = FUN_1008d9404(param_1,&local_40);
    local_40 = CONCAT44(param_3[1] + *param_5,*param_3);
    local_38 = param_2[2];
    local_34 = (float)FUN_1008d9404(param_1,&local_40);
    local_40 = CONCAT44(param_2[1] + *param_5,*param_2);
    local_38 = param_2[2];
  }
  else {
    if (param_3[1] - param_2[1] <= 0.0) {
      local_40 = CONCAT44(param_3[1],*param_3);
      local_38 = param_2[2];
      local_44 = FUN_1008d9404(param_1,&local_40);
      local_40 = CONCAT44(param_3[1],*param_3 + *param_5);
      local_38 = param_2[2];
      local_34 = (float)FUN_1008d9404(param_1,&local_40);
      fVar6 = *param_2 + *param_5;
      fVar2 = param_2[1];
    }
    else {
      local_40 = CONCAT44(param_2[1],*param_2 + *param_5);
      local_38 = param_2[2];
      local_44 = FUN_1008d9404(param_1,&local_40);
      local_40 = CONCAT44(param_3[1],*param_3 + *param_5);
      local_38 = param_2[2];
      local_34 = (float)FUN_1008d9404(param_1,&local_40);
      fVar6 = *param_3;
      fVar2 = param_3[1];
    }
    local_40 = CONCAT44(fVar2,fVar6);
    local_38 = param_2[2];
  }
  local_48 = FUN_1008d9404(param_1,&local_40);
  local_40 = 0;
  local_38 = 1.0;
  local_54 = DAT_103886d7c - _DAT_103886d8c;
  local_58 = DAT_103886d78;
  local_50 = 0;
  uVar3 = FUN_1008d94a4(param_1,(short)local_4c,(undefined8 *)&local_58,param_4,&local_40,&local_50)
  ;
  local_58 = DAT_103886d78 + _DAT_103886d88;
  local_54 = DAT_103886d7c - _DAT_103886d8c;
  local_50 = 0;
  uVar4 = FUN_1008d94a4(param_1,(short)local_44,(undefined8 *)&local_58,param_4,&local_40,&local_50)
  ;
  local_58 = DAT_103886d78 + _DAT_103886d88;
  local_54 = DAT_103886d7c;
  local_50 = 0;
  uVar5 = FUN_1008d94a4(param_1,SUB42(local_34,0),(undefined8 *)&local_58,param_4,&local_40,
                        &local_50);
  FUN_1008d9584(param_1,uVar3,uVar4,uVar5);
  local_58 = 0.0;
  uVar4 = FUN_1008d94a4(param_1,(short)local_48,(undefined8 *)&DAT_103886d78,param_4,&local_40,
                        &local_58);
  FUN_1008d9584(param_1,uVar3,uVar5,uVar4);
  return;
}

